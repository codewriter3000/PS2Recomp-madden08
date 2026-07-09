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

// Function: sub_0069B540
// Address: 0x69b540 - 0x69b700
void sub_0069B540_0x69b540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B540_0x69b540");
#endif

    switch (ctx->pc) {
        case 0x69b588u: goto label_69b588;
        case 0x69b598u: goto label_69b598;
        case 0x69b5a8u: goto label_69b5a8;
        case 0x69b5c0u: goto label_69b5c0;
        case 0x69b5d8u: goto label_69b5d8;
        case 0x69b5e8u: goto label_69b5e8;
        case 0x69b5f8u: goto label_69b5f8;
        case 0x69b608u: goto label_69b608;
        case 0x69b620u: goto label_69b620;
        case 0x69b630u: goto label_69b630;
        case 0x69b640u: goto label_69b640;
        case 0x69b650u: goto label_69b650;
        case 0x69b660u: goto label_69b660;
        case 0x69b688u: goto label_69b688;
        case 0x69b698u: goto label_69b698;
        case 0x69b6a4u: goto label_69b6a4;
        case 0x69b6acu: goto label_69b6ac;
        case 0x69b6bcu: goto label_69b6bc;
        case 0x69b6c4u: goto label_69b6c4;
        case 0x69b6ccu: goto label_69b6cc;
        case 0x69b6d8u: goto label_69b6d8;
        default: break;
    }

    ctx->pc = 0x69b540u;

    // 0x69b540: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69b540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69b544: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69b544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69b548: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69b548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69b54c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69b54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69b550: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69b550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69b554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69b554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69b558: 0x2c83000f  sltiu       $v1, $a0, 0xF
    ctx->pc = 0x69b558u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x69b55c: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x69B55Cu;
    {
        const bool branch_taken_0x69b55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B55Cu;
        // 0x69b560: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b55c) {
            ctx->pc = 0x69B6E0u;
            goto label_69b6e0;
        }
    }
    ctx->pc = 0x69B564u;
    // 0x69b564: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69b564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69b568: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69b568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69b56c: 0x2442f680  addiu       $v0, $v0, -0x980
    ctx->pc = 0x69b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964864));
    // 0x69b570: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69b570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69b574: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69b574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69b578: 0x800008  jr          $a0
    ctx->pc = 0x69B578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69B580u: goto label_69b580;
            case 0x69B590u: goto label_69b590;
            case 0x69B5A0u: goto label_69b5a0;
            case 0x69B5B0u: goto label_69b5b0;
            case 0x69B5C8u: goto label_69b5c8;
            case 0x69B5E0u: goto label_69b5e0;
            case 0x69B5F0u: goto label_69b5f0;
            case 0x69B600u: goto label_69b600;
            case 0x69B610u: goto label_69b610;
            case 0x69B628u: goto label_69b628;
            case 0x69B638u: goto label_69b638;
            case 0x69B648u: goto label_69b648;
            case 0x69B658u: goto label_69b658;
            case 0x69B668u: goto label_69b668;
            case 0x69B674u: goto label_69b674;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B578u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69B580u;
label_69b580:
    // 0x69b580: 0xc1a6c1e  jal         func_69B078
    ctx->pc = 0x69B580u;
    SET_GPR_U32(ctx, 31, 0x69B588u);
    ctx->pc = 0x69B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B078u, 0x69B580u, 0x69B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B588u;
