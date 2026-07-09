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

// Function: FUN_007db4f8
// Address: 0x7db4f8 - 0x7db688
void FUN_007db4f8_0x7db4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007db4f8_0x7db4f8");
#endif

    switch (ctx->pc) {
        case 0x7db544u: goto label_7db544;
        case 0x7db568u: goto label_7db568;
        case 0x7db578u: goto label_7db578;
        case 0x7db5a4u: goto label_7db5a4;
        case 0x7db618u: goto label_7db618;
        case 0x7db64cu: goto label_7db64c;
        case 0x7db660u: goto label_7db660;
        case 0x7db670u: goto label_7db670;
        default: break;
    }

    ctx->pc = 0x7db4f8u;

    // 0x7db4f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7db4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7db4fc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7db4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7db500: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7db500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7db504: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7db504u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7db508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7db508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7db50c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7db50cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7db510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7db514: 0x24429880  addiu       $v0, $v0, -0x6780
    ctx->pc = 0x7db514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7db518: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7db518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7db51c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7db51cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7db520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db524: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x7db524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7db528: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7db528u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95988Cu));
    // 0x7db52c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7db52cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db530: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7db530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7db534: 0x2508b470  addiu       $t0, $t0, -0x4B90
    ctx->pc = 0x7db534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947952));
    // 0x7db538: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7db538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db53c: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7DB53Cu;
    SET_GPR_U32(ctx, 31, 0x7DB544u);
    ctx->pc = 0x7DB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB53Cu;
    // 0x7db540: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7DB53Cu, 0x7DB544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB544u;
label_7db544:
    // 0x7db544: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7db544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db548: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7DB548u;
    {
        const bool branch_taken_0x7db548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7db548) {
            ctx->pc = 0x7DB578u;
            goto label_7db578;
        }
    }
    ctx->pc = 0x7DB550u;
    // 0x7db550: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x7db550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7db554: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7db554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7db558: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DB558u;
    {
        const bool branch_taken_0x7db558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7db558) {
            ctx->pc = 0x7DB578u;
            goto label_7db578;
        }
    }
    ctx->pc = 0x7DB560u;
    // 0x7db560: 0xc20e7b2  jal         func_839EC8
    ctx->pc = 0x7DB560u;
    SET_GPR_U32(ctx, 31, 0x7DB568u);
    ctx->pc = 0x7DB564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB560u;
    // 0x7db564: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839EC8u, 0x7DB560u, 0x7DB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB568u;
label_7db568:
    // 0x7db568: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DB568u;
    {
        const bool branch_taken_0x7db568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7db568) {
            ctx->pc = 0x7DB578u;
            goto label_7db578;
        }
    }
    ctx->pc = 0x7DB570u;
    // 0x7db570: 0xc1f6d24  jal         func_7DB490
    ctx->pc = 0x7DB570u;
    SET_GPR_U32(ctx, 31, 0x7DB578u);
    ctx->pc = 0x7DB574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB570u;
    // 0x7db574: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB490u, 0x7DB570u, 0x7DB578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB578u;
label_7db578:
    // 0x7db578: 0x5600003e  bnel        $s0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x7DB578u;
    {
        const bool branch_taken_0x7db578 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7db578) {
            ctx->pc = 0x7DB57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DB578u;
            // 0x7db57c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DB674u;
            goto label_7db674;
        }
    }
    ctx->pc = 0x7DB580u;
    // 0x7db580: 0x26319880  addiu       $s1, $s1, -0x6780
    ctx->pc = 0x7db580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
    // 0x7db584: 0x2648b470  addiu       $t0, $s2, -0x4B90
    ctx->pc = 0x7db584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294947952));
    // 0x7db588: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7db588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7db58c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7db58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7db590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7db594: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7db594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7db598: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7db598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db59c: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7DB59Cu;
    SET_GPR_U32(ctx, 31, 0x7DB5A4u);
    ctx->pc = 0x7DB5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB59Cu;
    // 0x7db5a0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7DB59Cu, 0x7DB5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB5A4u;
