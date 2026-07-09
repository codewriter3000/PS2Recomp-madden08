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

// Function: sub_0034E688
// Address: 0x34e688 - 0x34e7c8
void sub_0034E688_0x34e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E688_0x34e688");
#endif

    switch (ctx->pc) {
        case 0x34e688u: goto label_34e688;
        case 0x34e68cu: goto label_34e68c;
        case 0x34e690u: goto label_34e690;
        case 0x34e694u: goto label_34e694;
        case 0x34e698u: goto label_34e698;
        case 0x34e69cu: goto label_34e69c;
        case 0x34e6a0u: goto label_34e6a0;
        case 0x34e6a4u: goto label_34e6a4;
        case 0x34e6a8u: goto label_34e6a8;
        case 0x34e6acu: goto label_34e6ac;
        case 0x34e6b0u: goto label_34e6b0;
        case 0x34e6b4u: goto label_34e6b4;
        case 0x34e6b8u: goto label_34e6b8;
        case 0x34e6bcu: goto label_34e6bc;
        case 0x34e6c0u: goto label_34e6c0;
        case 0x34e6c4u: goto label_34e6c4;
        case 0x34e6c8u: goto label_34e6c8;
        case 0x34e6ccu: goto label_34e6cc;
        case 0x34e6d0u: goto label_34e6d0;
        case 0x34e6d4u: goto label_34e6d4;
        case 0x34e6d8u: goto label_34e6d8;
        case 0x34e6dcu: goto label_34e6dc;
        case 0x34e6e0u: goto label_34e6e0;
        case 0x34e6e4u: goto label_34e6e4;
        case 0x34e6e8u: goto label_34e6e8;
        case 0x34e6ecu: goto label_34e6ec;
        case 0x34e6f0u: goto label_34e6f0;
        case 0x34e6f4u: goto label_34e6f4;
        case 0x34e6f8u: goto label_34e6f8;
        case 0x34e6fcu: goto label_34e6fc;
        case 0x34e700u: goto label_34e700;
        case 0x34e704u: goto label_34e704;
        case 0x34e708u: goto label_34e708;
        case 0x34e70cu: goto label_34e70c;
        case 0x34e710u: goto label_34e710;
        case 0x34e714u: goto label_34e714;
        case 0x34e718u: goto label_34e718;
        case 0x34e71cu: goto label_34e71c;
        case 0x34e720u: goto label_34e720;
        case 0x34e724u: goto label_34e724;
        case 0x34e728u: goto label_34e728;
        case 0x34e72cu: goto label_34e72c;
        case 0x34e730u: goto label_34e730;
        case 0x34e734u: goto label_34e734;
        case 0x34e738u: goto label_34e738;
        case 0x34e73cu: goto label_34e73c;
        case 0x34e740u: goto label_34e740;
        case 0x34e744u: goto label_34e744;
        case 0x34e748u: goto label_34e748;
        case 0x34e74cu: goto label_34e74c;
        case 0x34e750u: goto label_34e750;
        case 0x34e754u: goto label_34e754;
        case 0x34e758u: goto label_34e758;
        case 0x34e75cu: goto label_34e75c;
        case 0x34e760u: goto label_34e760;
        case 0x34e764u: goto label_34e764;
        case 0x34e768u: goto label_34e768;
        case 0x34e76cu: goto label_34e76c;
        case 0x34e770u: goto label_34e770;
        case 0x34e774u: goto label_34e774;
        case 0x34e778u: goto label_34e778;
        case 0x34e77cu: goto label_34e77c;
        case 0x34e780u: goto label_34e780;
        case 0x34e784u: goto label_34e784;
        case 0x34e788u: goto label_34e788;
        case 0x34e78cu: goto label_34e78c;
        case 0x34e790u: goto label_34e790;
        case 0x34e794u: goto label_34e794;
        case 0x34e798u: goto label_34e798;
        case 0x34e79cu: goto label_34e79c;
        case 0x34e7a0u: goto label_34e7a0;
        case 0x34e7a4u: goto label_34e7a4;
        case 0x34e7a8u: goto label_34e7a8;
        case 0x34e7acu: goto label_34e7ac;
        case 0x34e7b0u: goto label_34e7b0;
        case 0x34e7b4u: goto label_34e7b4;
        case 0x34e7b8u: goto label_34e7b8;
        case 0x34e7bcu: goto label_34e7bc;
        case 0x34e7c0u: goto label_34e7c0;
        case 0x34e7c4u: goto label_34e7c4;
        default: break;
    }

    ctx->pc = 0x34e688u;

label_34e688:
    // 0x34e688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34e68c:
    // 0x34e68c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34e68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34e690:
    // 0x34e690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34e694:
    // 0x34e694: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34e698:
    // 0x34e698: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34e69c:
    // 0x34e69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e6a0:
    // 0x34e6a0: 0xc115ad6  jal         func_456B58
