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

// Function: FUN_00244de8
// Address: 0x244de8 - 0x244e20
void FUN_00244de8_0x244de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244de8_0x244de8");
#endif

    switch (ctx->pc) {
        case 0x244e04u: goto label_244e04;
        default: break;
    }

    ctx->pc = 0x244de8u;

    // 0x244de8: 0x9782e286  lhu         $v0, -0x1D7A($gp)
    ctx->pc = 0x244de8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959750)));
    // 0x244dec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244df0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x244df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244df4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244DF4u;
    {
        const bool branch_taken_0x244df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244DF4u;
        // 0x244df8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244df4) {
            ctx->pc = 0x244E10u;
            goto label_244e10;
        }
    }
    ctx->pc = 0x244DFCu;
    // 0x244dfc: 0xc0913e4  jal         func_244F90
    ctx->pc = 0x244DFCu;
    SET_GPR_U32(ctx, 31, 0x244E04u);
    ctx->pc = 0x244F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F90u, 0x244DFCu, 0x244E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E04u;
label_244e04:
    // 0x244e04: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x244e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x244e08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x244E08u;
    {
        const bool branch_taken_0x244e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E08u;
        // 0x244e0c: 0x8c420904  lw          $v0, 0x904($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244e08) {
            ctx->pc = 0x244E14u;
            goto label_244e14;
        }
    }
    ctx->pc = 0x244E10u;
label_244e10:
    // 0x244e10: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x244e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_244e14:
    // 0x244e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244e18: 0x3e00008  jr          $ra
    ctx->pc = 0x244E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E18u;
        // 0x244e1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244E20u;
}
