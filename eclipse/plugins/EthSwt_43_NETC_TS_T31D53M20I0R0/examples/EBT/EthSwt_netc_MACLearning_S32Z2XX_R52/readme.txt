1. Example Description
    This application will transmit 2 frames from ENETC to Switch. One is transmitting when mac learning mode is disabled on Port 2. One is transmitting when 
    Mac learning is enabled on Port 2.
                                    ┌─────────┐
                                    │         │
      ┌─────────────────────────┐   │  ENETC  │
      │                         │   │         │
      │          Switch         │   │ ┌─────┐ │
      │                      ┌──┼───┼─┤PSI 0│ │
      │                  ┌───▼──┤   │ └─────┘ │
      │  ┌───────────────┤Port 2│   │         │
      │  │               │      │   │ ┌─────┐ │
      │  │               │      │   │ │VSI 1│ │
      │  │               └──────┤   │ └─────┘ │
      │  │                      │   │         │
      │  │                      │   │  ....   │
      │  │                      │   │         │
      │ ┌▼─────┐   ┌─────┐      │   │ ┌─────┐ │
      │ │Port 0│   │Port1│      │   │ │VSI 7│ │
      └─┴┬─────┴───┴─────┴──────┘   │ └─────┘ │
         │                          │         │
         ▼                          └─────────┘

     Port 0 - enabled
     Port 1 - disabled
     Port 2 - enabled
     Learning disabled, empty FDB table

     PSI0 MAC address - 66 55 44 33 22 11
     Promiscuous mode disabled

     Frame sent by PSI0

        dstMac        srcMAC    ethType  Payload
     ┌────────────┬────────────┬────────┬───────┐
     │665544332222│665544332211│ 8B8C   │ AA55A5│
     └────────────┴────────────┴────────┴───────┘
    1.1 The application software functionality
        - Mcu_Init, Mcu_InitClock, Mcu_DistributePllClock: Initialize the clock
        - OsIf_Init: Initialize timeout
        - EthSwt_43_NETC_Init: Enable switch ports used (0 and 2)
        - Eth_43_NETC_Init: Initialize Tx and Rx buffers
        - Enable controllers used(PSI0)
        - Enable transmit on controller PSI0 via the function Eth_43_NETC_SetControllerMode
        - Borrow transmit area to load frame via the function Eth_ProvideTxBuffer
        - Transmit frame using PSI0
        - Wait for frame to be transmitted by PSI0
        - Verify if Switch learned and added a FDB entry when Mac learning is enabled on Port 2
        - Verify if Switch reset all learned FDB entry
        - Verify Switch Port counters to check operation status.
2. Installation steps
    2.1 Hardware installation
        2.1.1 Supported boards
            - S32Z27X-DC PCB 50588 RevA1 SCH RevB
        2.2.2 Connections
            N/A
        2.2.3 Debugger
            The debugger must be connected to J129 20-pin JTAG Cortex Debug connector.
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
            The following procedure requires that the user has EB Tresos Studio installed and the toolchain versions specified in the Release Notes.
            The toolchain that will be used needs to be installed for correct operation and the path to the installation location shall be added into the system environment variable(s):
            - TRESOS_DIR the installation path of Electrobit Tresos (used for generating the project from command line)
                Ex: TRESOS_DIR = C:/EB/tresos26
            - GCC_DIR The path to the GCC installation dir
                Ex: GCC_DIR = C:/NXP/S32DS.3.5/S32DS/build_tools/gcc_v10.2/gcc-10.2-arm32-eabi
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
        To execute the example application from your command line to execute: make run. For executing the script in a T32 window already open the paths from run.cmm need to be changed relative to the debug folder instead of the example root folder.
    3.4 Modifying the configuration in Tresos and generating the code
        Users may change the application configuration according to their needs.
        Procedure:
            1. Open the EB Tresos Studio GUI
            2. Open previously imported Example Application project
            3. Use the Tresos Studio GUI to modify configuration parameter values and save the changes.
            4. Select the Example Application project and click on "Generate" button to generate the configuration files.
