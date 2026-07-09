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

// Function: FUN_003a9818
// Address: 0x3a9818 - 0x3a98f0
void FUN_003a9818_0x3a9818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9818_0x3a9818");
#endif

    switch (ctx->pc) {
        case 0x3a9818u: goto label_3a9818;
        case 0x3a981cu: goto label_3a981c;
        case 0x3a9820u: goto label_3a9820;
        case 0x3a9824u: goto label_3a9824;
        case 0x3a9828u: goto label_3a9828;
        case 0x3a982cu: goto label_3a982c;
        case 0x3a9830u: goto label_3a9830;
        case 0x3a9834u: goto label_3a9834;
        case 0x3a9838u: goto label_3a9838;
        case 0x3a983cu: goto label_3a983c;
        case 0x3a9840u: goto label_3a9840;
        case 0x3a9844u: goto label_3a9844;
        case 0x3a9848u: goto label_3a9848;
        case 0x3a984cu: goto label_3a984c;
        case 0x3a9850u: goto label_3a9850;
        case 0x3a9854u: goto label_3a9854;
        case 0x3a9858u: goto label_3a9858;
        case 0x3a985cu: goto label_3a985c;
        case 0x3a9860u: goto label_3a9860;
        case 0x3a9864u: goto label_3a9864;
        case 0x3a9868u: goto label_3a9868;
        case 0x3a986cu: goto label_3a986c;
        case 0x3a9870u: goto label_3a9870;
        case 0x3a9874u: goto label_3a9874;
        case 0x3a9878u: goto label_3a9878;
        case 0x3a987cu: goto label_3a987c;
        case 0x3a9880u: goto label_3a9880;
        case 0x3a9884u: goto label_3a9884;
        case 0x3a9888u: goto label_3a9888;
        case 0x3a988cu: goto label_3a988c;
        case 0x3a9890u: goto label_3a9890;
        case 0x3a9894u: goto label_3a9894;
        case 0x3a9898u: goto label_3a9898;
        case 0x3a989cu: goto label_3a989c;
        case 0x3a98a0u: goto label_3a98a0;
        case 0x3a98a4u: goto label_3a98a4;
        case 0x3a98a8u: goto label_3a98a8;
        case 0x3a98acu: goto label_3a98ac;
        case 0x3a98b0u: goto label_3a98b0;
        case 0x3a98b4u: goto label_3a98b4;
        case 0x3a98b8u: goto label_3a98b8;
        case 0x3a98bcu: goto label_3a98bc;
        case 0x3a98c0u: goto label_3a98c0;
        case 0x3a98c4u: goto label_3a98c4;
        case 0x3a98c8u: goto label_3a98c8;
        case 0x3a98ccu: goto label_3a98cc;
        case 0x3a98d0u: goto label_3a98d0;
        case 0x3a98d4u: goto label_3a98d4;
        case 0x3a98d8u: goto label_3a98d8;
        case 0x3a98dcu: goto label_3a98dc;
        case 0x3a98e0u: goto label_3a98e0;
        case 0x3a98e4u: goto label_3a98e4;
        case 0x3a98e8u: goto label_3a98e8;
        case 0x3a98ecu: goto label_3a98ec;
        default: break;
    }

    ctx->pc = 0x3a9818u;

label_3a9818:
    // 0x3a9818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a9818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3a981c:
    // 0x3a981c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3a981cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a9820:
    // 0x3a9820: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a9820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3a9824:
    // 0x3a9824: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x3a9824u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3a9828:
    // 0x3a9828: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a9828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3a982c:
    // 0x3a982c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a982cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a9830:
    // 0x3a9830: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3a9830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3a9834:
    // 0x3a9834: 0x24910004  addiu       $s1, $a0, 0x4
    ctx->pc = 0x3a9834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_3a9838:
    // 0x3a9838: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x3a9838u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_3a983c:
    // 0x3a983c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3a983cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a9840:
    // 0x3a9840: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3a9840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3a9844:
    // 0x3a9844: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3a9844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_3a9848:
    // 0x3a9848: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x3a9848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_3a984c:
    // 0x3a984c: 0xc0e3bbe  jal         func_38EEF8
label_3a9850:
    if (ctx->pc == 0x3A9850u) {
        ctx->pc = 0x3A9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A984Cu;
        // 0x3a9850: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9854u;
        goto label_3a9854;
    }
    ctx->pc = 0x3A984Cu;
    SET_GPR_U32(ctx, 31, 0x3A9854u);
    ctx->pc = 0x3A9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A984Cu;
    // 0x3a9850: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A984Cu, 0x3A9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9854u;
label_3a9854:
    // 0x3a9854: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x3a9854u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3a9858:
    // 0x3a9858: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3a9858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3a985c:
    // 0x3a985c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a9860:
    // 0x3a9860: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3a9860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3a9864:
    // 0x3a9864: 0xc1170f4  jal         func_45C3D0