label_34e6a4:
    if (ctx->pc == 0x34E6A4u) {
        ctx->pc = 0x34E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6A0u;
        // 0x34e6a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E6A8u;
        goto label_34e6a8;
    }
    ctx->pc = 0x34E6A0u;
    SET_GPR_U32(ctx, 31, 0x34E6A8u);
    ctx->pc = 0x34E6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E6A0u;
    // 0x34e6a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E6A0u, 0x34E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E6A8u;
label_34e6a8:
    // 0x34e6a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e6ac:
    // 0x34e6ac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e6acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e6b0:
    // 0x34e6b0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e6b4:
    // 0x34e6b4: 0xa0f809  jalr        $a1
label_34e6b8:
    if (ctx->pc == 0x34E6B8u) {
        ctx->pc = 0x34E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6B4u;
        // 0x34e6b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E6BCu;
        goto label_34e6bc;
    }
    ctx->pc = 0x34E6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E6BCu);
        ctx->pc = 0x34E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6B4u;
        // 0x34e6b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E6B4u, 0x34E6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E6BCu;
label_34e6bc:
    // 0x34e6bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e6c0:
    // 0x34e6c0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e6c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e6c4:
    // 0x34e6c4: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e6c8:
    // 0x34e6c8: 0xa0f809  jalr        $a1
label_34e6cc:
    if (ctx->pc == 0x34E6CCu) {
        ctx->pc = 0x34E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6C8u;
        // 0x34e6cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E6D0u;
        goto label_34e6d0;
    }
    ctx->pc = 0x34E6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E6D0u);
        ctx->pc = 0x34E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6C8u;
        // 0x34e6cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E6C8u, 0x34E6D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E6D0u;
label_34e6d0:
    // 0x34e6d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e6d4:
    // 0x34e6d4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x34e6d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_34e6d8:
    // 0x34e6d8: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x34e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_34e6dc:
    // 0x34e6dc: 0xa0f809  jalr        $a1
label_34e6e0:
    if (ctx->pc == 0x34E6E0u) {
        ctx->pc = 0x34E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6DCu;
        // 0x34e6e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E6E4u;
        goto label_34e6e4;
    }
    ctx->pc = 0x34E6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E6E4u);
        ctx->pc = 0x34E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6DCu;
        // 0x34e6e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E6DCu, 0x34E6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E6E4u;
label_34e6e4:
    // 0x34e6e4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x34e6e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e6e8:
    // 0x34e6e8: 0x8e720014  lw          $s2, 0x14($s3)
    ctx->pc = 0x34e6e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_34e6ec:
    // 0x34e6ec: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
label_34e6f0:
    if (ctx->pc == 0x34E6F0u) {
        ctx->pc = 0x34E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6ECu;
        // 0x34e6f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E6F4u;
        goto label_34e6f4;
    }
    ctx->pc = 0x34E6ECu;
    {
        const bool branch_taken_0x34e6ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6ECu;
        // 0x34e6f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e6ec) {
            ctx->pc = 0x34E780u;
            goto label_34e780;
        }
    }
    ctx->pc = 0x34E6F4u;
label_34e6f4:
    // 0x34e6f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34e6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e6f8:
    // 0x34e6f8: 0xc116efa  jal         func_45BBE8
label_34e6fc:
    if (ctx->pc == 0x34E6FCu) {
        ctx->pc = 0x34E6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E6F8u;
        // 0x34e6fc: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E700u;
        goto label_34e700;
    }
    ctx->pc = 0x34E6F8u;
    SET_GPR_U32(ctx, 31, 0x34E700u);
    ctx->pc = 0x34E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E6F8u;
    // 0x34e6fc: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34E6F8u, 0x34E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E700u;
label_34e700:
    // 0x34e700: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e704:
    // 0x34e704: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34e704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34e708:
    // 0x34e708: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34e708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34e70c:
    // 0x34e70c: 0xa0f809  jalr        $a1
label_34e710:
    if (ctx->pc == 0x34E710u) {
        ctx->pc = 0x34E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E70Cu;
        // 0x34e710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E714u;
        goto label_34e714;
    }
    ctx->pc = 0x34E70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E714u);
        ctx->pc = 0x34E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E70Cu;
        // 0x34e710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E70Cu, 0x34E714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E714u;
label_34e714:
    // 0x34e714: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e718:
    // 0x34e718: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x34e718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_34e71c:
    // 0x34e71c: 0x8c6500fc  lw          $a1, 0xFC($v1)
    ctx->pc = 0x34e71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_34e720:
    // 0x34e720: 0xa0f809  jalr        $a1
label_34e724:
    if (ctx->pc == 0x34E724u) {
        ctx->pc = 0x34E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E720u;
        // 0x34e724: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E728u;
        goto label_34e728;
    }
    ctx->pc = 0x34E720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E728u);
        ctx->pc = 0x34E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E720u;
        // 0x34e724: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E720u, 0x34E728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E728u;
