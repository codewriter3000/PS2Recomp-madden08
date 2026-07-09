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

// Function: sub_002C75A0
// Address: 0x2c75a0 - 0x2c76c0
void sub_002C75A0_0x2c75a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C75A0_0x2c75a0");
#endif

    switch (ctx->pc) {
        case 0x2c75e4u: goto label_2c75e4;
        case 0x2c75f4u: goto label_2c75f4;
        case 0x2c7610u: goto label_2c7610;
        case 0x2c7618u: goto label_2c7618;
        case 0x2c7638u: goto label_2c7638;
        case 0x2c7640u: goto label_2c7640;
        case 0x2c764cu: goto label_2c764c;
        case 0x2c7658u: goto label_2c7658;
        case 0x2c766cu: goto label_2c766c;
        case 0x2c7674u: goto label_2c7674;
        default: break;
    }

    ctx->pc = 0x2c75a0u;

    // 0x2c75a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c75a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c75a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c75a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c75a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c75a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c75ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c75acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c75b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c75b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c75b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c75b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c75b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c75b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c75bc: 0x8e300084  lw          $s0, 0x84($s1)
    ctx->pc = 0x2c75bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x2c75c0: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x2c75c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2c75c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2c75c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c75c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c75c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c75cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c75d0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2c75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2c75d4: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x2C75D4u;
    {
        const bool branch_taken_0x2c75d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C75D4u;
        // 0x2c75d8: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c75d4) {
            ctx->pc = 0x2C76A0u;
            goto label_2c76a0;
        }
    }
    ctx->pc = 0x2C75DCu;
    // 0x2c75dc: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C75DCu;
    SET_GPR_U32(ctx, 31, 0x2C75E4u);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C75DCu, 0x2C75E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75E4u;
label_2c75e4:
    // 0x2c75e4: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x2c75e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2c75e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c75e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c75ec: 0xc1b6e72  jal         func_6DB9C8
    ctx->pc = 0x2C75ECu;
    SET_GPR_U32(ctx, 31, 0x2C75F4u);
    ctx->pc = 0x2C75F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C75ECu;
    // 0x2c75f0: 0x8e260044  lw          $a2, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9C8u, 0x2C75ECu, 0x2C75F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C75F4u;
label_2c75f4:
    // 0x2c75f4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2C75F4u;
    {
        const bool branch_taken_0x2c75f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C75F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C75F4u;
        // 0x2c75f8: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c75f4) {
            ctx->pc = 0x2C76A0u;
            goto label_2c76a0;
        }
    }
    ctx->pc = 0x2C75FCu;
    // 0x2c75fc: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x2c75fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2c7600: 0x5053000a  beql        $v0, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x2C7600u;
    {
        const bool branch_taken_0x2c7600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2c7600) {
            ctx->pc = 0x2C7604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7600u;
            // 0x2c7604: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C762Cu;
            goto label_2c762c;
        }
    }
    ctx->pc = 0x2C7608u;
    // 0x2c7608: 0xc1da254  jal         func_768950
    ctx->pc = 0x2C7608u;
    SET_GPR_U32(ctx, 31, 0x2C7610u);
    ctx->pc = 0x2C760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7608u;
    // 0x2c760c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768950u, 0x2C7608u, 0x2C7610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7610u;
label_2c7610:
    // 0x2c7610: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x2C7610u;
    SET_GPR_U32(ctx, 31, 0x2C7618u);
    ctx->pc = 0x2C7614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7610u;
    // 0x2c7614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x2C7610u, 0x2C7618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7618u;
label_2c7618:
    // 0x2c7618: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2c7618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c761c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c761cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c7620: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2c7620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2c7624: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2c7624u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2c7628: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2c7628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2c762c:
    // 0x2c762c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2c762cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2c7630: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2C7630u;
    SET_GPR_U32(ctx, 31, 0x2C7638u);
    ctx->pc = 0x2C7634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7630u;
    // 0x2c7634: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2C7630u, 0x2C7638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7638u;
label_2c7638:
    // 0x2c7638: 0xc1b691e  jal         func_6DA478
    ctx->pc = 0x2C7638u;
    SET_GPR_U32(ctx, 31, 0x2C7640u);
    ctx->pc = 0x2C763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7638u;
    // 0x2c763c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA478u, 0x2C7638u, 0x2C7640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7640u;
label_2c7640:
    // 0x2c7640: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c7640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7644: 0xc0b1cca  jal         func_2C7328
    ctx->pc = 0x2C7644u;
    SET_GPR_U32(ctx, 31, 0x2C764Cu);
    ctx->pc = 0x2C7648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7644u;
    // 0x2c7648: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7328u, 0x2C7644u, 0x2C764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C764Cu;
label_2c764c:
    // 0x2c764c: 0x86240088  lh          $a0, 0x88($s1)
    ctx->pc = 0x2c764cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x2c7650: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x2C7650u;
    SET_GPR_U32(ctx, 31, 0x2C7658u);
    ctx->pc = 0x2C7654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7650u;
    // 0x2c7654: 0x8625008a  lh          $a1, 0x8A($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 138)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x2C7650u, 0x2C7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7658u;
label_2c7658:
    // 0x2c7658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c7658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c765c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7660: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2c7660u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c7664: 0xc1da0c4  jal         func_768310
    ctx->pc = 0x2C7664u;
    SET_GPR_U32(ctx, 31, 0x2C766Cu);
    ctx->pc = 0x2C7668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7664u;
    // 0x2c7668: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768310u, 0x2C7664u, 0x2C766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C766Cu;
label_2c766c:
    // 0x2c766c: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x2C766Cu;
    SET_GPR_U32(ctx, 31, 0x2C7674u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x2C766Cu, 0x2C7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7674u;
label_2c7674:
    // 0x2c7674: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x2c7674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x2c7678: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c7678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c767c: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x2c767cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x2c7680: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2c7680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x2c7684: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x2c7684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2c7688: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2c7688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2c768c: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x2c768cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x2c7690: 0xae250040  sw          $a1, 0x40($s1)
    ctx->pc = 0x2c7690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 5));
    // 0x2c7694: 0xae240048  sw          $a0, 0x48($s1)
    ctx->pc = 0x2c7694u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 4));
    // 0x2c7698: 0xae330044  sw          $s3, 0x44($s1)
    ctx->pc = 0x2c7698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 19));
    // 0x2c769c: 0xae33003c  sw          $s3, 0x3C($s1)
    ctx->pc = 0x2c769cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 19));
label_2c76a0:
    // 0x2c76a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c76a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c76a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c76a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c76a8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c76a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c76ac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c76acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c76b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c76b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c76b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C76B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C76B4u;
        // 0x2c76b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C76B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C76BCu;
    // 0x2c76bc: 0x0  nop
    ctx->pc = 0x2c76bcu;
    // NOP
}
