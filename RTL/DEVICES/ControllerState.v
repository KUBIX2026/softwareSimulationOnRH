// Simple simulator/controller-state register.
// The hardware KUBIX firmware reads the same abstract PS/2 button state from
// its real PS/2 peripheral; this device exists only in the simulator tree.
module ControllerState(
    input wire        sel,
    input wire [7:0]  buttons,
    output wire [31:0] rdata
);
    assign rdata = sel ? {24'b0, buttons} : 32'b0;
endmodule
