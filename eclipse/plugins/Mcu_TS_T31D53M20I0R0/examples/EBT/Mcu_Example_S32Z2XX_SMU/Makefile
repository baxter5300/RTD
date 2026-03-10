#   (c) Copyright 2020 NXP
#
#   NXP Confidential. This software is owned or controlled by NXP and may only be used strictly
#   in accordance with the applicable license terms.  By expressly accepting
#   such terms or by downloading, installing, activating and/or otherwise using
#   the software, you are agreeing that you have read, and that you agree to
#   comply with and are bound by, such license terms.  If you do not agree to
#   be bound by the applicable license terms, then you may not retain,
#   install, activate or otherwise use the software.
#
#   This file contains sample code only. It is not part of the production code deliverables.
#

##################################################################################################################
#
#                   Makefile to build the elf file
#
##################################################################################################################
include project_parameters.mk
include check_build_params.mk
DERIVATIVE :=$(EXAMPLE_DERIVATIVE)

T32_APP := t32marm.exe

ifneq (,$(findstring R52,$(EXAMPLE_CORE_TYPE)))
    CORE :=CPU_CORTEX_R52
    SUBSYSTEM :=RTU
    CORE_ARCH_TYPE :=r52
else ifneq (,$(findstring FlexLLCE,$(EXAMPLE_CORE_TYPE)))
    CORE :=CPU_CORTEX_M33
    SUBSYSTEM :=CE
    CORE_ARCH_TYPE :=m33
else
    CORE :=CPU_CORTEX_M33
    SUBSYSTEM :=SMU
    CORE_ARCH_TYPE :=m33
endif
PLATFORM :=S32ZE
PRJFLAG :=-D$(DERIVATIVE)
PLTFLAG :=-D$(PLATFORM)

ifneq (,$(findstring S32Z2X,$(DERIVATIVE)))
	PRJFLAG += -DS32Z2X
endif

ifneq (,$(findstring S32E2X,$(DERIVATIVE)))
	PRJFLAG += -DS32E2X
endif

#ifneq (,$(findstring S3227,$(DERIVATIVE)))
#	PRJFLAG += -DS32S27
#endif

ifeq ($(CORE),CPU_CORTEX_R52)
    cpu_target    := cortex-r52
    fpu_target    := neon-fp-armv8
    core_warnings :=
    abi_target    := hard
    FPU_SUPPORTED := true
    EXTRA_FLAGS +=-D$(SUBSYSTEM)_R52
else
    cpu_target    := cortex-m33+nodsp
ifeq ($(SUBSYSTEM),SMU)
	fpu_target    := fpv5-sp-d16
	abi_target   := hard
	FPU_SUPPORTED := true
else
	fpu_target    := auto
	abi_target   := soft
endif
    core_warnings := -Wdouble-promotion
    EXTRA_FLAGS += -DENABLE_RTU -D$(SUBSYSTEM)_M33
endif

# Get only needed Rte files
find_files = $(wildcard $(PLUGINS_DIR)/Rte_$(AR_PKG_NAME)/src/SchM_$(mod).c)
# Get RTE source files
RTE_FILES_WITH_PATH := $(foreach mod,$(MCAL_MODULE_LIST),$(find_files))
# Get only the file names, path will be added later
RTE_FILES := $(foreach file,$(RTE_FILES_WITH_PATH),$(file:$(PLUGINS_DIR)/Rte_$(AR_PKG_NAME)/src/%=%))

# Compiler for C files, linker, S files
CC             := $(GCC_DIR)/bin/arm-none-eabi-gcc.exe
LD             := $(GCC_DIR)/bin/arm-none-eabi-gcc.exe
AS             := $(GCC_DIR)/bin/arm-none-eabi-gcc.exe

ODIR=out
GDIR=generate
# Path to folders
SRC_DIRS      = src \
                generate/src

INCLUDE_DIRS  = include \
                generate/include


