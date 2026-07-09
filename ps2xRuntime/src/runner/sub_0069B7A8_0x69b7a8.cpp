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

// Function: sub_0069B7A8
// Address: 0x69b7a8 - 0x69b890
void sub_0069B7A8_0x69b7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B7A8_0x69b7a8");
#endif

    switch (ctx->pc) {
        case 0x69b7c8u: goto label_69b7c8;
        case 0x69b7dcu: goto label_69b7dc;
        case 0x69b7ecu: goto label_69b7ec;
        case 0x69b7f4u: goto label_69b7f4;
        case 0x69b83cu: goto label_69b83c;
        case 0x69b844u: goto label_69b844;
        case 0x69b858u: goto label_69b858;
        case 0x69b878u: goto label_69b878;
        default: break;
    }

    ctx->pc = 0x69b7a8u;

    // 0x69b7a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x69b7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x69b7ac: 0x3c054954  lui         $a1, 0x4954
    ctx->pc = 0x69b7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18772 << 16));
    // 0x69b7b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x69b7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x69b7b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b7b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x69b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x69b7bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x69b7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x69b7c0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x69B7C0u;
    SET_GPR_U32(ctx, 31, 0x69B7C8u);
    ctx->pc = 0x69B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B7C0u;
    // 0x69b7c4: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x69B7C0u, 0x69B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B7C8u;
label_69b7c8:
    // 0x69b7c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69B7C8u;
    {
        const bool branch_taken_0x69b7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B7C8u;
        // 0x69b7cc: 0x3c054954  lui         $a1, 0x4954 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18772 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b7c8) {
            ctx->pc = 0x69B7E4u;
            goto label_69b7e4;
        }
    }
    ctx->pc = 0x69B7D0u;
    // 0x69b7d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b7d4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x69B7D4u;
    SET_GPR_U32(ctx, 31, 0x69B7DCu);
    ctx->pc = 0x69B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B7D4u;
    // 0x69b7d8: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x69B7D4u, 0x69B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B7DCu;
label_69b7dc:
    // 0x69b7dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69b7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69b7e0: 0xa383b25c  sb          $v1, -0x4DA4($gp)
    ctx->pc = 0x69b7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947420), (uint8_t)GPR_U32(ctx, 3));
label_69b7e4:
    // 0x69b7e4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x69B7E4u;
    SET_GPR_U32(ctx, 31, 0x69B7ECu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x69B7E4u, 0x69B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B7ECu;
label_69b7ec:
    // 0x69b7ec: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x69B7ECu;
    SET_GPR_U32(ctx, 31, 0x69B7F4u);
    ctx->pc = 0x69B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B7ECu;
    // 0x69b7f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x69B7ECu, 0x69B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B7F4u;
label_69b7f4:
    // 0x69b7f4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x69b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x69b7f8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b7fc: 0x24633a10  addiu       $v1, $v1, 0x3A10
    ctx->pc = 0x69b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14864));
    // 0x69b800: 0x3c060093  lui         $a2, 0x93
    ctx->pc = 0x69b800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)147 << 16));
    // 0x69b804: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x69b804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b808: 0x247102f1  addiu       $s1, $v1, 0x2F1
    ctx->pc = 0x69b808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 753));
    // 0x69b80c: 0x246303ec  addiu       $v1, $v1, 0x3EC
    ctx->pc = 0x69b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1004));
    // 0x69b810: 0x2787b258  addiu       $a3, $gp, -0x4DA8
    ctx->pc = 0x69b810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294947416));
    // 0x69b814: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69b814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69b818: 0x250900fb  addiu       $t1, $t0, 0xFB
    ctx->pc = 0x69b818u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 251));
    // 0x69b81c: 0x250a01f6  addiu       $t2, $t0, 0x1F6
    ctx->pc = 0x69b81cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 8), 502));
    // 0x69b820: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x69b820u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b824: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x69b824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x69b828: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x69b828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x69b82c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x69b82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x69b830: 0x24c639f8  addiu       $a2, $a2, 0x39F8
    ctx->pc = 0x69b830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14840));
    // 0x69b834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B834u;
    SET_GPR_U32(ctx, 31, 0x69B83Cu);
    ctx->pc = 0x69B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B834u;
    // 0x69b838: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B834u, 0x69B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B83Cu;
label_69b83c:
    // 0x69b83c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x69B83Cu;
    SET_GPR_U32(ctx, 31, 0x69B844u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x69B83Cu, 0x69B844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B844u;
label_69b844:
    // 0x69b844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69b844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69b848: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x69B848u;
    {
        const bool branch_taken_0x69b848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B848u;
        // 0x69b84c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b848) {
            ctx->pc = 0x69B87Cu;
            goto label_69b87c;
        }
    }
    ctx->pc = 0x69B850u;
    // 0x69b850: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x69B850u;
    SET_GPR_U32(ctx, 31, 0x69B858u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x69B850u, 0x69B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B858u;
label_69b858:
    // 0x69b858: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69b858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69b85c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x69B85Cu;
    {
        const bool branch_taken_0x69b85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B85Cu;
        // 0x69b860: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b85c) {
            ctx->pc = 0x69B87Cu;
            goto label_69b87c;
        }
    }
    ctx->pc = 0x69B864u;
    // 0x69b864: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b86c: 0x24a5f770  addiu       $a1, $a1, -0x890
    ctx->pc = 0x69b86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965104));
    // 0x69b870: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x69B870u;
    SET_GPR_U32(ctx, 31, 0x69B878u);
    ctx->pc = 0x69B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B870u;
    // 0x69b874: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x69B870u, 0x69B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B878u;
label_69b878:
    // 0x69b878: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x69b878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_69b87c:
    // 0x69b87c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x69b87cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69b880: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x69b880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69b884: 0x3e00008  jr          $ra
    ctx->pc = 0x69B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B884u;
        // 0x69b888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B88Cu;
    // 0x69b88c: 0x0  nop
    ctx->pc = 0x69b88cu;
    // NOP
}
