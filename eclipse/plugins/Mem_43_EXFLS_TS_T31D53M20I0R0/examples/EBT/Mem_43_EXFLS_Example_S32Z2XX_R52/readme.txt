1. Example Description
    This application demonstrates the usage of a subset of Real Time Drivers.
    It is not part of the production code deliverables.
    The application includes an EB Tresos project that configures the Base, EcuC, Mem_ExFls, Resource module.
    1.1 The application software functionalities
            - Initialize Mcu clock
                    Initialize the clock sources, the clock tree and to configure the clock gating of the peripherals.
                        - QSPI Module Clock
                            Configure COREPLL_DFS1_CLK = 400 MHz
                            Configure P4_REG_INTF_2X_CLK = 133.33 MHz
                        - QSPI Flash Clock
                            Configure PERIPH_DFS0 = 800 MHz
                            Configure QSPI0_1X_CLK = 66.67 MHz
            - Port_Init
                    Initialize pins to config for Qspi using the Port driver.
            - Mem_43_EXFLS_Init
                    Initialize the Fls driver.
            - Mem_43_EXFLS_Erase, Mem_43_EXFLS_MainFunction, Mem_43_EXFLS_GetStatus
                    Erase entire the flash sectors configured. Mem_43_EXFLS_Erase is used to set job erase, Mem_43_EXFLS_MainFunction to start executing erase job and
                    Mem_43_EXFLS_GetStatus checks status of erase execution.
            - Mem_43_EXFLS_BlankCheck, Mem_43_EXFLS_MainFunction, Mem_43_EXFLS_GetStatus
                    Check if the previous erased flash sectors are blank.
            - Mem_43_EXFLS_Write, Mem_43_EXFLS_MainFunction, Mem_43_EXFLS_GetStatus
                    Write data to flash.
            - Mem_43_EXFLS_Read, Mem_43_EXFLS_MainFunction, Mem_43_EXFLS_GetStatus
                    Read data from flash memory.
            - Mem_43_EXFLS_HwSpecificService, Mem_43_EXFLS_MainFunction, Mem_43_EXFLS_GetStatus
                    Compare writen buffer with Tx by using compare feature of Mem_43_EXFLS_HwSpecificService.

2. Installation steps
    2.1 Hardware installation
       2.1.1 Supported boards
            - Motherboard: X-S32X-MB version A PCB 54935 RevX1 SCH RevA
            - Daughter card: S32Z27X-DC PCB 50588 RevA1 SCH RevB (aka DC2)
            - Silicon: P32Z280ABCMJF 0P91J CTAA2406B (E5) (Cut 2.0)
        2.1.2 Connections
        - None.
        2.1.3 Debugger
            - The debugger must be connected to J129 20-pin Arm JTAG connector.

    2.2 Software installation
        2.2.1 Tresos Project Installation
            The following procedure requires that the user has EB Tresos Studio installed and it is only needed for viewing, updating and generating the driver's configuration.
            Procedure:
                1. Make sure that all RTD plugins are already installed in the Tresos Studio plugins directory
                2. Open Tresos Studio
                3. Import example application project
                    a. Click on "File" and select "Import"
                    b. Select "Existing Projects into Workspace" and click on "Next" button
                    c. Select "Select root directory" and click on "Browse"
                    d. Select the location of the [project] folder in the installed example application package folder
                    e. Optional* - Select "Copy projects into workspace"
                    f. Click on "Finish" button
        2.2.2 Example configuration
            The following procedure requires that the user has EB Tresos Studio installed and the toolchains versions specified in the Release Notes.
            The toolchain that will be used needs to be installed for correct operation and the path to the installation location shall be added into the system environment variable(s):
            - TRESOS_DIR the installation path of Electrobit Tresos (used for generating the project from command line)
                Ex: TRESOS_DIR = C:/EB/tresos29.0.0
            - GCC_DIR The path to the GCC installation dir
                Ex: GCC_DIR = C:/NXP/S32DS.3.5/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi
            - PLUGINS_DIR The path to the RTD plugin directory
                Ex: PLUGINS_DIR = C:/NXP/SW32_RTD/eclipse/plugins
            - T32_DIR The path to the T32 directory
                Ex: T32_DIR = C:/T32
            Procedure:
                1. Open project_parameters.mk file in a text editor and update the variables mentioned above with the correct paths

3. Building the example application
    For using the command line, a make tool needs to be installed on your machine. For full functionality from command line sed is also required.
    3.1 Generating the Tresos project
        Procedure:
            1. Open the Windows command prompt window
            2. Change the current directory to the example application folder
            3. To generate the Tresos project of the example, execute the following command to build: make generate
            4. The output files of the generation shall be generated in the /generate subdirectory
    3.2 Compiling the application
        Procedure:
            1. Open the Windows command prompt window
            2. Change the current directory to the example application folder
            3. To build the example, execute the following command to build: make build
            4. The object files and linker output file (main.elf) shall be generated in the /out subdirectory
    3.3 Running the application on the board
        For executing the script in a T32 window already you can run the run.cmm script as is.
        To execute the example application from your command line execute make run.
        Note: to be able to run this command a sed package needs to be installed on your machine as it is used for dynamically updating some paths in the files that are used by this step.
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.