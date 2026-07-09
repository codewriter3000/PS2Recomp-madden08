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

// Function: FUN_005bb620
// Address: 0x5bb620 - 0x5bb700
void FUN_005bb620_0x5bb620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bb620_0x5bb620");
#endif

    switch (ctx->pc) {
        case 0x5bb644u: goto label_5bb644;
        case 0x5bb668u: goto label_5bb668;
        case 0x5bb688u: goto label_5bb688;
        case 0x5bb69cu: goto label_5bb69c;
        case 0x5bb6acu: goto label_5bb6ac;
        case 0x5bb6ccu: goto label_5bb6cc;
        case 0x5bb6d4u: goto label_5bb6d4;
        case 0x5bb6e4u: goto label_5bb6e4;
        default: break;
    }

    ctx->pc = 0x5bb620u;

    // 0x5bb620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5bb620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5bb624: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5bb624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5bb628: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5bb628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5bb62c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5bb62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5bb630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5bb630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb638: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bb638u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb63c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5BB63Cu;
    SET_GPR_U32(ctx, 31, 0x5BB644u);
    ctx->pc = 0x5BB640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB63Cu;
    // 0x5bb640: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5BB63Cu, 0x5BB644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB644u;
label_5bb644:
    // 0x5bb644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bb644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb648: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BB648u;
    {
        const bool branch_taken_0x5bb648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb648) {
            ctx->pc = 0x5BB64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB648u;
            // 0x5bb64c: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB658u;
            goto label_5bb658;
        }
    }
    ctx->pc = 0x5BB650u;
    // 0x5bb650: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5BB650u;
    {
        const bool branch_taken_0x5bb650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB650u;
        // 0x5bb654: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb650) {
            ctx->pc = 0x5BB6E4u;
            goto label_5bb6e4;
        }
    }
    ctx->pc = 0x5BB658u;
label_5bb658:
    // 0x5bb658: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BB658u;
    {
        const bool branch_taken_0x5bb658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bb658) {
            ctx->pc = 0x5BB65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BB658u;
            // 0x5bb65c: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BB670u;
            goto label_5bb670;
        }
    }
    ctx->pc = 0x5BB660u;
    // 0x5bb660: 0xc17099a  jal         func_5C2668
    ctx->pc = 0x5BB660u;
    SET_GPR_U32(ctx, 31, 0x5BB668u);
    ctx->pc = 0x5C2668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2668u, 0x5BB660u, 0x5BB668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB668u;
label_5bb668:
    // 0x5bb668: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BB668u;
    {
        const bool branch_taken_0x5bb668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB668u;
        // 0x5bb66c: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb668) {
            ctx->pc = 0x5BB6BCu;
            goto label_5bb6bc;
        }
    }
    ctx->pc = 0x5BB670u;
label_5bb670:
    // 0x5bb670: 0x2403dfff  addiu       $v1, $zero, -0x2001
    ctx->pc = 0x5bb670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x5bb674: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5bb674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5bb678: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5bb678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5bb67c: 0xa2320001  sb          $s2, 0x1($s1)
    ctx->pc = 0x5bb67cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x5bb680: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5BB680u;
    SET_GPR_U32(ctx, 31, 0x5BB688u);
    ctx->pc = 0x5BB684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB680u;
    // 0x5bb684: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5BB680u, 0x5BB688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB688u;
label_5bb688:
    // 0x5bb688: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5bb688u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb68c: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x5BB68Cu;
    {
        const bool branch_taken_0x5bb68c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB68Cu;
        // 0x5bb690: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb68c) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB694u;
    // 0x5bb694: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x5BB694u;
    SET_GPR_U32(ctx, 31, 0x5BB69Cu);
    ctx->pc = 0x5BB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB694u;
    // 0x5bb698: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x5BB694u, 0x5BB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB69Cu;
label_5bb69c:
    // 0x5bb69c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5BB69Cu;
    {
        const bool branch_taken_0x5bb69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB69Cu;
        // 0x5bb6a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb69c) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB6A4u;
    // 0x5bb6a4: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x5BB6A4u;
    SET_GPR_U32(ctx, 31, 0x5BB6ACu);
    ctx->pc = 0x5BB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB6A4u;
    // 0x5bb6a8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x5BB6A4u, 0x5BB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6ACu;
label_5bb6ac:
    // 0x5bb6ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5bb6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb6b0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5bb6b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5bb6b4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5BB6B4u;
    {
        const bool branch_taken_0x5bb6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6B4u;
        // 0x5bb6b8: 0x3900a  movz        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb6b4) {
            ctx->pc = 0x5BB6E4u;
            goto label_5bb6e4;
        }
    }
    ctx->pc = 0x5BB6BCu;
label_5bb6bc:
    // 0x5bb6bc: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x5bb6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x5bb6c0: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x5bb6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x5bb6c4: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x5BB6C4u;
    SET_GPR_U32(ctx, 31, 0x5BB6CCu);
    ctx->pc = 0x5BB6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB6C4u;
    // 0x5bb6c8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x5BB6C4u, 0x5BB6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6CCu;
label_5bb6cc:
    // 0x5bb6cc: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x5BB6CCu;
    SET_GPR_U32(ctx, 31, 0x5BB6D4u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x5BB6CCu, 0x5BB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6D4u;
label_5bb6d4:
    // 0x5bb6d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB6D4u;
    {
        const bool branch_taken_0x5bb6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BB6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6D4u;
        // 0x5bb6d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb6d4) {
            ctx->pc = 0x5BB6E8u;
            goto label_5bb6e8;
        }
    }
    ctx->pc = 0x5BB6DCu;
    // 0x5bb6dc: 0xc14d25c  jal         func_534970
    ctx->pc = 0x5BB6DCu;
    SET_GPR_U32(ctx, 31, 0x5BB6E4u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BB6DCu, 0x5BB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB6E4u;
label_5bb6e4:
    // 0x5bb6e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5bb6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5bb6e8:
    // 0x5bb6e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5bb6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bb6ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5bb6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bb6f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5bb6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bb6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB6F8u;
        // 0x5bb6fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB700u;
}
