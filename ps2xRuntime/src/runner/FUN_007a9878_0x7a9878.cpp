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

// Function: FUN_007a9878
// Address: 0x7a9878 - 0x7a9940
void FUN_007a9878_0x7a9878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a9878_0x7a9878");
#endif

    switch (ctx->pc) {
        case 0x7a9878u: goto label_7a9878;
        case 0x7a987cu: goto label_7a987c;
        case 0x7a9880u: goto label_7a9880;
        case 0x7a9884u: goto label_7a9884;
        case 0x7a9888u: goto label_7a9888;
        case 0x7a988cu: goto label_7a988c;
        case 0x7a9890u: goto label_7a9890;
        case 0x7a9894u: goto label_7a9894;
        case 0x7a9898u: goto label_7a9898;
        case 0x7a989cu: goto label_7a989c;
        case 0x7a98a0u: goto label_7a98a0;
        case 0x7a98a4u: goto label_7a98a4;
        case 0x7a98a8u: goto label_7a98a8;
        case 0x7a98acu: goto label_7a98ac;
        case 0x7a98b0u: goto label_7a98b0;
        case 0x7a98b4u: goto label_7a98b4;
        case 0x7a98b8u: goto label_7a98b8;
        case 0x7a98bcu: goto label_7a98bc;
        case 0x7a98c0u: goto label_7a98c0;
        case 0x7a98c4u: goto label_7a98c4;
        case 0x7a98c8u: goto label_7a98c8;
        case 0x7a98ccu: goto label_7a98cc;
        case 0x7a98d0u: goto label_7a98d0;
        case 0x7a98d4u: goto label_7a98d4;
        case 0x7a98d8u: goto label_7a98d8;
        case 0x7a98dcu: goto label_7a98dc;
        case 0x7a98e0u: goto label_7a98e0;
        case 0x7a98e4u: goto label_7a98e4;
        case 0x7a98e8u: goto label_7a98e8;
        case 0x7a98ecu: goto label_7a98ec;
        case 0x7a98f0u: goto label_7a98f0;
        case 0x7a98f4u: goto label_7a98f4;
        case 0x7a98f8u: goto label_7a98f8;
        case 0x7a98fcu: goto label_7a98fc;
        case 0x7a9900u: goto label_7a9900;
        case 0x7a9904u: goto label_7a9904;
        case 0x7a9908u: goto label_7a9908;
        case 0x7a990cu: goto label_7a990c;
        case 0x7a9910u: goto label_7a9910;
        case 0x7a9914u: goto label_7a9914;
        case 0x7a9918u: goto label_7a9918;
        case 0x7a991cu: goto label_7a991c;
        case 0x7a9920u: goto label_7a9920;
        case 0x7a9924u: goto label_7a9924;
        case 0x7a9928u: goto label_7a9928;
        case 0x7a992cu: goto label_7a992c;
        case 0x7a9930u: goto label_7a9930;
        case 0x7a9934u: goto label_7a9934;
        case 0x7a9938u: goto label_7a9938;
        case 0x7a993cu: goto label_7a993c;
        default: break;
    }

    ctx->pc = 0x7a9878u;

label_7a9878:
    // 0x7a9878: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a9878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7a987c:
    // 0x7a987c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7a9880:
    // 0x7a9880: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a9880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7a9884:
    // 0x7a9884: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x7a9884u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_7a9888:
    // 0x7a9888: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7a988c:
    // 0x7a988c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7a988cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7a9890:
    // 0x7a9890: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7a9894:
    // 0x7a9894: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7a9894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7a9898:
    // 0x7a9898: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a9898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7a989c:
    // 0x7a989c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x7a989cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7a98a0:
    // 0x7a98a0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a98a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7a98a4:
    // 0x7a98a4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7a98a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7a98a8:
    // 0x7a98a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a98a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7a98ac:
    // 0x7a98ac: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7a98acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7a98b0:
    // 0x7a98b0: 0x32228000  andi        $v0, $s1, 0x8000
    ctx->pc = 0x7a98b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32768);
