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

// Function: FUN_001da590
// Address: 0x1da590 - 0x1da7a0
void FUN_001da590_0x1da590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001da590_0x1da590");
#endif

    switch (ctx->pc) {
        case 0x1da5d4u: goto label_1da5d4;
        case 0x1da610u: goto label_1da610;
        case 0x1da640u: goto label_1da640;
        case 0x1da6a8u: goto label_1da6a8;
        case 0x1da6d8u: goto label_1da6d8;
        case 0x1da738u: goto label_1da738;
        case 0x1da760u: goto label_1da760;
        default: break;
    }

    ctx->pc = 0x1da590u;

    // 0x1da590: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1da590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1da594: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1da594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1da598: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1da598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1da59c: 0x24a580c8  addiu       $a1, $a1, -0x7F38
    ctx->pc = 0x1da59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934728));
    // 0x1da5a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1da5a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5a4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1da5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1da5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5ac: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1da5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1da5b0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1da5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1da5b4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1da5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1da5b8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1da5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1da5bc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1da5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1da5c0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1da5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1da5c4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1da5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x1da5c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1da5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1da5cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA5CCu;
    SET_GPR_U32(ctx, 31, 0x1DA5D4u);
    ctx->pc = 0x1DA5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA5CCu;
    // 0x1da5d0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA5CCu, 0x1DA5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA5D4u;
label_1da5d4:
    // 0x1da5d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da5d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5d8: 0x14800065  bnez        $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1DA5D8u;
    {
        const bool branch_taken_0x1da5d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA5D8u;
        // 0x1da5dc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da5d8) {
            ctx->pc = 0x1DA770u;
            goto label_1da770;
        }
    }
    ctx->pc = 0x1DA5E0u;
    // 0x1da5e0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1da5e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da5e4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1DA5E4u;
    {
        const bool branch_taken_0x1da5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA5E4u;
        // 0x1da5e8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da5e4) {
            ctx->pc = 0x1DA718u;
            goto label_1da718;
        }
    }
    ctx->pc = 0x1DA5ECu;
    // 0x1da5ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1da5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da5f0: 0x245e3c28  addiu       $fp, $v0, 0x3C28
    ctx->pc = 0x1da5f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 15400));
    // 0x1da5f4: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1da5f4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1da5f8: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x1da5f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da5fc: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x1da5fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1da600: 0x24150015  addiu       $s5, $zero, 0x15
    ctx->pc = 0x1da600u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1da604: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x1da604u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1da608: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1da608u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da60c: 0x0  nop
    ctx->pc = 0x1da60cu;
    // NOP
label_1da610:
    // 0x1da610: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x1da610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x1da614: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1da614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1da618: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1da618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1da61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da620: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x1da620u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da624: 0x264580f0  addiu       $a1, $s2, -0x7F10
    ctx->pc = 0x1da624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934768));
    // 0x1da628: 0x2606000f  addiu       $a2, $s0, 0xF
    ctx->pc = 0x1da628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x1da62c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1da62cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da630: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1da630u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da634: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1da634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA638u;
    SET_GPR_U32(ctx, 31, 0x1DA640u);
    ctx->pc = 0x1DA63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA638u;
    // 0x1da63c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA638u, 0x1DA640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA640u;
label_1da640:
    // 0x1da640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da644: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA644u;
    {
        const bool branch_taken_0x1da644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA644u;
        // 0x1da648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da644) {
            ctx->pc = 0x1DA664u;
            goto label_1da664;
        }
    }
    ctx->pc = 0x1DA64Cu;
    // 0x1da64c: 0x50960006  beql        $a0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA64Cu;
    {
        const bool branch_taken_0x1da64c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x1da64c) {
            ctx->pc = 0x1DA650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA64Cu;
            // 0x1da650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA668u;
            goto label_1da668;
        }
    }
    ctx->pc = 0x1DA654u;
    // 0x1da654: 0x50950004  beql        $a0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA654u;
    {
        const bool branch_taken_0x1da654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x1da654) {
            ctx->pc = 0x1DA658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA654u;
            // 0x1da658: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA668u;
            goto label_1da668;
        }
    }
    ctx->pc = 0x1DA65Cu;
    // 0x1da65c: 0x14940002  bne         $a0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA65Cu;
    {
        const bool branch_taken_0x1da65c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x1da65c) {
            ctx->pc = 0x1DA668u;
            goto label_1da668;
        }
    }
    ctx->pc = 0x1DA664u;
label_1da664:
    // 0x1da664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da668:
    // 0x1da668: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA668u;
    {
        const bool branch_taken_0x1da668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1DA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA668u;
        // 0x1da66c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da668) {
            ctx->pc = 0x1DA680u;
            goto label_1da680;
        }
    }
    ctx->pc = 0x1DA670u;
    // 0x1da670: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1da670u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1da674: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x1da674u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1da678: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DA678u;
    {
        const bool branch_taken_0x1da678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA678u;
        // 0x1da67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da678) {
            ctx->pc = 0x1DA610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da610;
        }
    }
    ctx->pc = 0x1DA680u;
