1. Example Description
    This application demonstrates the usage of Resource Manager HLD
    The application includes an EB Tresos project that configures the Rm drivers
    1.1 The application software functionality
            - Call Mcu_Init, Mcu_InitClock, Mcu_SetMode to initialize Clock
            - Call Rm_Init to configure DMA MUX, XRDC, XBIC, SEMA42, CANHUB :
            + DMAMUX : Config 1 slot always on and enable period trigger feature.
            + XRDC and SEMA42: Config 2 domains: Domain0 (CM7_0) and Domain1 (DMA) and provide both of them access to SRAM with Semaphore validation enable.
            + XRDC also configures some memory regions and peripherals with specified permission for testing.
            + MSCM : Configure interrupt routing for PIT0 and no routing for PIT1
            + XBIC : Config 1 XBIC instance for testing.
            - Call Platform_Init to setup ISR for DMA and PIT interrupt
            - Call Mcl_Init to initialize DMA, configrue TRIGMUX
            - Call GPT_Init to initialize PIT, support for trigger DMA feature.
            - Check for DMA MUX and SEMA42:
            + Config source and destination address for DMA transfer, start request transfer to DMA
            + Try to lock gate 1 of Sema42 instance 0 with Domain0, DMA can not transfer.
            + Reset all Sema42 gates
            + Start timer to trigger an interrupt to DMAMUX
            + Waiting for DMA transfer.
            + Verify DMA transfer successfully.
            - Check for XBIC :
            + Try to write data to slave and confirm write operation can be done.
            + Call Rm_XbicErrorInjection to enable error injection feature with syndrome hwrite.
            + Re-write data to slave and confirm the issue was detected by XBIC.
            - Check for XRDC :
            + Try to write data to register of Memory NO ACCESS
            + Verify detail error is recorded by XRDC.
            + Try to write data to register of the first PDAC.
            + Verify detail error is recorded by XRDC
            - Check for CANHUB :
            + Call Can_Init to initialize Can module.
            + Set mode for CAN controller and transfer data using Can controller 0, object 2.
            + Polling status of CAN0 transmit.
            + Polling receive status of CAN3 (can controller 1, object 1).
            + Verify receive status of CAN3 module
            + De-init can module
2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - Mother board: X-S32X-MB version A PCB 54935 RevX1 SCH RevA
            - Daughter card: S32Z27X-DC PCB 50588 RevA1 SCH RevB
            - Silicon: P32Z280ABCMJF 0P91J CTAA2406B (E5) (Cut 2.0)
        2.1.2 Connections
            - Powered board through power Adapter 12V
        2.1.3 Debugger
            - The debugger must be connected to J129 20-pin Arm JTAG connector.
    2.2 Software installation
        2.2.1 Tresos Project Installation
            The following procedure requires that the user has EB Tresos Studio installed and it is only needed for viewing, updating and generating the driver's configuration.
            Procedure:
                1. Make sure that all RTD plugins are already installed.
                2. Open Tresos Studio
                3. Import example application project
                    a. Click on "File" and select "Import"
                    b. Select "Existing Projects into Workspace" and click on "Next" button
                    c. Select "Select root directory" and click on "Browse"
                    d. Select the location of the [project] folder in the installed example application package folder. Do not copy the project into workspace unless you copy the whole example, otherwise compiling the files will not work as intended.
                    e. Click on "Finish" button
        2.2.2 Example configuration
            The following procedure requires that the user has EB Tresos Studio installed and the toolchains versions specified in the Release Notes.
            The toolchain that will be used needs to be installed for correct operation and the path to the installation location shall be added into the system environment variable(s):
            - TRESOS_DIR the installation path of Electrobit Tresos (used for generating the project from command line)
                Ex: TRESOS_DIR = C:/EB/tresos2900
            - GCC_DIR The path to the GCC installation dir
                Ex: GCC_DIR = C:/NXP/S32DS.3.4/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi
            - PLUGINS_DIR The path to the RTD plugins directory 
                Ex: PLUGINS_DIR = C:/NXP/SW32_RTD/eclipse/plugins
            - T32_DIR The path to the T32 directory
                Ex: T32_DIR = C:/T32

            Procedure:
                1. Open project_parameters.mk file in a text editor and update the variables mentioned above with the correct paths
3. Building the example application
    For using the command line a make tool needs to be installed on your machine. For full functionality from command line sed is also required.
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
        To execute the example application from your command line execute make run. Note: to be able to run this command a sed package needs to be installed on your machine as it is used for dynamically updating some paths in the files that are used by this step.
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.
4. Note
    There are 3 warnings that cannot fix. This is the limitations of Can and Ecum module.
        The node "/AUTOSAR/TOP-LEVEL-PACKAGES/Can_43_FLEXCAN/ELEMENTS/Can/CanGeneral/CanSupportTTCANRef" with value "" does not refer to nodes.
        The node "/AUTOSAR/TOP-LEVEL-PACKAGES/EcuM/ELEMENTS/EcuM/EcuMConfiguration/EcuMCommonConfiguration/EcuMDefaultAppMode" with value "" does not refer to nodes.
        The node "/AUTOSAR/TOP-LEVEL-PACKAGES/EcuM/ELEMENTS/EcuM/EcuMConfiguration/EcuMCommonConfiguration/EcuMOSResource/__1" with value "" does not refer to nodes.