label_7a98b4:
    // 0x7a98b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7a98b8:
    if (ctx->pc == 0x7A98B8u) {
        ctx->pc = 0x7A98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A98B4u;
        // 0x7a98b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A98BCu;
        goto label_7a98bc;
    }
    ctx->pc = 0x7A98B4u;
    {
        const bool branch_taken_0x7a98b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A98B4u;
        // 0x7a98b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a98b4) {
            ctx->pc = 0x7A98C4u;
            goto label_7a98c4;
        }
    }
    ctx->pc = 0x7A98BCu;
label_7a98bc:
    // 0x7a98bc: 0x10000016  b           . + 4 + (0x16 << 2)
label_7a98c0:
    if (ctx->pc == 0x7A98C0u) {
        ctx->pc = 0x7A98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A98BCu;
        // 0x7a98c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A98C4u;
        goto label_7a98c4;
    }
    ctx->pc = 0x7A98BCu;
    {
        const bool branch_taken_0x7a98bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A98BCu;
        // 0x7a98c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a98bc) {
            ctx->pc = 0x7A9918u;
            goto label_7a9918;
        }
    }
    ctx->pc = 0x7A98C4u;
label_7a98c4:
    // 0x7a98c4: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7a98c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
label_7a98c8:
    // 0x7a98c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a98c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a98cc:
    // 0x7a98cc: 0x26101668  addiu       $s0, $s0, 0x1668
    ctx->pc = 0x7a98ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5736));
label_7a98d0:
    // 0x7a98d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7a98d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7a98d4:
    // 0x7a98d4: 0xc1e9e74  jal         func_7A79D0
label_7a98d8:
    if (ctx->pc == 0x7A98D8u) {
        ctx->pc = 0x7A98D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A98D4u;
        // 0x7a98d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A98DCu;
        goto label_7a98dc;
    }
    ctx->pc = 0x7A98D4u;
    SET_GPR_U32(ctx, 31, 0x7A98DCu);
    ctx->pc = 0x7A98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A98D4u;
    // 0x7a98d8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x7A98D4u, 0x7A98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A98DCu;
label_7a98dc:
    // 0x7a98dc: 0x8f851a20  lw          $a1, 0x1A20($gp)
    ctx->pc = 0x7a98dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6688)));
label_7a98e0:
    // 0x7a98e0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x7a98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_7a98e4:
    // 0x7a98e4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7a98e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_7a98e8:
    // 0x7a98e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a98e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a98ec:
    // 0x7a98ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a98ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7a98f0:
    // 0x7a98f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7a98f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7a98f4:
    // 0x7a98f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x7a98f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7a98f8:
    // 0x7a98f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a98f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a98fc:
    // 0x7a98fc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7a98fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7a9900:
    // 0x7a9900: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7a9900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7a9904:
    // 0x7a9904: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x7a9904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_7a9908:
    // 0x7a9908: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a9908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7a990c:
    // 0x7a990c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a990cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7a9910:
    // 0x7a9910: 0x40f809  jalr        $v0
label_7a9914:
    if (ctx->pc == 0x7A9914u) {
        ctx->pc = 0x7A9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9910u;
        // 0x7a9914: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A9918u;
        goto label_7a9918;
    }
    ctx->pc = 0x7A9910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A9918u);
        ctx->pc = 0x7A9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9910u;
        // 0x7a9914: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9910u, 0x7A9918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A9918u;
label_7a9918:
    // 0x7a9918: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a9918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a991c:
    // 0x7a991c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a991cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7a9920:
    // 0x7a9920: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a9920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a9924:
    // 0x7a9924: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a9924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7a9928:
    // 0x7a9928: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a9928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7a992c:
    // 0x7a992c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a992cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7a9930:
    // 0x7a9930: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a9930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7a9934:
    // 0x7a9934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a9938:
    // 0x7a9938: 0x3e00008  jr          $ra
label_7a993c:
    if (ctx->pc == 0x7A993Cu) {
        ctx->pc = 0x7A993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9938u;
        // 0x7a993c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A9940u;
        goto label_fallthrough_0x7a9938;
    }
    ctx->pc = 0x7A9938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9938u;
        // 0x7a993c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a9938:
    ctx->pc = 0x7A9940u;
}
