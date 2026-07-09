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

// Function: sub_003FF678
// Address: 0x3ff678 - 0x3ff708
void sub_003FF678_0x3ff678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FF678_0x3ff678");
#endif

    switch (ctx->pc) {
        case 0x3ff6c0u: goto label_3ff6c0;
        case 0x3ff6e4u: goto label_3ff6e4;
        default: break;
    }

    ctx->pc = 0x3ff678u;

    // 0x3ff678: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3ff678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3ff67c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3ff67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3ff680: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ff680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff684: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3ff684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3ff688: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ff688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff68c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x3ff68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff690: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3ff690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3ff694: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ff694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff698: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3ff698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3ff69c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3ff69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3ff6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3ff6a4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3ff6a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6a8: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x3ff6a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3ff6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3ff6b0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3ff6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x3ff6b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ff6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3ff6b8: 0xc0ffb58  jal         func_3FED60
    ctx->pc = 0x3FF6B8u;
    SET_GPR_U32(ctx, 31, 0x3FF6C0u);
    ctx->pc = 0x3FF6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF6B8u;
    // 0x3ff6bc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FED60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FED60u, 0x3FF6B8u, 0x3FF6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF6C0u;
label_3ff6c0:
    // 0x3ff6c0: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FF6C0u;
    {
        const bool branch_taken_0x3ff6c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3FF6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF6C0u;
        // 0x3ff6c4: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff6c0) {
            ctx->pc = 0x3FF6E4u;
            goto label_3ff6e4;
        }
    }
    ctx->pc = 0x3FF6C8u;
    // 0x3ff6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ff6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6cc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3ff6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ff6d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ff6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3ff6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6d8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3ff6d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff6dc: 0xc0ffd40  jal         func_3FF500
    ctx->pc = 0x3FF6DCu;
    SET_GPR_U32(ctx, 31, 0x3FF6E4u);
    ctx->pc = 0x3FF6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF6DCu;
    // 0x3ff6e0: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF500u, 0x3FF6DCu, 0x3FF6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF6E4u;
label_3ff6e4:
    // 0x3ff6e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3ff6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ff6e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3ff6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ff6ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3ff6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ff6f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3ff6f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ff6f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3ff6f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff6f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ff6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ff6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF6FCu;
        // 0x3ff700: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF704u;
    // 0x3ff704: 0x0  nop
    ctx->pc = 0x3ff704u;
    // NOP
}
