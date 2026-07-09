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

// Function: FUN_006fb000
// Address: 0x6fb000 - 0x6fb040
void FUN_006fb000_0x6fb000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb000_0x6fb000");
#endif

    switch (ctx->pc) {
        case 0x6fb030u: goto label_6fb030;
        default: break;
    }

    ctx->pc = 0x6fb000u;

    // 0x6fb000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb004: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb00c: 0x24428198  addiu       $v0, $v0, -0x7E68
    ctx->pc = 0x6fb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934936));
    // 0x6fb010: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fb010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fb014: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6fb014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fb018: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x6fb018u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9381C4u));
    // 0x6fb01c: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x6fb01cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9381A8u));
    // 0x6fb020: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb024: 0xac232a2c  sw          $v1, 0x2A2C($at)
    ctx->pc = 0x6fb024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A2Cu, _value); } while (0);
    // 0x6fb028: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FB028u;
    SET_GPR_U32(ctx, 31, 0x6FB030u);
    ctx->pc = 0x6FB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB028u;
    // 0x6fb02c: 0xaf8652b8  sw          $a2, 0x52B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21176), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FB028u, 0x6FB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB030u;
label_6fb030:
    // 0x6fb030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb034: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb038: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB038u;
        // 0x6fb03c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB040u;
}
