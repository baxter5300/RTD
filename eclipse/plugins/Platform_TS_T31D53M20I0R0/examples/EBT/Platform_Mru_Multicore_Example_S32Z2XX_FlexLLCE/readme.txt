1. Example Description
    This is a simple application which shows the usage of multicore feature with single ELF for S32Z2XX derivative.
    And the usage of MRU peripheral for communication between 2 cores FlexLLCE_0 and FlexLLCE_1.
    The application includes an EB Tresos project that configures the Mcu, Ecuc and Platform drivers.
    1.1 The application software functionality
            - Mcu_Init
                    Initialize the clock sources, clock tree and configure the clock gating of the peripherals.
                    Apply a mode configuration for MCU.
            - Start_Core (if it is running in FlexLLCE_0)
                    Update entry point and reset core FlexLLCE_1 from FlexLLCE_0.
            - main_core0 or main_core1:
                + main_core0: 
                    - Reset CE_MRU6 instance to clear all maiboxs status exist before.
                    - Platform_Init: 
                        Initialize the interrupt controller and apply the interrupt configuration according to the Platform configuration.
                        Config MRU:
                        Receive: channel Receive_From_CE_1 receive mailbox 0 in HW channel CE_MRU6_CH1 and MRU interrupt group is 0.
                        Transmit: channel Transmit_to_CE_1 transmit 2 mailbox to HW channel CE_MRU12_CH1.
                    - Reset receive channel.
                    - Wait until MRU receives correct data from FlexLLCE_1 in channel Receive_From_CE_1.
                    - If receive notification is called, transmit message to FlexLLCE_1 with channel Transmit_to_CE_1.
                    - Disable receive channel.
                    - Waiting Core 1 transmit again.
                    - Check notification, it should not be called.
                    - Enable receive channel.
                    - Check notification, it should be called.
                + main_core1:
                    - Waiting Platform_Init in core FlexLLCE_0 finish.
                    - Reset CE_MRU12 instance to clear all maiboxs status exist before.
                    - Platform_Init: 
                        Initialize the interrupt controller and apply the interrupt configuration according to the Platform configuration for core FlexLLCE_1.
                        Config MRU:
                        Receive: channel Receive_From_CE_0 receive 2 mailbox in HW channel CE_MRU12_CH1 and MRU interrupt group is 1.
                        Transmit: channel Transmit_to_CE_0 transmit 1 mailbox to HW channel CE_MRU6_CH1.
                    - Transmit message to FlexLLCE_0 with channel Transmit_to_CE_0.
                    - Wait until MRU receives correctly data from FlexLLCE_0 in channel Receive_From_CE_0.
                    - Wait FlexLLCE_0 disable receiving channel.
                    - Transmit message to FlexLLCE_0 with channel Transmit_to_CE_0.
                    - Wait FlexLLCE_1 enable receiving channel.
                    - Transmit message to FlexLLCE_0 with channel Transmit_to_CE_0.
            - Validation Point:
                    Status is TRUE and value at TEST_BASE_ADDR is 0x5A.

2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - S32Z27X-DC PCB 50588 RevA2 SCH RevB2
        2.1.2 Supported Silicon
            - P32Z280ABCKAMJFT P65C ATTJ2320A (E5) 21x21 S32Z280 (cut 1.1)
        2.1.3 Connections
            - NA.
        2.1.4 Debugger
            - The debugger must be connected to JTAG Cortex Debug connector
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
            - TRESOS_DIR the installation path of the Electrobit Tresos (used for generating the project from command line)
                Ex: TRESOS_DIR = C:/EB/tresos/29.0.0
            - GCC_DIR The path to the GCC installation dir
                Ex: GCC_DIR = D:/S32DS.3.5/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi
            - PLUGINS_DIR The path to the RTD plugins directory
                Ex: PLUGINS_DIR = C:/NXP/SW32_RTD/eclipse/plugins
            Procedure:
                1. Open project_parameters.mk file in a text editor and update the variables mentioned above with the correct paths
3. Building the example application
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
       To execute the example application from your command line execute make run. For executing the script in a T32 window already open the paths from run.cmm need to be changed relative to the debug folder instead of the example root folder.
