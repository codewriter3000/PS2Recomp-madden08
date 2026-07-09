#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_006e8d98
// Address: 0x6e8d98 - 0x6e8e28
void FUN_006e8d98_0x6e8d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8d98_0x6e8d98");
#endif

    switch (ctx->pc) {
        case 0x6e8da8u: goto label_6e8da8;
        case 0x6e8db0u: goto label_6e8db0;
        case 0x6e8db8u: goto label_6e8db8;
        case 0x6e8dc0u: goto label_6e8dc0;
        case 0x6e8dd0u: goto label_6e8dd0;
        case 0x6e8ddcu: goto label_6e8ddc;
        case 0x6e8de4u: goto label_6e8de4;
        case 0x6e8decu: goto label_6e8dec;
        case 0x6e8df8u: goto label_6e8df8;
        case 0x6e8e04u: goto label_6e8e04;
        case 0x6e8e10u: goto label_6e8e10;
        case 0x6e8e1cu: goto label_6e8e1c;
        default: break;
    }

    ctx->pc = 0x6e8d98u;

    // 0x6e8d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e8d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e8d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e8d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e8da0: 0xc1b9b40  jal         func_6E6D00
    ctx->pc = 0x6E8DA0u;
    SET_GPR_U32(ctx, 31, 0x6E8DA8u);
    ctx->pc = 0x6E6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6D00u, 0x6E8DA0u, 0x6E8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DA8u;
label_6e8da8:
    // 0x6e8da8: 0xc1f9074  jal         func_7E41D0
    ctx->pc = 0x6E8DA8u;
    SET_GPR_U32(ctx, 31, 0x6E8DB0u);
    ctx->pc = 0x6E8DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DA8u;
    // 0x6e8dac: 0x8f84c654  lw          $a0, -0x39AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E41D0u, 0x6E8DA8u, 0x6E8DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DB0u;
label_6e8db0:
    // 0x6e8db0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6E8DB0u;
    SET_GPR_U32(ctx, 31, 0x6E8DB8u);
    ctx->pc = 0x6E8DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DB0u;
    // 0x6e8db4: 0x8f84c654  lw          $a0, -0x39AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6E8DB0u, 0x6E8DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DB8u;
label_6e8db8:
    // 0x6e8db8: 0xc1d53e4  jal         func_754F90
    ctx->pc = 0x6E8DB8u;
    SET_GPR_U32(ctx, 31, 0x6E8DC0u);
    ctx->pc = 0x6E8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DB8u;
    // 0x6e8dbc: 0xaf80c654  sw          $zero, -0x39AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952532), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F90u, 0x6E8DB8u, 0x6E8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DC0u;
label_6e8dc0:
    // 0x6e8dc0: 0x8f84c5f8  lw          $a0, -0x3A08($gp)
    ctx->pc = 0x6e8dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    // 0x6e8dc4: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x6e8dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
    // 0x6e8dc8: 0xc1fd222  jal         func_7F4888
    ctx->pc = 0x6E8DC8u;
    SET_GPR_U32(ctx, 31, 0x6E8DD0u);
    ctx->pc = 0x6E8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DC8u;
    // 0x6e8dcc: 0x24a50b90  addiu       $a1, $a1, 0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x6E8DC8u, 0x6E8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DD0u;
label_6e8dd0:
    // 0x6e8dd0: 0x8f85c604  lw          $a1, -0x39FC($gp)
    ctx->pc = 0x6e8dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952452)));
    // 0x6e8dd4: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x6E8DD4u;
    SET_GPR_U32(ctx, 31, 0x6E8DDCu);
    ctx->pc = 0x6E8DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DD4u;
    // 0x6e8dd8: 0x8f84c600  lw          $a0, -0x3A00($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x6E8DD4u, 0x6E8DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DDCu;
label_6e8ddc:
    // 0x6e8ddc: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x6E8DDCu;
    SET_GPR_U32(ctx, 31, 0x6E8DE4u);
    ctx->pc = 0x6E8DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DDCu;
    // 0x6e8de0: 0x8f84c604  lw          $a0, -0x39FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x6E8DDCu, 0x6E8DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DE4u;
label_6e8de4:
    // 0x6e8de4: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x6E8DE4u;
    SET_GPR_U32(ctx, 31, 0x6E8DECu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x6E8DE4u, 0x6E8DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DECu;
label_6e8dec:
    // 0x6e8dec: 0x8f84c600  lw          $a0, -0x3A00($gp)
    ctx->pc = 0x6e8decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952448)));
    // 0x6e8df0: 0xc1f3536  jal         func_7CD4D8
    ctx->pc = 0x6E8DF0u;
    SET_GPR_U32(ctx, 31, 0x6E8DF8u);
    ctx->pc = 0x6E8DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DF0u;
    // 0x6e8df4: 0xaf80c604  sw          $zero, -0x39FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952452), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4D8u, 0x6E8DF0u, 0x6E8DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8DF8u;
label_6e8df8:
    // 0x6e8df8: 0x8f84c5fc  lw          $a0, -0x3A04($gp)
    ctx->pc = 0x6e8df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952444)));
    // 0x6e8dfc: 0xc1ebc04  jal         func_7AF010
    ctx->pc = 0x6E8DFCu;
    SET_GPR_U32(ctx, 31, 0x6E8E04u);
    ctx->pc = 0x6E8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8DFCu;
    // 0x6e8e00: 0xaf80c600  sw          $zero, -0x3A00($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952448), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF010u, 0x6E8DFCu, 0x6E8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E04u;
label_6e8e04:
    // 0x6e8e04: 0x8f84c5f8  lw          $a0, -0x3A08($gp)
    ctx->pc = 0x6e8e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    // 0x6e8e08: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x6E8E08u;
    SET_GPR_U32(ctx, 31, 0x6E8E10u);
    ctx->pc = 0x6E8E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E08u;
    // 0x6e8e0c: 0xaf80c5fc  sw          $zero, -0x3A04($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952444), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x6E8E08u, 0x6E8E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E10u;
label_6e8e10:
    // 0x6e8e10: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x6e8e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6e8e14: 0xc11b2a8  jal         func_46CAA0
    ctx->pc = 0x6E8E14u;
    SET_GPR_U32(ctx, 31, 0x6E8E1Cu);
    ctx->pc = 0x6E8E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8E14u;
    // 0x6e8e18: 0xaf80c5f8  sw          $zero, -0x3A08($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952440), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CAA0u, 0x6E8E14u, 0x6E8E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8E1Cu;
label_6e8e1c:
    // 0x6e8e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8e20: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8E20u;
        // 0x6e8e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8E28u;
}
