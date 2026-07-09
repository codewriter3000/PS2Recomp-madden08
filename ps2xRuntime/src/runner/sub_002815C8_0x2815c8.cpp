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

// Function: sub_002815C8
// Address: 0x2815c8 - 0x2816d8
void sub_002815C8_0x2815c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002815C8_0x2815c8");
#endif

    switch (ctx->pc) {
        case 0x281600u: goto label_281600;
        case 0x281618u: goto label_281618;
        case 0x281620u: goto label_281620;
        case 0x281638u: goto label_281638;
        case 0x281654u: goto label_281654;
        case 0x281670u: goto label_281670;
        default: break;
    }

    ctx->pc = 0x2815c8u;

    // 0x2815c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2815c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2815cc: 0xaf80f430  sw          $zero, -0xBD0($gp)
    ctx->pc = 0x2815ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964272), GPR_U32(ctx, 0));
    // 0x2815d0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2815d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2815d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2815d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2815d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2815d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2815dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2815dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2815e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2815e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2815e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2815e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2815e8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2815e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2815ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2815ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2815f0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2815f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2815f4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2815f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2815f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2815F8u;
    SET_GPR_U32(ctx, 31, 0x281600u);
    ctx->pc = 0x2815FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2815F8u;
    // 0x2815fc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2815F8u, 0x281600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281600u;
label_281600:
    // 0x281600: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x281600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281604: 0x12400029  beqz        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x281604u;
    {
        const bool branch_taken_0x281604 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x281608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281604u;
        // 0x281608: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281604) {
            ctx->pc = 0x2816ACu;
            goto label_2816ac;
        }
    }
    ctx->pc = 0x28160Cu;
    // 0x28160c: 0x3c150016  lui         $s5, 0x16
    ctx->pc = 0x28160cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
    // 0x281610: 0x24541870  addiu       $s4, $v0, 0x1870
    ctx->pc = 0x281610u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 6256));
    // 0x281614: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x281614u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
label_281618:
    // 0x281618: 0xc194700  jal         func_651C00
    ctx->pc = 0x281618u;
    SET_GPR_U32(ctx, 31, 0x281620u);
    ctx->pc = 0x28161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281618u;
    // 0x28161c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x281618u, 0x281620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281620u;
label_281620:
    // 0x281620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x281620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281628: 0x26a53438  addiu       $a1, $s5, 0x3438
    ctx->pc = 0x281628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13368));
    // 0x28162c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28162cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281630u;
    SET_GPR_U32(ctx, 31, 0x281638u);
    ctx->pc = 0x281634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281630u;
    // 0x281634: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281630u, 0x281638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281638u;
label_281638:
    // 0x281638: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x281638u;
    {
        const bool branch_taken_0x281638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281638) {
            ctx->pc = 0x28163Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281638u;
            // 0x28163c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2816A0u;
            goto label_2816a0;
        }
    }
    ctx->pc = 0x281640u;
    // 0x281640: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x281640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281644: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x281644u;
    {
        const bool branch_taken_0x281644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281644u;
        // 0x281648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281644) {
            ctx->pc = 0x28169Cu;
            goto label_28169c;
        }
    }
    ctx->pc = 0x28164Cu;
    // 0x28164c: 0xc07bc2a  jal         func_1EF0A8
    ctx->pc = 0x28164Cu;
    SET_GPR_U32(ctx, 31, 0x281654u);
    ctx->pc = 0x281650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28164Cu;
    // 0x281650: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A8u, 0x28164Cu, 0x281654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281654u;
label_281654:
    // 0x281654: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x281654u;
    {
        const bool branch_taken_0x281654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x281654) {
            ctx->pc = 0x281658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281654u;
            // 0x281658: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2816A0u;
            goto label_2816a0;
        }
    }
    ctx->pc = 0x28165Cu;
    // 0x28165c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281660: 0x26653470  addiu       $a1, $s3, 0x3470
    ctx->pc = 0x281660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 13424));
    // 0x281664: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x281664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x281668: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x281668u;
    SET_GPR_U32(ctx, 31, 0x281670u);
    ctx->pc = 0x28166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281668u;
    // 0x28166c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x281668u, 0x281670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281670u;
label_281670:
    // 0x281670: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x281670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x281674: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x281674u;
    {
        const bool branch_taken_0x281674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x281674) {
            ctx->pc = 0x281678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281674u;
            // 0x281678: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28167Cu;
            goto label_28167c;
        }
    }
    ctx->pc = 0x28167Cu;
label_28167c:
    // 0x28167c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x28167cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x281680: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x281680u;
    {
        const bool branch_taken_0x281680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281680u;
        // 0x281684: 0x8f82f430  lw          $v0, -0xBD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281680) {
            ctx->pc = 0x28169Cu;
            goto label_28169c;
        }
    }
    ctx->pc = 0x281688u;
    // 0x281688: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x281688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x28168c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x28168cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x281690: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x281690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x281694: 0xaf82f430  sw          $v0, -0xBD0($gp)
    ctx->pc = 0x281694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964272), GPR_U32(ctx, 2));
    // 0x281698: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x281698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_28169c:
    // 0x28169c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28169cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2816a0:
    // 0x2816a0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x2816a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2816a4: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x2816A4u;
    {
        const bool branch_taken_0x2816a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2816a4) {
            ctx->pc = 0x281618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_281618;
        }
    }
    ctx->pc = 0x2816ACu;
label_2816ac:
    // 0x2816ac: 0x8f82f430  lw          $v0, -0xBD0($gp)
    ctx->pc = 0x2816acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964272)));
    // 0x2816b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2816b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2816b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2816b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2816b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2816b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2816bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2816bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2816c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2816c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2816c4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2816c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2816c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2816c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2816cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2816CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2816D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2816CCu;
        // 0x2816d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2816CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2816D4u;
    // 0x2816d4: 0x0  nop
    ctx->pc = 0x2816d4u;
    // NOP
}