INCLUDE_DIRS+=  $(foreach mod,$(MCAL_MODULE_LIST),$(PLUGINS_DIR)/$(mod)_$(AR_PKG_NAME)/include) \
                $(foreach mod,$(MCAL_MODULE_LIST_ADDON),$(PLUGINS_DIR_ADDON)/$(mod)_$(AR_PKG_NAME_ADDON)/include) \
                $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/startup/include \
                $(PLUGINS_DIR)/Base$(AR_MODULE_ORIGIN)_$(AR_PKG_NAME)/header \
                $(PLUGINS_DIR)/Rte_$(AR_PKG_NAME)/include

INCLUDE_DIRS+=  $(ADDITIONAL_INCLUDE_DIRS)

SRC_DIRS    +=  $(foreach mod,$(MCAL_MODULE_LIST),$(PLUGINS_DIR)/$(mod)_$(AR_PKG_NAME)/src) \
                $(foreach mod,$(MCAL_MODULE_LIST_ADDON),$(PLUGINS_DIR_ADDON)/$(mod)_$(AR_PKG_NAME_ADDON)/src) \
                $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/startup/src \
                $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/startup/src/$(CORE_ARCH_TYPE) \
                $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/startup/src/$(CORE_ARCH_TYPE)/gcc

# Linker file
ifeq ($(SUBSYSTEM),CE)
DERIVATIVE_LOWER := $(shell echo $(SUBSYSTEM) | tr A-Z a-z)
LINKER_DEF = $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/build_files/gcc/linker_ram_$(DERIVATIVE_LOWER)_$(CORE_ARCH_TYPE).ld
else
ifeq ($(SUBSYSTEM),RTU)
LINKER_DEF = $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/build_files/gcc/linker_ram_$(CORE_ARCH_TYPE)_axif.ld
else
LINKER_DEF = $(PLUGINS_DIR)/Platform_$(AR_PKG_NAME)/build_files/gcc/linker_ram_$(CORE_ARCH_TYPE).ld
endif
endif

#if compiling/linking into ram
CCOPT += -DSINTRAM
ASOPT += -DSINTRAM
CCOPT += -DDISABLE_MCAL_INTERMODULE_ASR_CHECK \
         -DVV_RESULT_ADDRESS=$(TEST_BASE_ADDR)

MAPFILE = $(ODIR)/$(ELFNAME).map

clib        := $(GCC_DIR)/arm-none-eabi/newlib
specs       := nano.specs \
               nosys.specs

# -MT $@ Set the name of the target in the generated dependency file.
# -MMD Generate dependency information as a side-effect of compilation, not instead of compilation.
# -MP Adds a target for each prerequisite in the list, to avoid errors when deleting files.
# -MF Write the generated dependency file to out folder as .d extension
DEP_FLAG =-MT"$(@)" -MMD -MP -MF"$(ODIR)/$(*).d"
################################################################################
# Compiler options
################################################################################
CCOPT           :=  $(CCOPT) \
                    $(MISRA) \
                    $(EXTRA_FLAGS) \
                    -D$(CORE) \
                    -DEU_DISABLE_ANSILIB_CALLS \
                    -DUSE_SW_VECTOR_MODE \
                    -c \
                    -mcpu=$(cpu_target) \
                    -mthumb \
                    -std=c99 \
                    -Os \
                    -mfpu=$(fpu_target) \
                    -mfloat-abi=$(abi_target)  \
                    -ggdb3 \
                    -mlittle-endian \
                    -Wall \
                    -Wextra \
                    -Wstrict-prototypes \
                    -Wundef \
                    -Wunused \
                    -Werror=implicit-function-declaration \
                    -Wsign-compare \
                    $(core_warnings) \
                    -fno-short-enums \
                    -funsigned-char \
                    -funsigned-bitfields \
                    -fomit-frame-pointer \
                    -fno-common \
                    -pedantic \
                    --sysroot="$(clib)" \
                    $(foreach spec, $(specs), -specs=$(spec))

CCOPT           := $(CCOPT) \
                    -DD_CACHE_ENABLE \
                    -DI_CACHE_ENABLE \
                    -DMPU_ENABLE

LDOPT           := --entry=Reset_Handler \
                   --sysroot="$(clib)" \
                    $(foreach spec, $(specs), -specs=$(spec)) \
                   -nostartfiles \
                    -mcpu=$(cpu_target) \
                    -mthumb \
                    -mfpu=$(fpu_target) \
                    -mfloat-abi=$(abi_target) \
                    -ggdb3 \
                    -mlittle-endian

