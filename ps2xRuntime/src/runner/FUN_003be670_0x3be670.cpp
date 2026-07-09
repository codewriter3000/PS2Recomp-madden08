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

// Function: FUN_003be670
// Address: 0x3be670 - 0x3be78c
void FUN_003be670_0x3be670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be670_0x3be670");
#endif

    switch (ctx->pc) {
        case 0x3be670u: goto label_3be670;
        case 0x3be674u: goto label_3be674;
        case 0x3be678u: goto label_3be678;
        case 0x3be67cu: goto label_3be67c;
        case 0x3be680u: goto label_3be680;
        case 0x3be684u: goto label_3be684;
        case 0x3be688u: goto label_3be688;
        case 0x3be68cu: goto label_3be68c;
        case 0x3be690u: goto label_3be690;
        case 0x3be694u: goto label_3be694;
        case 0x3be698u: goto label_3be698;
        case 0x3be69cu: goto label_3be69c;
        case 0x3be6a0u: goto label_3be6a0;
        case 0x3be6a4u: goto label_3be6a4;
        case 0x3be6a8u: goto label_3be6a8;
        case 0x3be6acu: goto label_3be6ac;
        case 0x3be6b0u: goto label_3be6b0;
        case 0x3be6b4u: goto label_3be6b4;
        case 0x3be6b8u: goto label_3be6b8;
        case 0x3be6bcu: goto label_3be6bc;
        case 0x3be6c0u: goto label_3be6c0;
        case 0x3be6c4u: goto label_3be6c4;
        case 0x3be6c8u: goto label_3be6c8;
        case 0x3be6ccu: goto label_3be6cc;
        case 0x3be6d0u: goto label_3be6d0;
        case 0x3be6d4u: goto label_3be6d4;
        case 0x3be6d8u: goto label_3be6d8;
        case 0x3be6dcu: goto label_3be6dc;
        case 0x3be6e0u: goto label_3be6e0;
        case 0x3be6e4u: goto label_3be6e4;
        case 0x3be6e8u: goto label_3be6e8;
        case 0x3be6ecu: goto label_3be6ec;
        case 0x3be6f0u: goto label_3be6f0;
        case 0x3be6f4u: goto label_3be6f4;
        case 0x3be6f8u: goto label_3be6f8;
        case 0x3be6fcu: goto label_3be6fc;
        case 0x3be700u: goto label_3be700;
        case 0x3be704u: goto label_3be704;
        case 0x3be708u: goto label_3be708;
        case 0x3be70cu: goto label_3be70c;
        case 0x3be710u: goto label_3be710;
        case 0x3be714u: goto label_3be714;
        case 0x3be718u: goto label_3be718;
        case 0x3be71cu: goto label_3be71c;
        case 0x3be720u: goto label_3be720;
        case 0x3be724u: goto label_3be724;
        case 0x3be728u: goto label_3be728;
        case 0x3be72cu: goto label_3be72c;
        case 0x3be730u: goto label_3be730;
        case 0x3be734u: goto label_3be734;
        case 0x3be738u: goto label_3be738;
        case 0x3be73cu: goto label_3be73c;
        case 0x3be740u: goto label_3be740;
        case 0x3be744u: goto label_3be744;
        case 0x3be748u: goto label_3be748;
        case 0x3be74cu: goto label_3be74c;
        case 0x3be750u: goto label_3be750;
        case 0x3be754u: goto label_3be754;
        case 0x3be758u: goto label_3be758;
        case 0x3be75cu: goto label_3be75c;
        case 0x3be760u: goto label_3be760;
        case 0x3be764u: goto label_3be764;
        case 0x3be768u: goto label_3be768;
        case 0x3be76cu: goto label_3be76c;
        case 0x3be770u: goto label_3be770;
        case 0x3be774u: goto label_3be774;
        case 0x3be778u: goto label_3be778;
        case 0x3be77cu: goto label_3be77c;
        case 0x3be780u: goto label_3be780;
        case 0x3be784u: goto label_3be784;
        case 0x3be788u: goto label_3be788;
        default: break;
    }

    ctx->pc = 0x3be670u;