label_34e728:
    // 0x34e728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34e728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e72c:
    // 0x34e72c: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
label_34e730:
    if (ctx->pc == 0x34E730u) {
        ctx->pc = 0x34E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E72Cu;
        // 0x34e730: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E734u;
        goto label_34e734;
    }
    ctx->pc = 0x34E72Cu;
    {
        const bool branch_taken_0x34e72c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e72c) {
            ctx->pc = 0x34E730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E72Cu;
            // 0x34e730: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E770u;
            goto label_34e770;
        }
    }
    ctx->pc = 0x34E734u;
label_34e734:
    // 0x34e734: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x34e734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34e738:
    // 0x34e738: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x34e738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_34e73c:
    // 0x34e73c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x34e73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_34e740:
    // 0x34e740: 0x40f809  jalr        $v0
label_34e744:
    if (ctx->pc == 0x34E744u) {
        ctx->pc = 0x34E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E740u;
        // 0x34e744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E748u;
        goto label_34e748;
    }
    ctx->pc = 0x34E740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E748u);
        ctx->pc = 0x34E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E740u;
        // 0x34e744: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E740u, 0x34E748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E748u;
label_34e748:
    // 0x34e748: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_34e74c:
    if (ctx->pc == 0x34E74Cu) {
        ctx->pc = 0x34E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E748u;
        // 0x34e74c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E750u;
        goto label_34e750;
    }
    ctx->pc = 0x34E748u;
    {
        const bool branch_taken_0x34e748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e748) {
            ctx->pc = 0x34E74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E748u;
            // 0x34e74c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E770u;
            goto label_34e770;
        }
    }
    ctx->pc = 0x34E750u;
label_34e750:
    // 0x34e750: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x34e750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34e754:
    // 0x34e754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e758:
    // 0x34e758: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e75c:
    // 0x34e75c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34e75cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34e760:
    // 0x34e760: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x34e760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34e764:
    // 0x34e764: 0x40f809  jalr        $v0
label_34e768:
    if (ctx->pc == 0x34E768u) {
        ctx->pc = 0x34E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E764u;
        // 0x34e768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E76Cu;
        goto label_34e76c;
    }
    ctx->pc = 0x34E764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E76Cu);
        ctx->pc = 0x34E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E764u;
        // 0x34e768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E764u, 0x34E76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E76Cu;
label_34e76c:
    // 0x34e76c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x34e76cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_34e770:
    // 0x34e770: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x34e770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34e774:
    // 0x34e774: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
label_34e778:
    if (ctx->pc == 0x34E778u) {
        ctx->pc = 0x34E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E774u;
        // 0x34e778: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E77Cu;
        goto label_34e77c;
    }
    ctx->pc = 0x34E774u;
    {
        const bool branch_taken_0x34e774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E774u;
        // 0x34e778: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e774) {
            ctx->pc = 0x34E6F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34e6f8;
        }
    }
    ctx->pc = 0x34E77Cu;
label_34e77c:
    // 0x34e77c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34e77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34e780:
    // 0x34e780: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34e780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34e784:
    // 0x34e784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34e784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e788:
    // 0x34e788: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34e788u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e78c:
    // 0x34e78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e790:
    // 0x34e790: 0x3e00008  jr          $ra
label_34e794:
    if (ctx->pc == 0x34E794u) {
        ctx->pc = 0x34E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E790u;
        // 0x34e794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E798u;
        goto label_34e798;
    }
    ctx->pc = 0x34E790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E790u;
        // 0x34e794: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E798u;
label_34e798:
    // 0x34e798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e79c:
    // 0x34e79c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e7a0:
    // 0x34e7a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e7a4:
    // 0x34e7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e7a8:
    // 0x34e7a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34e7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34e7ac:
    // 0x34e7ac: 0xc115d5a  jal         func_457568
label_34e7b0:
    if (ctx->pc == 0x34E7B0u) {
        ctx->pc = 0x34E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7ACu;
        // 0x34e7b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E7B4u;
        goto label_34e7b4;
    }
    ctx->pc = 0x34E7ACu;
    SET_GPR_U32(ctx, 31, 0x34E7B4u);
    ctx->pc = 0x34E7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E7ACu;
    // 0x34e7b0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E7ACu, 0x34E7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E7B4u;
label_34e7b4:
    // 0x34e7b4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x34e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_34e7b8:
    // 0x34e7b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e7bc:
    // 0x34e7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e7c0:
    // 0x34e7c0: 0x3e00008  jr          $ra
label_34e7c4:
    if (ctx->pc == 0x34E7C4u) {
        ctx->pc = 0x34E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7C0u;
        // 0x34e7c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E7C8u;
        goto label_fallthrough_0x34e7c0;
    }
    ctx->pc = 0x34E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E7C0u;
        // 0x34e7c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e7c0:
    ctx->pc = 0x34E7C8u;
}