ASOPT           :=  $(ASOPT) \
                    -c \
                    -mthumb \
                    -mcpu=$(cpu_target) \
                    -mfpu=$(fpu_target) \
                    -mfloat-abi=$(abi_target) \
                    -x assembler-with-cpp
ifeq ($(FPU_SUPPORTED),true)
CCOPT           := $(CCOPT) -DENABLE_FPU
ASOPT           := $(ASOPT) -DENABLE_FPU
endif

LDOPT           := $(LDOPT) \
                    -lc \
                    -lm \
                    -lgcc

# $(addsuffix suffix,names…)  : $(addsuffix .c,foo bar) ->  produces the result ‘foo.c bar.c’
#                             : $(addprefix src/,foo bar) -> produces the result ‘src/foo src/bar’
# Output: -Iinclude -I../include
CFLAGS=$(addprefix -I, $(INCLUDE_DIRS))
# Output: List all path .h files (include/Fls_TestSetup.h include/Platform_Types.h ....)
INCLUDE_FILES := $(foreach DIR, $(INCLUDE_DIRS),$(wildcard $(DIR)/*.h))
# Output: List all .c and .s files (Fls_TestSetup.c exceptions.c Startup.s Vector_core.s)
SOURCE_FILES := $(foreach DIR,$(SRC_DIRS),$(notdir $(wildcard $(DIR)/*.c))) $(foreach DIR,$(SRC_DIRS),$(notdir $(wildcard $(DIR)/*.s))) $(foreach DIR,$(SRC_DIRS),$(notdir $(wildcard $(DIR)/*.S)))
SOURCE_FILES += $(RTE_FILES)
# Add RTE to SRC dirs
SRC_DIRS += $(PLUGINS_DIR)/Rte_$(AR_PKG_NAME)/src/

# Object files
OUT_FILES := $(SOURCE_FILES:.c=_c.o)
OUT_FILES += $(SOURCE_FILES:.s=_s.o)
OUT_FILES += $(SOURCE_FILES:.S=_S.o)

winpath = $(foreach WINPATH_ITEM,$(1),$(patsubst /cygdrive/$(word 2,$(subst /, , $(WINPATH_ITEM)))%,$(word 2,$(subst /, ,$(WINPATH_ITEM))):%,$(WINPATH_ITEM)))
ifeq ($(realpath /),)
my_realpath = $1
my_abspath = $1
else
my_realpath = $(realpath $1)
my_abspath = $(abspath $1)
endif

## Testing to check whether it is a Windows environment or an Unix like
## one. This test is based on 'uname' command call. If the shell is a Windows one
## with no GNU binutils or similar tools, the command will raise a CreateProcess
## error but the makefile will detect the correct environment and work as expected.

SEPARATOR=======================================================================
UNAME_CMD:=uname
OS_DETECTED:=$(shell $(UNAME_CMD))
mkdir_message:=Creating directory for object files
clean_message:=Removing files and directories from the compliation output
clean_all_message:=Removing files and directories from the compliation output and for the generation output

ifeq ($(OS_DETECTED), )
mkdir=mkdir_windows
clean_target=clean_windows
clean_all_target=clean_all_windows
env_predetection_msg=Checked for '$(UNAME_CMD)', not found
env_detected_msg=Assuming Windows environment
else
mkdir=mkdir_linux
clean_target=clean_linux
clean_all_target=clean_all_linux
env_predetection_msg=Checked for '$(UNAME_CMD)', found: $(OS_DETECTED)
env_detected_msg=Assuming Unix like environment
endif
SAMPLE_APP_DBG_DIR:=$(call winpath,$(CURDIR))\/debug
## Targets ##
default: help

.PHONY: mkdir_windows
mkdir_windows:
	@echo $(SEPARATOR)
	@echo $(mkdir_message)
	@mkdir $(ODIR) || @echo Directory already exists

.PHONY: mkdir_linux
mkdir_linux:
	@echo $(SEPARATOR)
	@echo $(mkdir_message)
	@mkdir -p $(ODIR)

.PHONY: clean_windows
clean_windows:
	@echo $(SEPARATOR)
	@echo $(clean_message)
	@rmdir /s /q $(ODIR) || @echo Directory already cleaned

.PHONY: clean_linux
clean_linux:
	@echo $(SEPARATOR)
	@echo $(clean_message)
	@rm -fr $(ODIR)

.PHONY: clean_all_windows
clean_all_windows:
	@echo $(SEPARATOR)
	@echo $(clean_all_message)
	@rmdir /s /q $(ODIR) || @echo Directory already cleaned
	@rmdir /s /q $(GDIR) || @echo Directory already cleaned

.PHONY: clean_all_linux
clean_all_linux:
	@echo $(SEPARATOR)
	@echo $(clean_all_message)
	@rm -fr $(ODIR)
	@rm -fr $(GDIR)

.PHONY: generate
generate: # Generate configuration files
	$(TRESOS_DIR)/bin/tresos_cmd.bat  deleteProject $(TRESOS_PROJECT_NAME) || exit 0 2>&1
	$(TRESOS_DIR)/bin/tresos_cmd.bat  importProject $(call winpath, $(call my_abspath, ./TresosProject/$(TRESOS_PROJECT_NAME))) 2>&1
ifeq ($(VARIANT_NO),0)
	$(TRESOS_DIR)/bin/tresos_cmd.bat generate $(TRESOS_PROJECT_NAME) 2>&1
else
	$(TRESOS_DIR)/bin/tresos_cmd.bat  autoconfigure $(TRESOS_PROJECT_NAME) GenerateAllVariants 2>&1
endif

.PHONY: build
build: $(ELFNAME).elf # Build the example
# Link all the object files to become one elf file
$(ELFNAME).elf : $(OUT_FILES) $(LINKER_DEF)
	@echo "Linking $@"
	@$(LD) -Wl,-Map,"$(MAPFILE)" $(LDOPT) -T $(LINKER_DEF) $(ODIR)/*.o -o $(ODIR)/$@

#add path for .o and .c filer to easy to automatically look up in sub folder
vpath %.c $(SRC_DIRS)
vpath %.o $(ODIR)

#add the rule to check if ODIR has been already created before start but we do want to rebuild .o so ODIR is added as order-only-prerequisites
%_c.o: %.c | $(ODIR)
	@echo "Compiling $<"
    # The -c flag says to generate the object file, the -o $@ says to put the output of the compilation in the
    # file named on the left side of the :, the $< is the first item in the dependencies list and the CFLAGS macro is defined as above.
	@$(CC) $(CCOPT) -c -o $(ODIR)/$@ $< $(CFLAGS) $(DEP_FLAG)

$(ODIR): $(mkdir)
vpath %.s $(addsuffix :, $(SRC_DIRS))
vpath %.S $(addsuffix :, $(SRC_DIRS))
%_s.o : %.s
	@echo "Compiling $<"
	@$(AS) $(ASOPT) $< -o $(ODIR)/$@  $(DEP_FLAG)
%_S.o : %.S
	@echo "Compiling $<"
	@$(AS) $(ASOPT) $< -o $(ODIR)/$@  $(DEP_FLAG)

#include new .d files which contain new rule created from gcc auto-depend generation
-include $(wildcard $(ODIR)/*.d)

.PHONY: clean_all
clean_all: $(clean_all_target) # Clean all object files and generated code

.PHONY: clean
clean: $(clean_target) # Clean all object files

.PHONY: sim
sim:
	cd $(VDK_DIR) && ./sc_main.exe $(VDK_DIR)/\bin/\\.\./\scripts/\startup.py -s sim.soc=s250 -s sim.addr_mode=s250_global -s sim.tio_server_port=12345 -s sim.enable_accurate_quanta=true -s sim.cortexm_initvtor_ns=0x2502d000 $(subst /,\/,$(SAMPLE_APP_DBG_DIR))/\mcd_tio_s250.py

#.PHONY: run
#run:
#	@echo "For running from command line sed is needed for replacing strings in config.t32 and run.cmm, otherwise the run.cmm ca be ran directly from T32"
#	@sed -i 's/replace_t32_dir/$(subst /,\/,$(T32_DIR))/g' debug/config.t32
#	@if [ ! -f $(T32_DIR)/target_device.t32 ]; then sed -i 's/\$$INCLUDE target_device.t32/ /g' debug/config.t32; fi;
#	@sed -i 's/DO device.cmm/DO $(subst /,\/,$(call winpath,$(CURDIR)))\/debug\/device.cmm/g' debug/run.cmm
#	@sed -i 's/\.\.\/out/$(subst /,\/,$(call winpath,$(CURDIR)))\/out/g' debug/run.cmm
#	cd $(VDK_DIR) && $(T32_DIR)/bin/windows64/t32marm.exe -c $(call winpath,$(CURDIR))/debug/config.t32 -s $(call winpath,$(CURDIR))/debug/run.cmm
#	@sed -i 's/DO $(subst /,\/,$(call winpath,$(CURDIR)))\/debug\/device.cmm/DO device.cmm/g' debug/run.cmm
#	@sed -i 's/$(subst /,\/,$(call winpath,$(CURDIR)))\/out/\.\.\/out/g' debug/run.cmm
#
#.PHONY: test
#test:
#	@sed -i 's/replace_t32_dir/$(subst /,\/,$(T32_DIR))/g' debug/config.t32
#	if [ ! -f $(T32_DIR)/target_device.t32 ]; then sed -i 's/\$$INCLUDE target_device.t32/ /g' debug/config.t32; fi;
#	$(T32_DIR)/bin/windows64/t32marm.exe -c debug/config.t32 -s debug/test.cmm

.PHONY: run
run: # Run the example on debug mode
	@echo "For running from command line sed is needed for replacing strings in config.t32 and run.cmm, otherwise the run.cmm ca be ran directly from T32"
	@sed -i 's/replace_t32_dir/$(subst /,\/,$(T32_DIR))/g' debug/config.t32
	@if [ ! -f $(T32_DIR)/target_device.t32 ]; then sed -i 's/\$$INCLUDE target_device.t32/ /g' debug/config.t32; fi;
	@sed -i 's/DO device.cmm/DO $(subst /,\/,$(call winpath,$(CURDIR)))\/debug\/device.cmm/g' debug/run.cmm
	@sed -i 's/\.\.\/out/$(subst /,\/,$(call winpath,$(CURDIR)))\/out/g' debug/run.cmm
	$(T32_DIR)/bin/windows64/$(T32_APP) -c $(call winpath,$(CURDIR))/debug/config.t32 -s $(call winpath,$(CURDIR))/debug/run.cmm
	@sed -i 's/DO $(subst /,\/,$(call winpath,$(CURDIR)))\/debug\/device.cmm/DO device.cmm/g' debug/run.cmm
	@sed -i 's/$(subst /,\/,$(call winpath,$(CURDIR)))\/out/\.\.\/out/g' debug/run.cmm

.PHONY: test
test: # Run the example and dump the result data (dump.log)
	@sed -i 's/replace_t32_dir/$(subst /,\/,$(T32_DIR))/g' debug/config.t32
	@sed -i 's/TEST_BASE_ADDR/$(TEST_BASE_ADDR)/g' debug/test.cmm
	@sed -i 's/TEST_BLOCK_SIZE/$(TEST_BLOCK_SIZE)/g' debug/test.cmm
	if [ ! -f $(T32_DIR)/target_device.t32 ]; then sed -i 's/\$$INCLUDE target_device.t32/ /g' debug/config.t32; fi;
	$(T32_DIR)/bin/windows64/$(T32_APP) -c debug/config.t32 -s debug/test.cmm

.PHONY: help
help: # List of available commands
	@echo "---------------------------"
	@echo "List of available commands:"
	@grep -E '^[a-zA-Z0-9_ -]+:.*#'  Makefile | sort | while read -r l; do printf "\033[1;32m$$(echo $$l | cut -f 1 -d':')\033[00m:$$(echo $$l | cut -f 2- -d'#')\n"; done
	@echo "---------------------------"
	@echo "General steps for running the example application:"
	@printf "make \033[1;32mgenerate\033[0m\n"
	@printf "make \033[1;32mbuild\033[0m\n"
	@printf "make \033[1;32mrun\033[0m\n"
	@echo "---------------------------"
