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

// Function: sub_007F9750
// Address: 0x7f9750 - 0x7f97d8
void sub_007F9750_0x7f9750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9750_0x7f9750");
#endif

    switch (ctx->pc) {
        case 0x7f9788u: goto label_7f9788;
        case 0x7f97a4u: goto label_7f97a4;
        case 0x7f97bcu: goto label_7f97bc;
        default: break;
    }

    ctx->pc = 0x7f9750u;

    // 0x7f9750: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f9750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f9754: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f9754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f9758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f9758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f975c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7f975cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9760: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f9760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f9764: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f9764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9768: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f9768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f976c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F976Cu;
    {
        const bool branch_taken_0x7f976c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F976Cu;
        // 0x7f9770: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f976c) {
            ctx->pc = 0x7F977Cu;
            goto label_7f977c;
        }
    }
    ctx->pc = 0x7F9774u;
    // 0x7f9774: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F9774u;
    {
        const bool branch_taken_0x7f9774 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9774) {
            ctx->pc = 0x7F9778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9774u;
            // 0x7f9778: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F977Cu;
            goto label_7f977c;
        }
    }
    ctx->pc = 0x7F977Cu;
label_7f977c:
    // 0x7f977c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f977cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f9780: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F9780u;
    SET_GPR_U32(ctx, 31, 0x7F9788u);
    ctx->pc = 0x7F9784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9780u;
    // 0x7f9784: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F9780u, 0x7F9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9788u;
label_7f9788:
    // 0x7f9788: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F9788u;
    {
        const bool branch_taken_0x7f9788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9788u;
        // 0x7f978c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9788) {
            ctx->pc = 0x7F97BCu;
            goto label_7f97bc;
        }
    }
    ctx->pc = 0x7F9790u;
    // 0x7f9790: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f9790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9794: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7f9794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9798: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x7f9798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x7f979c: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F979Cu;
    SET_GPR_U32(ctx, 31, 0x7F97A4u);
    ctx->pc = 0x7F97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F979Cu;
    // 0x7f97a0: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F979Cu, 0x7F97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F97A4u;
label_7f97a4:
    // 0x7f97a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F97A4u;
    {
        const bool branch_taken_0x7f97a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F97A4u;
        // 0x7f97a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f97a4) {
            ctx->pc = 0x7F97BCu;
            goto label_7f97bc;
        }
    }
    ctx->pc = 0x7F97ACu;
    // 0x7f97ac: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f97acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f97b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7f97b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f97b4: 0xc2038d8  jal         func_80E360
    ctx->pc = 0x7F97B4u;
    SET_GPR_U32(ctx, 31, 0x7F97BCu);
    ctx->pc = 0x7F97B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F97B4u;
    // 0x7f97b8: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E360u, 0x7F97B4u, 0x7F97BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F97BCu;
label_7f97bc:
    // 0x7f97bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f97bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f97c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f97c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f97c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f97c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f97c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f97c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f97cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F97CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F97CCu;
        // 0x7f97d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F97CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F97D4u;
    // 0x7f97d4: 0x0  nop
    ctx->pc = 0x7f97d4u;
    // NOP
}