label_1da680:
    // 0x1da680: 0x1480003b  bnez        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1DA680u;
    {
        const bool branch_taken_0x1da680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA680u;
        // 0x1da684: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da680) {
            ctx->pc = 0x1DA770u;
            goto label_1da770;
        }
    }
    ctx->pc = 0x1DA688u;
    // 0x1da688: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1da688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1da68c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1da68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da690: 0x245e3c38  addiu       $fp, $v0, 0x3C38
    ctx->pc = 0x1da690u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 15416));
    // 0x1da694: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x1da694u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da698: 0x24160017  addiu       $s6, $zero, 0x17
    ctx->pc = 0x1da698u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1da69c: 0x24150015  addiu       $s5, $zero, 0x15
    ctx->pc = 0x1da69cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1da6a0: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x1da6a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1da6a4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1da6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da6a8:
    // 0x1da6a8: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x1da6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x1da6ac: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1da6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1da6b0: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1da6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1da6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6b8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x1da6b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da6bc: 0x264580f0  addiu       $a1, $s2, -0x7F10
    ctx->pc = 0x1da6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934768));
    // 0x1da6c0: 0x2606001b  addiu       $a2, $s0, 0x1B
    ctx->pc = 0x1da6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x1da6c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1da6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6c8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1da6c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6cc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1da6ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA6D0u;
    SET_GPR_U32(ctx, 31, 0x1DA6D8u);
    ctx->pc = 0x1DA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6D0u;
    // 0x1da6d4: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA6D0u, 0x1DA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6D8u;
label_1da6d8:
    // 0x1da6d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6dc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA6DCu;
    {
        const bool branch_taken_0x1da6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA6DCu;
        // 0x1da6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da6dc) {
            ctx->pc = 0x1DA6FCu;
            goto label_1da6fc;
        }
    }
    ctx->pc = 0x1DA6E4u;
    // 0x1da6e4: 0x50960006  beql        $a0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DA6E4u;
    {
        const bool branch_taken_0x1da6e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x1da6e4) {
            ctx->pc = 0x1DA6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA6E4u;
            // 0x1da6e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA700u;
            goto label_1da700;
        }
    }
    ctx->pc = 0x1DA6ECu;
    // 0x1da6ec: 0x50950004  beql        $a0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DA6ECu;
    {
        const bool branch_taken_0x1da6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x1da6ec) {
            ctx->pc = 0x1DA6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA6ECu;
            // 0x1da6f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA700u;
            goto label_1da700;
        }
    }
    ctx->pc = 0x1DA6F4u;
    // 0x1da6f4: 0x14940002  bne         $a0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DA6F4u;
    {
        const bool branch_taken_0x1da6f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x1da6f4) {
            ctx->pc = 0x1DA700u;
            goto label_1da700;
        }
    }
    ctx->pc = 0x1DA6FCu;
label_1da6fc:
    // 0x1da6fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1da6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1da700:
    // 0x1da700: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DA700u;
    {
        const bool branch_taken_0x1da700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1DA704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA700u;
        // 0x1da704: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da700) {
            ctx->pc = 0x1DA718u;
            goto label_1da718;
        }
    }
    ctx->pc = 0x1DA708u;
    // 0x1da708: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1da708u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1da70c: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x1da70cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1da710: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DA710u;
    {
        const bool branch_taken_0x1da710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA710u;
        // 0x1da714: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da710) {
            ctx->pc = 0x1DA6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da6a8;
        }
    }
    ctx->pc = 0x1DA718u;
label_1da718:
    // 0x1da718: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DA718u;
    {
        const bool branch_taken_0x1da718 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA718u;
        // 0x1da71c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da718) {
            ctx->pc = 0x1DA770u;
            goto label_1da770;
        }
    }
    ctx->pc = 0x1DA720u;
    // 0x1da720: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1da720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1da724: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1da724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da728: 0x24533c28  addiu       $s3, $v0, 0x3C28
    ctx->pc = 0x1da728u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 15400));
    // 0x1da72c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA72Cu;
    {
        const bool branch_taken_0x1da72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA72Cu;
        // 0x1da730: 0x3c120013  lui         $s2, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da72c) {
            ctx->pc = 0x1DA73Cu;
            goto label_1da73c;
        }
    }
    ctx->pc = 0x1DA734u;
    // 0x1da734: 0x0  nop
    ctx->pc = 0x1da734u;
    // NOP
label_1da738:
    // 0x1da738: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1da738u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1da73c:
    // 0x1da73c: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x1da73cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1da740: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DA740u;
    {
        const bool branch_taken_0x1da740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA740u;
        // 0x1da744: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da740) {
            ctx->pc = 0x1DA76Cu;
            goto label_1da76c;
        }
    }
    ctx->pc = 0x1DA748u;
    // 0x1da748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1da748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da74c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1da74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1da750: 0x26458168  addiu       $a1, $s2, -0x7E98
    ctx->pc = 0x1da750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294934888));
    // 0x1da754: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1da754u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da758: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DA758u;
    SET_GPR_U32(ctx, 31, 0x1DA760u);
    ctx->pc = 0x1DA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA758u;
    // 0x1da75c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DA758u, 0x1DA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA760u;
label_1da760:
    // 0x1da760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1da760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da764: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DA764u;
    {
        const bool branch_taken_0x1da764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA764u;
        // 0x1da768: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da764) {
            ctx->pc = 0x1DA738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1da738;
        }
    }
    ctx->pc = 0x1DA76Cu;
label_1da76c:
    // 0x1da76c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1da76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1da770:
    // 0x1da770: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1da770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da774: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1da774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1da778: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1da778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1da77c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1da77cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1da780: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1da780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1da784: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1da784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1da788: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1da788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1da78c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1da78cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da790: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1da790u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da794: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1da794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da798: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA798u;
        // 0x1da79c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA7A0u;
}