label_7db5a4:
    // 0x7db5a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7db5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db5a8: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7DB5A8u;
    {
        const bool branch_taken_0x7db5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB5A8u;
        // 0x7db5ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db5a8) {
            ctx->pc = 0x7DB670u;
            goto label_7db670;
        }
    }
    ctx->pc = 0x7DB5B0u;
    // 0x7db5b0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x7db5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7db5b4: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7DB5B4u;
    {
        const bool branch_taken_0x7db5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DB5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB5B4u;
        // 0x7db5b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db5b4) {
            ctx->pc = 0x7DB674u;
            goto label_7db674;
        }
    }
    ctx->pc = 0x7DB5BCu;
    // 0x7db5bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7db5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7db5c0: 0x24030042  addiu       $v1, $zero, 0x42
    ctx->pc = 0x7db5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7db5c4: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x7db5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x7db5c8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7db5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db5cc: 0x8cb0000c  lw          $s0, 0xC($a1)
    ctx->pc = 0x7db5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7db5d0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7db5d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7db5d4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7DB5D4u;
    {
        const bool branch_taken_0x7db5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DB5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB5D4u;
        // 0x7db5d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db5d4) {
            ctx->pc = 0x7DB60Cu;
            goto label_7db60c;
        }
    }
    ctx->pc = 0x7DB5DCu;
    // 0x7db5dc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x7db5dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7db5e0: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x7db5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x7db5e4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DB5E4u;
    {
        const bool branch_taken_0x7db5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB5E4u;
        // 0x7db5e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db5e4) {
            ctx->pc = 0x7DB60Cu;
            goto label_7db60c;
        }
    }
    ctx->pc = 0x7DB5ECu;
    // 0x7db5ec: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x7db5ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7db5f0: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x7db5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x7db5f4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DB5F4u;
    {
        const bool branch_taken_0x7db5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB5F4u;
        // 0x7db5f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db5f4) {
            ctx->pc = 0x7DB60Cu;
            goto label_7db60c;
        }
    }
    ctx->pc = 0x7DB5FCu;
    // 0x7db5fc: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x7db5fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x7db600: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x7db600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x7db604: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7DB604u;
    {
        const bool branch_taken_0x7db604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DB608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB604u;
        // 0x7db608: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db604) {
            ctx->pc = 0x7DB654u;
            goto label_7db654;
        }
    }
    ctx->pc = 0x7DB60Cu;
label_7db60c:
    // 0x7db60c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7db60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7db610: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7DB610u;
    SET_GPR_U32(ctx, 31, 0x7DB618u);
    ctx->pc = 0x7DB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB610u;
    // 0x7db614: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7DB610u, 0x7DB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB618u;
label_7db618:
    // 0x7db618: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7db618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db61c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7db61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db620: 0x3c09007e  lui         $t1, 0x7E
    ctx->pc = 0x7db620u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)126 << 16));
    // 0x7db624: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7db624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db628: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x7db628u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x7db62c: 0x2529b4e8  addiu       $t1, $t1, -0x4B18
    ctx->pc = 0x7db62cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294948072));
    // 0x7db630: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7db630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7db634: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x7db634u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7db638: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7db638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db63c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7db63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7db640: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x7db640u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db644: 0xc1f5e1c  jal         func_7D7870
    ctx->pc = 0x7DB644u;
    SET_GPR_U32(ctx, 31, 0x7DB64Cu);
    ctx->pc = 0x7DB648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB644u;
    // 0x7db648: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7870u, 0x7DB644u, 0x7DB64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB64Cu;
label_7db64c:
    // 0x7db64c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7DB64Cu;
    {
        const bool branch_taken_0x7db64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB64Cu;
        // 0x7db650: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db64c) {
            ctx->pc = 0x7DB674u;
            goto label_7db674;
        }
    }
    ctx->pc = 0x7DB654u;
label_7db654:
    // 0x7db654: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7db654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7db658: 0xc1f76ae  jal         func_7DDAB8
    ctx->pc = 0x7DB658u;
    SET_GPR_U32(ctx, 31, 0x7DB660u);
    ctx->pc = 0x7DB65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB658u;
    // 0x7db65c: 0x8ca50010  lw          $a1, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAB8u, 0x7DB658u, 0x7DB660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB660u;
label_7db660:
    // 0x7db660: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7db660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db664: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x7db664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7db668: 0xc20e766  jal         func_839D98
    ctx->pc = 0x7DB668u;
    SET_GPR_U32(ctx, 31, 0x7DB670u);
    ctx->pc = 0x7DB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB668u;
    // 0x7db66c: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839D98u, 0x7DB668u, 0x7DB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB670u;
label_7db670:
    // 0x7db670: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7db670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7db674:
    // 0x7db674: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7db674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7db678: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7db678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7db67c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7db67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7db680: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB680u;
        // 0x7db684: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB688u;
}
