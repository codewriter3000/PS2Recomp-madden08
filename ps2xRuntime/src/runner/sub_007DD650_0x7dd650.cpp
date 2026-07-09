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

// Function: sub_007DD650
// Address: 0x7dd650 - 0x7dd690
void sub_007DD650_0x7dd650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD650_0x7dd650");
#endif

    switch (ctx->pc) {
        case 0x7dd674u: goto label_7dd674;
        default: break;
    }

    ctx->pc = 0x7dd650u;

    // 0x7dd650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dd650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dd654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dd654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd658: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dd658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dd65c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7dd65cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dd660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dd664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7dd664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dd668: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7dd668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7dd66c: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x7DD66Cu;
    SET_GPR_U32(ctx, 31, 0x7DD674u);
    ctx->pc = 0x7DD670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DD66Cu;
    // 0x7dd670: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x7DD66Cu, 0x7DD674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DD674u;
label_7dd674:
    // 0x7dd674: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7dd674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7dd678: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dd678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dd67c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dd67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dd680: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD680u;
        // 0x7dd684: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD688u;
    // 0x7dd688: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dd688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dd68c: 0x0  nop
    ctx->pc = 0x7dd68cu;
    // NOP
}
