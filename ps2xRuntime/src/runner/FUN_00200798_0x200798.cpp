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

// Function: FUN_00200798
// Address: 0x200798 - 0x2008c0
void FUN_00200798_0x200798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00200798_0x200798");
#endif

    switch (ctx->pc) {
        case 0x2007e4u: goto label_2007e4;
        case 0x2007f8u: goto label_2007f8;
        case 0x20089cu: goto label_20089c;
        default: break;
    }

    ctx->pc = 0x200798u;

    // 0x200798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x200798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20079c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20079cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2007a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2007a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2007a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2007a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2007a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2007acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007b0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2007b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2007b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2007b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2007b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2007b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2007bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2007c0: 0x24a54460  addiu       $a1, $a1, 0x4460
    ctx->pc = 0x2007c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17504));
    // 0x2007c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2007c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2007c8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2007c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2007cc: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2007ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2007d0: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2007d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2007d4: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x2007d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2007d8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2007d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2007dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2007DCu;
    SET_GPR_U32(ctx, 31, 0x2007E4u);
    ctx->pc = 0x2007E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007DCu;
    // 0x2007e0: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2007DCu, 0x2007E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007E4u;
label_2007e4:
    // 0x2007e4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2007e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2007e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2007e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2007ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2007f0: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x2007f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2007f4: 0x0  nop
    ctx->pc = 0x2007f4u;
    // NOP
label_2007f8:
    // 0x2007f8: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2007f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2007fc: 0x3a51821  addu        $v1, $sp, $a1
    ctx->pc = 0x2007fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x200800: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x200800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x200804: 0x54820018  bnel        $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x200804u;
    {
        const bool branch_taken_0x200804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x200804) {
            ctx->pc = 0x200808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200804u;
            // 0x200808: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200868u;
            goto label_200868;
        }
    }
    ctx->pc = 0x20080Cu;
    // 0x20080c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x20080cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x200810: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x200810u;
    {
        const bool branch_taken_0x200810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200810u;
        // 0x200814: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200810) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x200818u;
    // 0x200818: 0x24424510  addiu       $v0, $v0, 0x4510
    ctx->pc = 0x200818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17680));
    // 0x20081c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x20081cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x200820: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x200820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x200824: 0x600008  jr          $v1
    ctx->pc = 0x200824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20082Cu: goto label_20082c;
            case 0x200838u: goto label_200838;
            case 0x200844u: goto label_200844;
            case 0x200850u: goto label_200850;
            case 0x20085Cu: goto label_20085c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200824u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x20082Cu;
label_20082c:
    // 0x20082c: 0x3c103143  lui         $s0, 0x3143
    ctx->pc = 0x20082cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12611 << 16));
    // 0x200830: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x200830u;
    {
        const bool branch_taken_0x200830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200830u;
        // 0x200834: 0x3610414f  ori         $s0, $s0, 0x414F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16719);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200830) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x200838u;
label_200838:
    // 0x200838: 0x3c103243  lui         $s0, 0x3243
    ctx->pc = 0x200838u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12867 << 16));
    // 0x20083c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20083Cu;
    {
        const bool branch_taken_0x20083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20083Cu;
        // 0x200840: 0x3610414f  ori         $s0, $s0, 0x414F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16719);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20083c) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x200844u;
label_200844:
    // 0x200844: 0x3c103343  lui         $s0, 0x3343
    ctx->pc = 0x200844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)13123 << 16));
    // 0x200848: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x200848u;
    {
        const bool branch_taken_0x200848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200848u;
        // 0x20084c: 0x3610414f  ori         $s0, $s0, 0x414F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16719);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200848) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x200850u;
label_200850:
    // 0x200850: 0x3c103443  lui         $s0, 0x3443
    ctx->pc = 0x200850u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)13379 << 16));
    // 0x200854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x200854u;
    {
        const bool branch_taken_0x200854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200854u;
        // 0x200858: 0x3610414f  ori         $s0, $s0, 0x414F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16719);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200854) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x20085Cu;
label_20085c:
    // 0x20085c: 0x3c103543  lui         $s0, 0x3543
    ctx->pc = 0x20085cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)13635 << 16));
    // 0x200860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x200860u;
    {
        const bool branch_taken_0x200860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200860u;
        // 0x200864: 0x3610414f  ori         $s0, $s0, 0x414F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16719);
        ctx->in_delay_slot = false;
        if (branch_taken_0x200860) {
            ctx->pc = 0x200874u;
            goto label_200874;
        }
    }
    ctx->pc = 0x200868u;
label_200868:
    // 0x200868: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x200868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x20086c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x20086Cu;
    {
        const bool branch_taken_0x20086c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20086Cu;
        // 0x200870: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20086c) {
            ctx->pc = 0x2007F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2007f8;
        }
    }
    ctx->pc = 0x200874u;
label_200874:
    // 0x200874: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x200874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x200878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x200878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20087c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20087Cu;
    {
        const bool branch_taken_0x20087c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x200880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20087Cu;
        // 0x200880: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20087c) {
            ctx->pc = 0x2008A0u;
            goto label_2008a0;
        }
    }
    ctx->pc = 0x200884u;
    // 0x200884: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x200884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200888: 0x24a544e0  addiu       $a1, $a1, 0x44E0
    ctx->pc = 0x200888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17632));
    // 0x20088c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x20088cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200890: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x200890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200894: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x200894u;
    SET_GPR_U32(ctx, 31, 0x20089Cu);
    ctx->pc = 0x200898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200894u;
    // 0x200898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x200894u, 0x20089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20089Cu;
label_20089c:
    // 0x20089c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20089cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2008a0:
    // 0x2008a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2008a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2008a4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2008a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2008a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2008a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2008ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2008acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2008b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2008b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2008b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2008b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2008b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2008B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2008BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008B8u;
        // 0x2008bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2008B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2008C0u;
}
