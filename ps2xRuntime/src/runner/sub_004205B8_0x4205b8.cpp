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

// Function: sub_004205B8
// Address: 0x4205b8 - 0x4206d8
void sub_004205B8_0x4205b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004205B8_0x4205b8");
#endif

    switch (ctx->pc) {
        case 0x4205e4u: goto label_4205e4;
        case 0x4205f0u: goto label_4205f0;
        case 0x420600u: goto label_420600;
        case 0x42061cu: goto label_42061c;
        case 0x42063cu: goto label_42063c;
        case 0x420664u: goto label_420664;
        case 0x420670u: goto label_420670;
        case 0x420684u: goto label_420684;
        case 0x420694u: goto label_420694;
        case 0x42069cu: goto label_42069c;
        default: break;
    }

    ctx->pc = 0x4205b8u;

    // 0x4205b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4205b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4205bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4205bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4205c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4205c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4205c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4205c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4205c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4205c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4205cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4205ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4205d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4205d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4205d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4205d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4205d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4205d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4205dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4205DCu;
    SET_GPR_U32(ctx, 31, 0x4205E4u);
    ctx->pc = 0x4205E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4205DCu;
    // 0x4205e0: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4205DCu, 0x4205E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4205E4u;
label_4205e4:
    // 0x4205e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4205e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4205e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4205e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4205ec: 0x0  nop
    ctx->pc = 0x4205ecu;
    // NOP
label_4205f0:
    // 0x4205f0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x4205f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x4205f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4205f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4205f8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4205F8u;
    SET_GPR_U32(ctx, 31, 0x420600u);
    ctx->pc = 0x4205FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4205F8u;
    // 0x4205fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4205F8u, 0x420600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420600u;
label_420600:
    // 0x420600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x420600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420604: 0x1214000f  beq         $s0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x420604u;
    {
        const bool branch_taken_0x420604 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x420608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420604u;
        // 0x420608: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420604) {
            ctx->pc = 0x420644u;
            goto label_420644;
        }
    }
    ctx->pc = 0x42060Cu;
    // 0x42060c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x42060Cu;
    {
        const bool branch_taken_0x42060c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42060Cu;
        // 0x420610: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42060c) {
            ctx->pc = 0x420644u;
            goto label_420644;
        }
    }
    ctx->pc = 0x420614u;
    // 0x420614: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x420614u;
    SET_GPR_U32(ctx, 31, 0x42061Cu);
    ctx->pc = 0x420618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420614u;
    // 0x420618: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x420614u, 0x42061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42061Cu;
label_42061c:
    // 0x42061c: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x42061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x420620: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x420620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x420624: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x420624u;
    {
        const bool branch_taken_0x420624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x420624) {
            ctx->pc = 0x420628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420624u;
            // 0x420628: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420644u;
            goto label_420644;
        }
    }
    ctx->pc = 0x42062Cu;
    // 0x42062c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42062cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x420630: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x420630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420634: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x420634u;
    SET_GPR_U32(ctx, 31, 0x42063Cu);
    ctx->pc = 0x420638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420634u;
    // 0x420638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x420634u, 0x42063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42063Cu;
label_42063c:
    // 0x42063c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42063Cu;
    {
        const bool branch_taken_0x42063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42063Cu;
        // 0x420640: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42063c) {
            ctx->pc = 0x420648u;
            goto label_420648;
        }
    }
    ctx->pc = 0x420644u;
label_420644:
    // 0x420644: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x420644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_420648:
    // 0x420648: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x420648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x42064c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x42064Cu;
    {
        const bool branch_taken_0x42064c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x420650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42064Cu;
        // 0x420650: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42064c) {
            ctx->pc = 0x4205F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4205f0;
        }
    }
    ctx->pc = 0x420654u;
    // 0x420654: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x420654u;
    {
        const bool branch_taken_0x420654 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x420658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420654u;
        // 0x420658: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420654) {
            ctx->pc = 0x4206B8u;
            goto label_4206b8;
        }
    }
    ctx->pc = 0x42065Cu;
    // 0x42065c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42065Cu;
    SET_GPR_U32(ctx, 31, 0x420664u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42065Cu, 0x420664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420664u;
label_420664:
    // 0x420664: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x420664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420668: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x420668u;
    SET_GPR_U32(ctx, 31, 0x420670u);
    ctx->pc = 0x42066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420668u;
    // 0x42066c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x420668u, 0x420670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420670u;
label_420670:
    // 0x420670: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x420670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x420674: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x420674u;
    {
        const bool branch_taken_0x420674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x420678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420674u;
        // 0x420678: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420674) {
            ctx->pc = 0x4206B8u;
            goto label_4206b8;
        }
    }
    ctx->pc = 0x42067Cu;
    // 0x42067c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42067Cu;
    SET_GPR_U32(ctx, 31, 0x420684u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42067Cu, 0x420684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420684u;
label_420684:
    // 0x420684: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x420684u;
    {
        const bool branch_taken_0x420684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420684u;
        // 0x420688: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420684) {
            ctx->pc = 0x4206ACu;
            goto label_4206ac;
        }
    }
    ctx->pc = 0x42068Cu;
    // 0x42068c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42068Cu;
    SET_GPR_U32(ctx, 31, 0x420694u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42068Cu, 0x420694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420694u;
label_420694:
    // 0x420694: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x420694u;
    SET_GPR_U32(ctx, 31, 0x42069Cu);
    ctx->pc = 0x420698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420694u;
    // 0x420698: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x420694u, 0x42069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42069Cu;
label_42069c:
    // 0x42069c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x42069cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4206a0: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4206a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4206a4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4206A4u;
    {
        const bool branch_taken_0x4206a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4206A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4206A4u;
        // 0x4206a8: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4206a4) {
            ctx->pc = 0x4206B4u;
            goto label_4206b4;
        }
    }
    ctx->pc = 0x4206ACu;
label_4206ac:
    // 0x4206ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4206acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4206b0: 0xa062395a  sb          $v0, 0x395A($v1)
    ctx->pc = 0x4206b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14682), (uint8_t)GPR_U32(ctx, 2));
label_4206b4:
    // 0x4206b4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4206b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4206b8:
    // 0x4206b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4206b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4206bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4206bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4206c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4206c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4206c4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4206c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4206c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4206c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4206cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4206CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4206D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4206CCu;
        // 0x4206d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4206CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4206D4u;
    // 0x4206d4: 0x0  nop
    ctx->pc = 0x4206d4u;
    // NOP
}
