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

// Function: sub_007097F8
// Address: 0x7097f8 - 0x709920
void sub_007097F8_0x7097f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007097F8_0x7097f8");
#endif

    switch (ctx->pc) {
        case 0x709808u: goto label_709808;
        case 0x709860u: goto label_709860;
        case 0x709868u: goto label_709868;
        case 0x709894u: goto label_709894;
        case 0x7098b0u: goto label_7098b0;
        case 0x7098e4u: goto label_7098e4;
        case 0x7098fcu: goto label_7098fc;
        case 0x709904u: goto label_709904;
        default: break;
    }

    ctx->pc = 0x7097f8u;

    // 0x7097f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7097f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7097fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7097fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709800: 0xc1f2ba4  jal         func_7CAE90
    ctx->pc = 0x709800u;
    SET_GPR_U32(ctx, 31, 0x709808u);
    ctx->pc = 0x7CAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE90u, 0x709800u, 0x709808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709808u;
label_709808:
    // 0x709808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70980c: 0x3e00008  jr          $ra
    ctx->pc = 0x70980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70980Cu;
        // 0x709810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709814u;
    // 0x709814: 0x0  nop
    ctx->pc = 0x709814u;
    // NOP
    // 0x709818: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x709818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x70981c: 0x3e00008  jr          $ra
    ctx->pc = 0x70981Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70981Cu;
        // 0x709820: 0x2442e8d0  addiu       $v0, $v0, -0x1730 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70981Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709824u;
    // 0x709824: 0x0  nop
    ctx->pc = 0x709824u;
    // NOP
    // 0x709828: 0x3e00008  jr          $ra
    ctx->pc = 0x709828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709828u;
        // 0x70982c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709830u;
    // 0x709830: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709834: 0x3e00008  jr          $ra
    ctx->pc = 0x709834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709834u;
        // 0x709838: 0x24424300  addiu       $v0, $v0, 0x4300 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70983Cu;
    // 0x70983c: 0x0  nop
    ctx->pc = 0x70983cu;
    // NOP
    // 0x709840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x709840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x709844: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709848: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x709848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70984c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70984cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709854: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709858: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x709858u;
    SET_GPR_U32(ctx, 31, 0x709860u);
    ctx->pc = 0x70985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709858u;
    // 0x70985c: 0x24841ff8  addiu       $a0, $a0, 0x1FF8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x709858u, 0x709860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709860u;
label_709860:
    // 0x709860: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x709860u;
    SET_GPR_U32(ctx, 31, 0x709868u);
    ctx->pc = 0x709864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709860u;
    // 0x709864: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x709860u, 0x709868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709868u;
label_709868:
    // 0x709868: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x709868u;
    {
        const bool branch_taken_0x709868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709868u;
        // 0x70986c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709868) {
            ctx->pc = 0x7098B0u;
            goto label_7098b0;
        }
    }
    ctx->pc = 0x709870u;
    // 0x709870: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x709870u;
    {
        const bool branch_taken_0x709870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x709874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709870u;
        // 0x709874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709870) {
            ctx->pc = 0x709880u;
            goto label_709880;
        }
    }
    ctx->pc = 0x709878u;
    // 0x709878: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x709878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70987c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x70987cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_709880:
    // 0x709880: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x709880u;
    {
        const bool branch_taken_0x709880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x709880) {
            ctx->pc = 0x709884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x709880u;
            // 0x709884: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7098B4u;
            goto label_7098b4;
        }
    }
    ctx->pc = 0x709888u;
    // 0x709888: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x709888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x70988c: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x70988Cu;
    SET_GPR_U32(ctx, 31, 0x709894u);
    ctx->pc = 0x709890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70988Cu;
    // 0x709890: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x70988Cu, 0x709894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709894u;
label_709894:
    // 0x709894: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x709894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x709898: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x709898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x70989c: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x70989cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    // 0x7098a0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x7098a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7098a4: 0x34e70d40  ori         $a3, $a3, 0xD40
    ctx->pc = 0x7098a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3392);
    // 0x7098a8: 0xc1f6484  jal         func_7D9210
    ctx->pc = 0x7098A8u;
    SET_GPR_U32(ctx, 31, 0x7098B0u);
    ctx->pc = 0x7098ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098A8u;
    // 0x7098ac: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9210u, 0x7098A8u, 0x7098B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7098B0u;
label_7098b0:
    // 0x7098b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7098b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7098b4:
    // 0x7098b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7098b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7098b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7098b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7098bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7098BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7098C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7098BCu;
        // 0x7098c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7098BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7098C4u;
    // 0x7098c4: 0x0  nop
    ctx->pc = 0x7098c4u;
    // NOP
    // 0x7098c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7098c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7098cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7098ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7098d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7098d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7098d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7098d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7098d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098dc: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x7098DCu;
    SET_GPR_U32(ctx, 31, 0x7098E4u);
    ctx->pc = 0x7098E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098DCu;
    // 0x7098e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x7098DCu, 0x7098E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7098E4u;
label_7098e4:
    // 0x7098e4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7098e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7098e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7098e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7098ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7098f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7098f4: 0xc1f6484  jal         func_7D9210
    ctx->pc = 0x7098F4u;
    SET_GPR_U32(ctx, 31, 0x7098FCu);
    ctx->pc = 0x7098F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098F4u;
    // 0x7098f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9210u, 0x7098F4u, 0x7098FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7098FCu;
label_7098fc:
    // 0x7098fc: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7098FCu;
    SET_GPR_U32(ctx, 31, 0x709904u);
    ctx->pc = 0x709900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7098FCu;
    // 0x709900: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7098FCu, 0x709904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709904u;
label_709904:
    // 0x709904: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709908: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70990c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70990cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709914: 0x3e00008  jr          $ra
    ctx->pc = 0x709914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709914u;
        // 0x709918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70991Cu;
    // 0x70991c: 0x0  nop
    ctx->pc = 0x70991cu;
    // NOP
}
