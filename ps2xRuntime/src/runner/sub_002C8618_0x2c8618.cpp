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

// Function: sub_002C8618
// Address: 0x2c8618 - 0x2c8730
void sub_002C8618_0x2c8618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8618_0x2c8618");
#endif

    switch (ctx->pc) {
        case 0x2c8648u: goto label_2c8648;
        case 0x2c8680u: goto label_2c8680;
        case 0x2c8690u: goto label_2c8690;
        case 0x2c86a4u: goto label_2c86a4;
        case 0x2c86acu: goto label_2c86ac;
        case 0x2c86b8u: goto label_2c86b8;
        case 0x2c86c0u: goto label_2c86c0;
        case 0x2c86d0u: goto label_2c86d0;
        case 0x2c8710u: goto label_2c8710;
        default: break;
    }

    ctx->pc = 0x2c8618u;

    // 0x2c8618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c8618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c861c: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2c861cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2c8620: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c8620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c8624: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c8624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c8628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c862c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c862cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c8630: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2c8630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c8634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c8638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c863c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2c863cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2c8640: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2C8640u;
    SET_GPR_U32(ctx, 31, 0x2C8648u);
    ctx->pc = 0x2C8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8640u;
    // 0x2c8644: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2C8640u, 0x2C8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8648u;
label_2c8648:
    // 0x2c8648: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x2c8648u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c864c: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c864cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c8650: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2C8650u;
    {
        const bool branch_taken_0x2c8650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8650u;
        // 0x2c8654: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8650) {
            ctx->pc = 0x2C8710u;
            goto label_2c8710;
        }
    }
    ctx->pc = 0x2C8658u;
    // 0x2c8658: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2c8658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2c865c: 0x244260b0  addiu       $v0, $v0, 0x60B0
    ctx->pc = 0x2c865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24752));
    // 0x2c8660: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c8660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c8664: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c8664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c8668: 0x800008  jr          $a0
    ctx->pc = 0x2C8668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C8670u: goto label_2c8670;
            case 0x2C8678u: goto label_2c8678;
            case 0x2C86D8u: goto label_2c86d8;
            case 0x2C8710u: goto label_2c8710;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8668u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C8670u;
label_2c8670:
    // 0x2c8670: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C8670u;
    {
        const bool branch_taken_0x2c8670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8670u;
        // 0x2c8674: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8670) {
            ctx->pc = 0x2C8710u;
            goto label_2c8710;
        }
    }
    ctx->pc = 0x2C8678u;
label_2c8678:
    // 0x2c8678: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C8678u;
    SET_GPR_U32(ctx, 31, 0x2C8680u);
    ctx->pc = 0x2C867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8678u;
    // 0x2c867c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C8678u, 0x2C8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8680u;
label_2c8680:
    // 0x2c8680: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C8680u;
    {
        const bool branch_taken_0x2c8680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8680u;
        // 0x2c8684: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8680) {
            ctx->pc = 0x2C8714u;
            goto label_2c8714;
        }
    }
    ctx->pc = 0x2C8688u;
    // 0x2c8688: 0xc0b2114  jal         func_2C8450
    ctx->pc = 0x2C8688u;
    SET_GPR_U32(ctx, 31, 0x2C8690u);
    ctx->pc = 0x2C8450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8450u, 0x2C8688u, 0x2C8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8690u;
label_2c8690:
    // 0x2c8690: 0x8f82071c  lw          $v0, 0x71C($gp)
    ctx->pc = 0x2c8690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1820)));
    // 0x2c8694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C8694u;
    {
        const bool branch_taken_0x2c8694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8694u;
        // 0x2c8698: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8694) {
            ctx->pc = 0x2C86B8u;
            goto label_2c86b8;
        }
    }
    ctx->pc = 0x2C869Cu;
    // 0x2c869c: 0xc1c2510  jal         func_709440
    ctx->pc = 0x2C869Cu;
    SET_GPR_U32(ctx, 31, 0x2C86A4u);
    ctx->pc = 0x2C86A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C869Cu;
    // 0x2c86a0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C869Cu, 0x2C86A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C86A4u;
