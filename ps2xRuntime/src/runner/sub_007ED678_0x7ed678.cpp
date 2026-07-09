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

// Function: sub_007ED678
// Address: 0x7ed678 - 0x7ed770
void sub_007ED678_0x7ed678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ED678_0x7ed678");
#endif

    switch (ctx->pc) {
        case 0x7ed6d0u: goto label_7ed6d0;
        case 0x7ed6d8u: goto label_7ed6d8;
        case 0x7ed6ecu: goto label_7ed6ec;
        case 0x7ed6f4u: goto label_7ed6f4;
        case 0x7ed6fcu: goto label_7ed6fc;
        case 0x7ed70cu: goto label_7ed70c;
        case 0x7ed73cu: goto label_7ed73c;
        case 0x7ed754u: goto label_7ed754;
        default: break;
    }

    ctx->pc = 0x7ed678u;

    // 0x7ed678: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ed678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ed67c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ed67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ed680: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ed680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ed684: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ed684u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed688: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ed688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ed68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ed68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ed690: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ed690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ed694: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x7ed694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x7ed698: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ED698u;
    {
        const bool branch_taken_0x7ed698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED698u;
        // 0x7ed69c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed698) {
            ctx->pc = 0x7ED6BCu;
            goto label_7ed6bc;
        }
    }
    ctx->pc = 0x7ED6A0u;
    // 0x7ed6a0: 0x5220002d  beql        $s1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x7ED6A0u;
    {
        const bool branch_taken_0x7ed6a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ed6a0) {
            ctx->pc = 0x7ED6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED6A0u;
            // 0x7ed6a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED758u;
            goto label_7ed758;
        }
    }
    ctx->pc = 0x7ED6A8u;
    // 0x7ed6a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ed6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ed6ac: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x7ed6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7ed6b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ed6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ed6b4: 0x50620028  beql        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7ED6B4u;
    {
        const bool branch_taken_0x7ed6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ed6b4) {
            ctx->pc = 0x7ED6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED6B4u;
            // 0x7ed6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED758u;
            goto label_7ed758;
        }
    }
    ctx->pc = 0x7ED6BCu;
label_7ed6bc:
    // 0x7ed6bc: 0x86040006  lh          $a0, 0x6($s0)
    ctx->pc = 0x7ed6bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ed6c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7ed6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed6c4: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x7ed6c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ed6c8: 0xc1fbacc  jal         func_7EEB30
    ctx->pc = 0x7ED6C8u;
    SET_GPR_U32(ctx, 31, 0x7ED6D0u);
    ctx->pc = 0x7ED6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED6C8u;
    // 0x7ed6cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EEB30u, 0x7ED6C8u, 0x7ED6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED6D0u;
label_7ed6d0:
    // 0x7ed6d0: 0xc1fb842  jal         func_7EE108
    ctx->pc = 0x7ED6D0u;
    SET_GPR_U32(ctx, 31, 0x7ED6D8u);
    ctx->pc = 0x7EE108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE108u, 0x7ED6D0u, 0x7ED6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED6D8u;
label_7ed6d8:
    // 0x7ed6d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ed6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ed6dc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ED6DCu;
    {
        const bool branch_taken_0x7ed6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ed6dc) {
            ctx->pc = 0x7ED6F4u;
            goto label_7ed6f4;
        }
    }
    ctx->pc = 0x7ED6E4u;
    // 0x7ed6e4: 0xc1fb5dc  jal         func_7ED770
    ctx->pc = 0x7ED6E4u;
    SET_GPR_U32(ctx, 31, 0x7ED6ECu);
    ctx->pc = 0x7ED770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED770u, 0x7ED6E4u, 0x7ED6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED6ECu;
label_7ed6ec:
    // 0x7ed6ec: 0xc1fb840  jal         func_7EE100
    ctx->pc = 0x7ED6ECu;
    SET_GPR_U32(ctx, 31, 0x7ED6F4u);
    ctx->pc = 0x7ED6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED6ECu;
    // 0x7ed6f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE100u, 0x7ED6ECu, 0x7ED6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED6F4u;
label_7ed6f4:
    // 0x7ed6f4: 0xc1fb612  jal         func_7ED848
    ctx->pc = 0x7ED6F4u;
    SET_GPR_U32(ctx, 31, 0x7ED6FCu);
    ctx->pc = 0x7ED6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED6F4u;
    // 0x7ed6f8: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED848u, 0x7ED6F4u, 0x7ED6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED6FCu;
label_7ed6fc:
    // 0x7ed6fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7ed6fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ed700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed704: 0xc1fb560  jal         func_7ED580
    ctx->pc = 0x7ED704u;
    SET_GPR_U32(ctx, 31, 0x7ED70Cu);
    ctx->pc = 0x7ED708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED704u;
    // 0x7ed708: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED580u, 0x7ED704u, 0x7ED70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED70Cu;
label_7ed70c:
    // 0x7ed70c: 0x8f821f94  lw          $v0, 0x1F94($gp)
    ctx->pc = 0x7ed70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8084)));
    // 0x7ed710: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ed710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ed714: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ED714u;
    {
        const bool branch_taken_0x7ed714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED714u;
        // 0x7ed718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed714) {
            ctx->pc = 0x7ED744u;
            goto label_7ed744;
        }
    }
    ctx->pc = 0x7ED71Cu;
    // 0x7ed71c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ed71cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ed720: 0x3042000c  andi        $v0, $v0, 0xC
    ctx->pc = 0x7ed720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)12);
    // 0x7ed724: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ED724u;
    {
        const bool branch_taken_0x7ed724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ED728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED724u;
        // 0x7ed728: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed724) {
            ctx->pc = 0x7ED748u;
            goto label_7ed748;
        }
    }
    ctx->pc = 0x7ED72Cu;
    // 0x7ed72c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ed72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed730: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7ed730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed734: 0xc1fb4cc  jal         func_7ED330
    ctx->pc = 0x7ED734u;
    SET_GPR_U32(ctx, 31, 0x7ED73Cu);
    ctx->pc = 0x7ED738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED734u;
    // 0x7ed738: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED330u, 0x7ED734u, 0x7ED73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED73Cu;
label_7ed73c:
    // 0x7ed73c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7ED73Cu;
    {
        const bool branch_taken_0x7ed73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ED740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED73Cu;
        // 0x7ed740: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed73c) {
            ctx->pc = 0x7ED758u;
            goto label_7ed758;
        }
    }
    ctx->pc = 0x7ED744u;
label_7ed744:
    // 0x7ed744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ed744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7ed748:
    // 0x7ed748: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7ed748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed74c: 0xc1fb43c  jal         func_7ED0F0
    ctx->pc = 0x7ED74Cu;
    SET_GPR_U32(ctx, 31, 0x7ED754u);
    ctx->pc = 0x7ED750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED74Cu;
    // 0x7ed750: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0F0u, 0x7ED74Cu, 0x7ED754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED754u;
label_7ed754:
    // 0x7ed754: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ed754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ed758:
    // 0x7ed758: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ed758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ed75c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ed75cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ed760: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ed760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ed764: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED764u;
        // 0x7ed768: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED76Cu;
    // 0x7ed76c: 0x0  nop
    ctx->pc = 0x7ed76cu;
    // NOP
}