label_3a9868:
    if (ctx->pc == 0x3A9868u) {
        ctx->pc = 0x3A9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9864u;
        // 0x3a9868: 0x24c65598  addiu       $a2, $a2, 0x5598 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A986Cu;
        goto label_3a986c;
    }
    ctx->pc = 0x3A9864u;
    SET_GPR_U32(ctx, 31, 0x3A986Cu);
    ctx->pc = 0x3A9868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9864u;
    // 0x3a9868: 0x24c65598  addiu       $a2, $a2, 0x5598 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A9864u, 0x3A986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A986Cu;
label_3a986c:
    // 0x3a986c: 0xc115ad6  jal         func_456B58
label_3a9870:
    if (ctx->pc == 0x3A9870u) {
        ctx->pc = 0x3A9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A986Cu;
        // 0x3a9870: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9874u;
        goto label_3a9874;
    }
    ctx->pc = 0x3A986Cu;
    SET_GPR_U32(ctx, 31, 0x3A9874u);
    ctx->pc = 0x3A9870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A986Cu;
    // 0x3a9870: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A986Cu, 0x3A9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9874u;
label_3a9874:
    // 0x3a9874: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a9874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a9878:
    // 0x3a9878: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a9878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a987c:
    // 0x3a987c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3a987cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a9880:
    // 0x3a9880: 0xa0f809  jalr        $a1
label_3a9884:
    if (ctx->pc == 0x3A9884u) {
        ctx->pc = 0x3A9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9880u;
        // 0x3a9884: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9888u;
        goto label_3a9888;
    }
    ctx->pc = 0x3A9880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A9888u);
        ctx->pc = 0x3A9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9880u;
        // 0x3a9884: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9880u, 0x3A9888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A9888u;
label_3a9888:
    // 0x3a9888: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a9888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a988c:
    // 0x3a988c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a988cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a9890:
    // 0x3a9890: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a9890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a9894:
    // 0x3a9894: 0xa0f809  jalr        $a1
label_3a9898:
    if (ctx->pc == 0x3A9898u) {
        ctx->pc = 0x3A9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9894u;
        // 0x3a9898: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A989Cu;
        goto label_3a989c;
    }
    ctx->pc = 0x3A9894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A989Cu);
        ctx->pc = 0x3A9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9894u;
        // 0x3a9898: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9894u, 0x3A989Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A989Cu;
label_3a989c:
    // 0x3a989c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3a989cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a98a0:
    // 0x3a98a0: 0x26101528  addiu       $s0, $s0, 0x1528
    ctx->pc = 0x3a98a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5416));
label_3a98a4:
    // 0x3a98a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a98a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a98a8:
    // 0x3a98a8: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x3a98a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_3a98ac:
    // 0x3a98ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a98acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a98b0:
    // 0x3a98b0: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x3a98b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_3a98b4:
    // 0x3a98b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3a98b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a98b8:
    // 0x3a98b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x3a98b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3a98bc:
    // 0x3a98bc: 0x60f809  jalr        $v1
label_3a98c0:
    if (ctx->pc == 0x3A98C0u) {
        ctx->pc = 0x3A98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98BCu;
        // 0x3a98c0: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A98C4u;
        goto label_3a98c4;
    }
    ctx->pc = 0x3A98BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A98C4u);
        ctx->pc = 0x3A98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98BCu;
        // 0x3a98c0: 0x24080080  addiu       $t0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A98BCu, 0x3A98C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A98C4u;
label_3a98c4:
    // 0x3a98c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a98c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a98c8:
    // 0x3a98c8: 0xc1eb932  jal         func_7AE4C8
label_3a98cc:
    if (ctx->pc == 0x3A98CCu) {
        ctx->pc = 0x3A98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98C8u;
        // 0x3a98cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A98D0u;
        goto label_3a98d0;
    }
    ctx->pc = 0x3A98C8u;
    SET_GPR_U32(ctx, 31, 0x3A98D0u);
    ctx->pc = 0x3A98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A98C8u;
    // 0x3a98cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A98C8u, 0x3A98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A98D0u;
label_3a98d0:
    // 0x3a98d0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_3a98d4:
    if (ctx->pc == 0x3A98D4u) {
        ctx->pc = 0x3A98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98D0u;
        // 0x3a98d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A98D8u;
        goto label_3a98d8;
    }
    ctx->pc = 0x3A98D0u;
    {
        const bool branch_taken_0x3a98d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98D0u;
        // 0x3a98d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a98d0) {
            ctx->pc = 0x3A98DCu;
            goto label_3a98dc;
        }
    }
    ctx->pc = 0x3A98D8u;
label_3a98d8:
    // 0x3a98d8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x3a98d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_3a98dc:
    // 0x3a98dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a98dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a98e0:
    // 0x3a98e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a98e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a98e4:
    // 0x3a98e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a98e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3a98e8:
    // 0x3a98e8: 0x3e00008  jr          $ra
label_3a98ec:
    if (ctx->pc == 0x3A98ECu) {
        ctx->pc = 0x3A98ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98E8u;
        // 0x3a98ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A98F0u;
        goto label_fallthrough_0x3a98e8;
    }
    ctx->pc = 0x3A98E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A98ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A98E8u;
        // 0x3a98ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A98E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a98e8:
    ctx->pc = 0x3A98F0u;
}