label_69b588:
    // 0x69b588: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x69B588u;
    {
        const bool branch_taken_0x69b588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B588u;
        // 0x69b58c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b588) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B590u;
label_69b590:
    // 0x69b590: 0xc1a6c4a  jal         func_69B128
    ctx->pc = 0x69B590u;
    SET_GPR_U32(ctx, 31, 0x69B598u);
    ctx->pc = 0x69B128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B128u, 0x69B590u, 0x69B598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B598u;
label_69b598:
    // 0x69b598: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x69B598u;
    {
        const bool branch_taken_0x69b598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B598u;
        // 0x69b59c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b598) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B5A0u;
label_69b5a0:
    // 0x69b5a0: 0xc1a6c5e  jal         func_69B178
    ctx->pc = 0x69B5A0u;
    SET_GPR_U32(ctx, 31, 0x69B5A8u);
    ctx->pc = 0x69B178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B178u, 0x69B5A0u, 0x69B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B5A8u;
label_69b5a8:
    // 0x69b5a8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x69B5A8u;
    {
        const bool branch_taken_0x69b5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B5A8u;
        // 0x69b5ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b5a8) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B5B0u;
label_69b5b0:
    // 0x69b5b0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b5b4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69b5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69b5b8: 0xc1a6c60  jal         func_69B180
    ctx->pc = 0x69B5B8u;
    SET_GPR_U32(ctx, 31, 0x69B5C0u);
    ctx->pc = 0x69B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B5B8u;
    // 0x69b5bc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B180u, 0x69B5B8u, 0x69B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B5C0u;
label_69b5c0:
    // 0x69b5c0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x69B5C0u;
    {
        const bool branch_taken_0x69b5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B5C0u;
        // 0x69b5c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b5c0) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B5C8u;
label_69b5c8:
    // 0x69b5c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b5cc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x69b5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69b5d0: 0xc1a6c7a  jal         func_69B1E8
    ctx->pc = 0x69B5D0u;
    SET_GPR_U32(ctx, 31, 0x69B5D8u);
    ctx->pc = 0x69B5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B5D0u;
    // 0x69b5d4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B1E8u, 0x69B5D0u, 0x69B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B5D8u;
label_69b5d8:
    // 0x69b5d8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x69B5D8u;
    {
        const bool branch_taken_0x69b5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B5D8u;
        // 0x69b5dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b5d8) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B5E0u;
label_69b5e0:
    // 0x69b5e0: 0xc1a6c94  jal         func_69B250
    ctx->pc = 0x69B5E0u;
    SET_GPR_U32(ctx, 31, 0x69B5E8u);
    ctx->pc = 0x69B250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B250u, 0x69B5E0u, 0x69B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B5E8u;
label_69b5e8:
    // 0x69b5e8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x69B5E8u;
    {
        const bool branch_taken_0x69b5e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B5E8u;
        // 0x69b5ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b5e8) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B5F0u;
label_69b5f0:
    // 0x69b5f0: 0xc1a6cac  jal         func_69B2B0
    ctx->pc = 0x69B5F0u;
    SET_GPR_U32(ctx, 31, 0x69B5F8u);
    ctx->pc = 0x69B2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B2B0u, 0x69B5F0u, 0x69B5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B5F8u;
label_69b5f8:
    // 0x69b5f8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x69B5F8u;
    {
        const bool branch_taken_0x69b5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B5F8u;
        // 0x69b5fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b5f8) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B600u;
label_69b600:
    // 0x69b600: 0xc1a6cd2  jal         func_69B348
    ctx->pc = 0x69B600u;
    SET_GPR_U32(ctx, 31, 0x69B608u);
    ctx->pc = 0x69B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B600u;
    // 0x69b604: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B348u, 0x69B600u, 0x69B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B608u;
label_69b608:
    // 0x69b608: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x69B608u;
    {
        const bool branch_taken_0x69b608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B608u;
        // 0x69b60c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b608) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B610u;
label_69b610:
    // 0x69b610: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x69b610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x69b614: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x69b614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b618: 0xc1a6cd8  jal         func_69B360
    ctx->pc = 0x69B618u;
    SET_GPR_U32(ctx, 31, 0x69B620u);
    ctx->pc = 0x69B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B618u;
    // 0x69b61c: 0x90a50004  lbu         $a1, 0x4($a1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69B360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B360u, 0x69B618u, 0x69B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B620u;
label_69b620:
    // 0x69b620: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x69B620u;
    {
        const bool branch_taken_0x69b620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B620u;
        // 0x69b624: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b620) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B628u;
label_69b628:
    // 0x69b628: 0xc1a6d00  jal         func_69B400
    ctx->pc = 0x69B628u;
    SET_GPR_U32(ctx, 31, 0x69B630u);
    ctx->pc = 0x69B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B400u, 0x69B628u, 0x69B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B630u;
label_69b630:
    // 0x69b630: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x69B630u;
    {
        const bool branch_taken_0x69b630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B630u;
        // 0x69b634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b630) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B638u;
label_69b638:
    // 0x69b638: 0xc1a6d08  jal         func_69B420
    ctx->pc = 0x69B638u;
    SET_GPR_U32(ctx, 31, 0x69B640u);
    ctx->pc = 0x69B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B420u, 0x69B638u, 0x69B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B640u;
label_69b640:
    // 0x69b640: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x69B640u;
    {
        const bool branch_taken_0x69b640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B640u;
        // 0x69b644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b640) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B648u;
label_69b648:
    // 0x69b648: 0xc1a6d1a  jal         func_69B468
    ctx->pc = 0x69B648u;
    SET_GPR_U32(ctx, 31, 0x69B650u);
    ctx->pc = 0x69B468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B468u, 0x69B648u, 0x69B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B650u;
label_69b650:
    // 0x69b650: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x69B650u;
    {
        const bool branch_taken_0x69b650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B650u;
        // 0x69b654: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b650) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B658u;
label_69b658:
    // 0x69b658: 0xc1a6d3e  jal         func_69B4F8
    ctx->pc = 0x69B658u;
    SET_GPR_U32(ctx, 31, 0x69B660u);
    ctx->pc = 0x69B4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69B4F8u, 0x69B658u, 0x69B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B660u;
label_69b660:
    // 0x69b660: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x69B660u;
    {
        const bool branch_taken_0x69b660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B660u;
        // 0x69b664: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b660) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B668u;
label_69b668:
    // 0x69b668: 0x8f82b24c  lw          $v0, -0x4DB4($gp)
    ctx->pc = 0x69b668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b66c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x69B66Cu;
    {
        const bool branch_taken_0x69b66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B66Cu;
        // 0x69b670: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b66c) {
            ctx->pc = 0x69B6E8u;
            goto label_69b6e8;
        }
    }
    ctx->pc = 0x69B674u;
label_69b674:
    // 0x69b674: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69b674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69b678: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x69B678u;
    {
        const bool branch_taken_0x69b678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69b678) {
            ctx->pc = 0x69B6B4u;
            goto label_69b6b4;
        }
    }
    ctx->pc = 0x69B680u;
    // 0x69b680: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x69B680u;
    SET_GPR_U32(ctx, 31, 0x69B688u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x69B680u, 0x69B688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B688u;
label_69b688:
    // 0x69b688: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x69b688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x69b68c: 0xaf82b250  sw          $v0, -0x4DB0($gp)
    ctx->pc = 0x69b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947408), GPR_U32(ctx, 2));
    // 0x69b690: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x69B690u;
    SET_GPR_U32(ctx, 31, 0x69B698u);
    ctx->pc = 0x69B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B690u;
    // 0x69b694: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x69B690u, 0x69B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B698u;
label_69b698:
    // 0x69b698: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x69b698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x69b69c: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x69B69Cu;
    SET_GPR_U32(ctx, 31, 0x69B6A4u);
    ctx->pc = 0x69B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B69Cu;
    // 0x69b6a0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x69B69Cu, 0x69B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6A4u;
label_69b6a4:
    // 0x69b6a4: 0xc19f968  jal         func_67E5A0
    ctx->pc = 0x69B6A4u;
    SET_GPR_U32(ctx, 31, 0x69B6ACu);
    ctx->pc = 0x67E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E5A0u, 0x69B6A4u, 0x69B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6ACu;
label_69b6ac:
    // 0x69b6ac: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69B6ACu;
    {
        const bool branch_taken_0x69b6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B6ACu;
        // 0x69b6b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b6ac) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B6B4u;
label_69b6b4:
    // 0x69b6b4: 0xc1ba422  jal         func_6E9088
    ctx->pc = 0x69B6B4u;
    SET_GPR_U32(ctx, 31, 0x69B6BCu);
    ctx->pc = 0x69B6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B6B4u;
    // 0x69b6b8: 0x8f84b250  lw          $a0, -0x4DB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9088u, 0x69B6B4u, 0x69B6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6BCu;
label_69b6bc:
    // 0x69b6bc: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x69B6BCu;
    SET_GPR_U32(ctx, 31, 0x69B6C4u);
    ctx->pc = 0x69B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B6BCu;
    // 0x69b6c0: 0x8f84b250  lw          $a0, -0x4DB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947408)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x69B6BCu, 0x69B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6C4u;
label_69b6c4:
    // 0x69b6c4: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x69B6C4u;
    SET_GPR_U32(ctx, 31, 0x69B6CCu);
    ctx->pc = 0x69B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B6C4u;
    // 0x69b6c8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x69B6C4u, 0x69B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6CCu;
label_69b6cc:
    // 0x69b6cc: 0x8384b250  lb          $a0, -0x4DB0($gp)
    ctx->pc = 0x69b6ccu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947408)));
    // 0x69b6d0: 0xc19f990  jal         func_67E640
    ctx->pc = 0x69B6D0u;
    SET_GPR_U32(ctx, 31, 0x69B6D8u);
    ctx->pc = 0x69B6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B6D0u;
    // 0x69b6d4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x69B6D0u, 0x69B6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B6D8u;
label_69b6d8:
    // 0x69b6d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69B6D8u;
    {
        const bool branch_taken_0x69b6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B6D8u;
        // 0x69b6dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b6d8) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B6E0u;
label_69b6e0:
    // 0x69b6e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69B6E0u;
    {
        const bool branch_taken_0x69b6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B6E0u;
        // 0x69b6e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69b6e0) {
            ctx->pc = 0x69B6ECu;
            goto label_69b6ec;
        }
    }
    ctx->pc = 0x69B6E8u;
label_69b6e8:
    // 0x69b6e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69b6ec:
    // 0x69b6ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69b6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69b6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69b6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69b6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x69B6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B6F4u;
        // 0x69b6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B6FCu;
    // 0x69b6fc: 0x0  nop
    ctx->pc = 0x69b6fcu;
    // NOP
}
