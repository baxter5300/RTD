1. Example Description
    This application demonstrates the usage of a subset of Real Time Drivers that are included in this release. It is not part of the production code deliverables.
    The application includes an EB Tresos project that configures the Base, Dem, Dio, EcuC, Ocu, Mcl, Mcu, Os, Platform, Port and Resource drivers.
    The application uses the HLD layer functionality to trigger a compare match interrupt and blink LEDs on board.
    1.1 The application software functionality
        - Port_Init
                Initializes the pins used by the API.
        - Mcu_Init
                Initialize the clock sources, the clock tree and to configure the clock gating of the peripherals.
                The clock configuration that is used will enable and use the PLL as source clock.
        - Platform_Init
                Initialize the interrupt controller and to apply the interrupt configuration according to the Platform configuration.
                Install the ISR for the eMios timer used by the Ocu driver
        - Mcl_Init 
                Initialize eMios counterBus use by Ocu.
        - Ocu_Init, Ocu_StartChannel, Ocu_EnableNotification
                Initialize the Ocu driver, start the selected channel and enable its notification.
        - After the initialization the channel will start counting, the notification will be generated upon each compare match and a 'while(1) loop' will run to blink a LED.
                Notification function will toggle the PH_01 pin and will increase a 'count' variable by 1.
                The 'while(1) loop' will toggle the PAD_006 gpio pin every 10 increments of the counter using Dio driver (Dio_WriteChannel).

2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - Motherboard: X-S32X-MB version A PCB 54935 RevX1 SCH RevA (optional, only to check the EMIOS_0_CH21 output on the user LEDs on P5 header)
            - Daughter card: S32SE27X-DC PCB 50913 RevB SCH RevBX1 (aka DC4)
            - Silicon: P32E288ABCMJG 0P91J CTAB2410A (E5) (Cut 2.0)
        2.2.2 Connections
            Wire connections are required between the following:
                - J37.2 needs to be connected to P5.1 to control LED D21 on motherboard (toggle pin LED set to PAD_006).
        2.2.3 Debugger
            Debugger must be connected to J129 20-pin JTAG Cortex Debug connector.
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
                Ex: TRESOS_DIR = C:/EB/tresos_29.0.0
            - GCC_DIR The path to the GCC instalation dir
                Ex: GCC_DIR = C:/NXP/S32DS.3.5/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi
            - PLUGINS_DIR The path to the Tresos plugins directory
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
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.
