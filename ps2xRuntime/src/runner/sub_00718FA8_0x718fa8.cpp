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

// Function: sub_00718FA8
// Address: 0x718fa8 - 0x718fe0
void sub_00718FA8_0x718fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718FA8_0x718fa8");
#endif

    switch (ctx->pc) {
        case 0x718fc0u: goto label_718fc0;
        case 0x718fc8u: goto label_718fc8;
        case 0x718fd0u: goto label_718fd0;
        default: break;
    }

    ctx->pc = 0x718fa8u;

    // 0x718fa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x718fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x718fac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x718facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x718fb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x718fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718fb8: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x718FB8u;
    SET_GPR_U32(ctx, 31, 0x718FC0u);
    ctx->pc = 0x718FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718FB8u;
    // 0x718fbc: 0xa0628b60  sb          $v0, -0x74A0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294937440), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x718FB8u, 0x718FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718FC0u;
label_718fc0:
    // 0x718fc0: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x718FC0u;
    SET_GPR_U32(ctx, 31, 0x718FC8u);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x718FC0u, 0x718FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718FC8u;
label_718fc8:
    // 0x718fc8: 0xc19ffec  jal         func_67FFB0
    ctx->pc = 0x718FC8u;
    SET_GPR_U32(ctx, 31, 0x718FD0u);
    ctx->pc = 0x718FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718FC8u;
    // 0x718fcc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FFB0u, 0x718FC8u, 0x718FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718FD0u;
label_718fd0:
    // 0x718fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x718FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718FD4u;
        // 0x718fd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718FDCu;
    // 0x718fdc: 0x0  nop
    ctx->pc = 0x718fdcu;
    // NOP
}