label_2c86a4:
    // 0x2c86a4: 0xc1f2a06  jal         func_7CA818
    ctx->pc = 0x2C86A4u;
    SET_GPR_U32(ctx, 31, 0x2C86ACu);
    ctx->pc = 0x7CA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA818u, 0x2C86A4u, 0x2C86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C86ACu;
label_2c86ac:
    // 0x2c86ac: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c86acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c86b0: 0xc1c25fe  jal         func_7097F8
    ctx->pc = 0x2C86B0u;
    SET_GPR_U32(ctx, 31, 0x2C86B8u);
    ctx->pc = 0x2C86B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C86B0u;
    // 0x2c86b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F8u, 0x2C86B0u, 0x2C86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C86B8u;
label_2c86b8:
    // 0x2c86b8: 0xc1f2c0e  jal         func_7CB038
    ctx->pc = 0x2C86B8u;
    SET_GPR_U32(ctx, 31, 0x2C86C0u);
    ctx->pc = 0x2C86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C86B8u;
    // 0x2c86bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CB038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB038u, 0x2C86B8u, 0x2C86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C86C0u;
label_2c86c0:
    // 0x2c86c0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C86C0u;
    {
        const bool branch_taken_0x2c86c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C86C0u;
        // 0x2c86c4: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c86c0) {
            ctx->pc = 0x2C8710u;
            goto label_2c8710;
        }
    }
    ctx->pc = 0x2C86C8u;
    // 0x2c86c8: 0xc1f2c2a  jal         func_7CB0A8
    ctx->pc = 0x2C86C8u;
    SET_GPR_U32(ctx, 31, 0x2C86D0u);
    ctx->pc = 0x7CB0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB0A8u, 0x2C86C8u, 0x2C86D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C86D0u;
label_2c86d0:
    // 0x2c86d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C86D0u;
    {
        const bool branch_taken_0x2c86d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C86D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C86D0u;
        // 0x2c86d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c86d0) {
            ctx->pc = 0x2C8714u;
            goto label_2c8714;
        }
    }
    ctx->pc = 0x2C86D8u;
label_2c86d8:
    // 0x2c86d8: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2c86d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2c86dc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C86DCu;
    {
        const bool branch_taken_0x2c86dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C86DCu;
        // 0x2c86e0: 0x8f82071c  lw          $v0, 0x71C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1820)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c86dc) {
            ctx->pc = 0x2C8710u;
            goto label_2c8710;
        }
    }
    ctx->pc = 0x2C86E4u;
    // 0x2c86e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C86E4u;
    {
        const bool branch_taken_0x2c86e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C86E4u;
        // 0x2c86e8: 0x8f84071c  lw          $a0, 0x71C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1820)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c86e4) {
            ctx->pc = 0x2C8704u;
            goto label_2c8704;
        }
    }
    ctx->pc = 0x2C86ECu;
    // 0x2c86ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c86ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c86f0: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C86F0u;
    {
        const bool branch_taken_0x2c86f0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x2C86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C86F0u;
        // 0x2c86f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c86f0) {
            ctx->pc = 0x2C8708u;
            goto label_2c8708;
        }
    }
    ctx->pc = 0x2C86F8u;
    // 0x2c86f8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2c86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2c86fc: 0xaf82071c  sw          $v0, 0x71C($gp)
    ctx->pc = 0x2c86fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1820), GPR_U32(ctx, 2));
    // 0x2c8700: 0x8f84071c  lw          $a0, 0x71C($gp)
    ctx->pc = 0x2c8700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1820)));
label_2c8704:
    // 0x2c8704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c8704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c8708:
    // 0x2c8708: 0xc0b2160  jal         func_2C8580
    ctx->pc = 0x2C8708u;
    SET_GPR_U32(ctx, 31, 0x2C8710u);
    ctx->pc = 0x2C870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8708u;
    // 0x2c870c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8580u, 0x2C8708u, 0x2C8710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8710u;
label_2c8710:
    // 0x2c8710: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c8710u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8714:
    // 0x2c8714: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c8714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c8718: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c8718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c871c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c871cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c8720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c8720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c8724: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8724u;
        // 0x2c8728: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C872Cu;
    // 0x2c872c: 0x0  nop
    ctx->pc = 0x2c872cu;
    // NOP
}