label_3be670:
    // 0x3be670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3be670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3be674:
    // 0x3be674: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x3be674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3be678:
    // 0x3be678: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3be678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3be67c:
    // 0x3be67c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3be67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3be680:
    // 0x3be680: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3be680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3be684:
    // 0x3be684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3be684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3be688:
    // 0x3be688: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3be688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3be68c:
    // 0x3be68c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3be68cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3be690:
    // 0x3be690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3be694:
    // 0x3be694: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3be694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3be698:
    // 0x3be698: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3be698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3be69c:
    // 0x3be69c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x3be69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_3be6a0:
    // 0x3be6a0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3be6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3be6a4:
    // 0x3be6a4: 0x8c73000c  lw          $s3, 0xC($v1)
    ctx->pc = 0x3be6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3be6a8:
    // 0x3be6a8: 0x8e720004  lw          $s2, 0x4($s3)
    ctx->pc = 0x3be6a8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3be6ac:
    // 0x3be6ac: 0x86420010  lh          $v0, 0x10($s2)
    ctx->pc = 0x3be6acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_3be6b0:
    // 0x3be6b0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x3be6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_3be6b4:
    // 0x3be6b4: 0xc117a02  jal         func_45E808
label_3be6b8:
    if (ctx->pc == 0x3BE6B8u) {
        ctx->pc = 0x3BE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6B4u;
        // 0x3be6b8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6BCu;
        goto label_3be6bc;
    }
    ctx->pc = 0x3BE6B4u;
    SET_GPR_U32(ctx, 31, 0x3BE6BCu);
    ctx->pc = 0x3BE6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6B4u;
    // 0x3be6b8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE6B4u, 0x3BE6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6BCu;
label_3be6bc:
    // 0x3be6bc: 0xc117170  jal         func_45C5C0
label_3be6c0:
    if (ctx->pc == 0x3BE6C0u) {
        ctx->pc = 0x3BE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6BCu;
        // 0x3be6c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6C4u;
        goto label_3be6c4;
    }
    ctx->pc = 0x3BE6BCu;
    SET_GPR_U32(ctx, 31, 0x3BE6C4u);
    ctx->pc = 0x3BE6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6BCu;
    // 0x3be6c0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE6BCu, 0x3BE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6C4u;
label_3be6c4:
    // 0x3be6c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be6c8:
    // 0x3be6c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be6cc:
    // 0x3be6cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be6d0:
    // 0x3be6d0: 0xc115ce6  jal         func_457398
label_3be6d4:
    if (ctx->pc == 0x3BE6D4u) {
        ctx->pc = 0x3BE6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6D0u;
        // 0x3be6d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6D8u;
        goto label_3be6d8;
    }
    ctx->pc = 0x3BE6D0u;
    SET_GPR_U32(ctx, 31, 0x3BE6D8u);
    ctx->pc = 0x3BE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6D0u;
    // 0x3be6d4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE6D0u, 0x3BE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6D8u;
label_3be6d8:
    // 0x3be6d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be6dc:
    // 0x3be6dc: 0xc0efb9e  jal         func_3BEE78
label_3be6e0:
    if (ctx->pc == 0x3BE6E0u) {
        ctx->pc = 0x3BE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE6DCu;
        // 0x3be6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE6E4u;
        goto label_3be6e4;
    }
    ctx->pc = 0x3BE6DCu;
    SET_GPR_U32(ctx, 31, 0x3BE6E4u);
    ctx->pc = 0x3BE6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE6DCu;
    // 0x3be6e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3BE6DCu, 0x3BE6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE6E4u;
label_3be6e4:
    // 0x3be6e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3be6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3be6e8:
    // 0x3be6e8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3be6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3be6ec:
    // 0x3be6ec: 0x246329b8  addiu       $v1, $v1, 0x29B8
    ctx->pc = 0x3be6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10680));
label_3be6f0:
    // 0x3be6f0: 0x244229e8  addiu       $v0, $v0, 0x29E8
    ctx->pc = 0x3be6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10728));
