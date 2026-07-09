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

// Function: FUN_00479d68
// Address: 0x479d68 - 0x479db0
void FUN_00479d68_0x479d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479d68_0x479d68");
#endif

    switch (ctx->pc) {
        case 0x479d84u: goto label_479d84;
        case 0x479d90u: goto label_479d90;
        default: break;
    }

    ctx->pc = 0x479d68u;

    // 0x479d68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x479d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x479d6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x479d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x479d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x479d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x479d74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x479d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479d7c: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x479D7Cu;
    SET_GPR_U32(ctx, 31, 0x479D84u);
    ctx->pc = 0x479D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479D7Cu;
    // 0x479d80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x479D7Cu, 0x479D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D84u;
label_479d84:
    // 0x479d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x479d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479d88: 0xc11e690  jal         func_479A40
    ctx->pc = 0x479D88u;
    SET_GPR_U32(ctx, 31, 0x479D90u);
    ctx->pc = 0x479D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479D88u;
    // 0x479d8c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A40u, 0x479D88u, 0x479D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D90u;
label_479d90:
    // 0x479d90: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x479d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x479d94: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x479d94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x479d98: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x479d98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x479d9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x479d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x479da0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x479da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479da8: 0x3e00008  jr          $ra
    ctx->pc = 0x479DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479DA8u;
        // 0x479dac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479DB0u;
}
