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

// Function: FUN_00366d40
// Address: 0x366d40 - 0x366d7c
void FUN_00366d40_0x366d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366d40_0x366d40");
#endif

    switch (ctx->pc) {
        case 0x366d64u: goto label_366d64;
        case 0x366d6cu: goto label_366d6c;
        default: break;
    }

    ctx->pc = 0x366d40u;

    // 0x366d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x366d44: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x366d48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x366d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x366d50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x366d54: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x366d58: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x366d5c: 0xc0fa544  jal         func_3E9510
    ctx->pc = 0x366D5Cu;
    SET_GPR_U32(ctx, 31, 0x366D64u);
    ctx->pc = 0x366D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D5Cu;
    // 0x366d60: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x366D5Cu, 0x366D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D64u;
label_366d64:
    // 0x366d64: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x366D64u;
    SET_GPR_U32(ctx, 31, 0x366D6Cu);
    ctx->pc = 0x366D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D64u;
    // 0x366d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366D64u, 0x366D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366D6Cu;
label_366d6c:
    // 0x366d6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366d74: 0x3e00008  jr          $ra
    ctx->pc = 0x366D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D74u;
        // 0x366d78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366D7Cu;
}