label_3be6f4:
    // 0x3be6f4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3be6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3be6f8:
    // 0x3be6f8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3be6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3be6fc:
    // 0x3be6fc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3be6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3be700:
    // 0x3be700: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3be700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3be704:
    // 0x3be704: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3be704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3be708:
    // 0x3be708: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3be708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3be70c:
    // 0x3be70c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3be70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3be710:
    // 0x3be710: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3be710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3be714:
    // 0x3be714: 0x40f809  jalr        $v0
label_3be718:
    if (ctx->pc == 0x3BE718u) {
        ctx->pc = 0x3BE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE714u;
        // 0x3be718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE71Cu;
        goto label_3be71c;
    }
    ctx->pc = 0x3BE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE71Cu);
        ctx->pc = 0x3BE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE714u;
        // 0x3be718: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE714u, 0x3BE71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE71Cu;
label_3be71c:
    // 0x3be71c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x3be71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_3be720:
    // 0x3be720: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x3be720u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3be724:
    // 0x3be724: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3be724u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3be728:
    // 0x3be728: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3be728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3be72c:
    // 0x3be72c: 0x40f809  jalr        $v0
label_3be730:
    if (ctx->pc == 0x3BE730u) {
        ctx->pc = 0x3BE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE72Cu;
        // 0x3be730: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE734u;
        goto label_3be734;
    }
    ctx->pc = 0x3BE72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BE734u);
        ctx->pc = 0x3BE730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE72Cu;
        // 0x3be730: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE72Cu, 0x3BE734u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE734u;
label_3be734:
    // 0x3be734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3be734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3be738:
    // 0x3be738: 0xc0ff86a  jal         func_3FE1A8
label_3be73c:
    if (ctx->pc == 0x3BE73Cu) {
        ctx->pc = 0x3BE73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE738u;
        // 0x3be73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE740u;
        goto label_3be740;
    }
    ctx->pc = 0x3BE738u;
    SET_GPR_U32(ctx, 31, 0x3BE740u);
    ctx->pc = 0x3BE73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE738u;
    // 0x3be73c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE1A8u, 0x3BE738u, 0x3BE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE740u;
label_3be740:
    // 0x3be740: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3be740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3be744:
    // 0x3be744: 0xc117a4c  jal         func_45E930
label_3be748:
    if (ctx->pc == 0x3BE748u) {
        ctx->pc = 0x3BE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE744u;
        // 0x3be748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE74Cu;
        goto label_3be74c;
    }
    ctx->pc = 0x3BE744u;
    SET_GPR_U32(ctx, 31, 0x3BE74Cu);
    ctx->pc = 0x3BE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE744u;
    // 0x3be748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE744u, 0x3BE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE74Cu;
label_3be74c:
    // 0x3be74c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3be74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3be750:
    // 0x3be750: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3be750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3be754:
    // 0x3be754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3be754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3be758:
    // 0x3be758: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3be758u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3be75c:
    // 0x3be75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3be760:
    // 0x3be760: 0x60f809  jalr        $v1
label_3be764:
    if (ctx->pc == 0x3BE764u) {
        ctx->pc = 0x3BE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE760u;
        // 0x3be764: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE768u;
        goto label_3be768;
    }
    ctx->pc = 0x3BE760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BE768u);
        ctx->pc = 0x3BE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE760u;
        // 0x3be764: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE760u, 0x3BE768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BE768u;
label_3be768:
    // 0x3be768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3be768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3be76c:
    // 0x3be76c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3be76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3be770:
    // 0x3be770: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3be770u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3be774:
    // 0x3be774: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3be774u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3be778:
    // 0x3be778: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3be778u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be77c:
    // 0x3be77c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3be77cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be780:
    // 0x3be780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3be784:
    // 0x3be784: 0x3e00008  jr          $ra
label_3be788:
    if (ctx->pc == 0x3BE788u) {
        ctx->pc = 0x3BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE784u;
        // 0x3be788: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BE78Cu;
        goto label_fallthrough_0x3be784;
    }
    ctx->pc = 0x3BE784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE784u;
        // 0x3be788: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3be784:
    ctx->pc = 0x3BE78Cu;
}
