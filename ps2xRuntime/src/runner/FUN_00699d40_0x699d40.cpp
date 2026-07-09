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

// Function: FUN_00699d40
// Address: 0x699d40 - 0x699d7c
void FUN_00699d40_0x699d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699d40_0x699d40");
#endif

    switch (ctx->pc) {
        case 0x699d6cu: goto label_699d6c;
        default: break;
    }

    ctx->pc = 0x699d40u;

    // 0x699d40: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x699d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x699d44: 0x8c632948  lw          $v1, 0x2948($v1)
    ctx->pc = 0x699d44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912948u));
    // 0x699d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699d54: 0xa782b210  sh          $v0, -0x4DF0($gp)
    ctx->pc = 0x699d54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294947344), (uint16_t)GPR_U32(ctx, 2));
    // 0x699d58: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x699d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x699d5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699d60: 0xac232940  sw          $v1, 0x2940($at)
    ctx->pc = 0x699d60u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912940u, _value); } while (0);
    // 0x699d64: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x699D64u;
    SET_GPR_U32(ctx, 31, 0x699D6Cu);
    ctx->pc = 0x699D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699D64u;
    // 0x699d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x699D64u, 0x699D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699D6Cu;
label_699d6c:
    // 0x699d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x699d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x699d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x699d74: 0x3e00008  jr          $ra
    ctx->pc = 0x699D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D74u;
        // 0x699d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699D7Cu;
}
