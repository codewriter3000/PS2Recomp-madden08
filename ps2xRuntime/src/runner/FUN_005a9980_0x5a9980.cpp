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

// Function: FUN_005a9980
// Address: 0x5a9980 - 0x5a9c78
void FUN_005a9980_0x5a9980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9980_0x5a9980");
#endif

    switch (ctx->pc) {
        case 0x5a99ccu: goto label_5a99cc;
        case 0x5a9a10u: goto label_5a9a10;
        case 0x5a9a20u: goto label_5a9a20;
        case 0x5a9a30u: goto label_5a9a30;
        case 0x5a9a40u: goto label_5a9a40;
        case 0x5a9a50u: goto label_5a9a50;
        case 0x5a9a60u: goto label_5a9a60;
        case 0x5a9a7cu: goto label_5a9a7c;
        case 0x5a9aacu: goto label_5a9aac;
        case 0x5a9ac0u: goto label_5a9ac0;
        case 0x5a9ae0u: goto label_5a9ae0;
        case 0x5a9b40u: goto label_5a9b40;
        case 0x5a9b5cu: goto label_5a9b5c;
        case 0x5a9b80u: goto label_5a9b80;
        case 0x5a9b90u: goto label_5a9b90;
        case 0x5a9ba0u: goto label_5a9ba0;
        case 0x5a9bacu: goto label_5a9bac;
        case 0x5a9bb8u: goto label_5a9bb8;
        case 0x5a9bc4u: goto label_5a9bc4;
        case 0x5a9bd4u: goto label_5a9bd4;
        case 0x5a9be0u: goto label_5a9be0;
        case 0x5a9becu: goto label_5a9bec;
        case 0x5a9bf8u: goto label_5a9bf8;
        case 0x5a9c18u: goto label_5a9c18;
        case 0x5a9c34u: goto label_5a9c34;
        case 0x5a9c5cu: goto label_5a9c5c;
        default: break;
    }

    ctx->pc = 0x5a9980u;

    // 0x5a9980: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a9980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a9984: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x5a9984u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x5a9988: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a9988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a998c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a998cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9990: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x5a9990u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x5a9994: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a9994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a9998: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a9998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a999c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x5a999cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x5a99a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a99a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a99a4: 0x61e03  sra         $v1, $a2, 24
    ctx->pc = 0x5a99a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a99a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5a99a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5a99ac: 0x74e03  sra         $t1, $a3, 24
    ctx->pc = 0x5a99acu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 7), 24));
    // 0x5a99b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5a99b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a99b4: 0x14a200a1  bne         $a1, $v0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x5A99B4u;
    {
        const bool branch_taken_0x5a99b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A99B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A99B4u;
        // 0x5a99b8: 0x309300ff  andi        $s3, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a99b4) {
            ctx->pc = 0x5A9C3Cu;
            goto label_5a9c3c;
        }
    }
    ctx->pc = 0x5A99BCu;
    // 0x5a99bc: 0x146500a0  bne         $v1, $a1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x5A99BCu;
    {
        const bool branch_taken_0x5a99bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A99C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A99BCu;
        // 0x5a99c0: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a99bc) {
            ctx->pc = 0x5A9C40u;
            goto label_5a9c40;
        }
    }
    ctx->pc = 0x5A99C4u;
    // 0x5a99c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A99C4u;
    SET_GPR_U32(ctx, 31, 0x5A99CCu);
    ctx->pc = 0x5A99C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A99C4u;
    // 0x5a99c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A99C4u, 0x5A99CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A99CCu;
label_5a99cc:
    // 0x5a99cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a99ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a99d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5a99d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a99d4: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A99D4u;
    {
        const bool branch_taken_0x5a99d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A99D4u;
        // 0x5a99d8: 0x2a220005  slti        $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a99d4) {
            ctx->pc = 0x5A9A28u;
            goto label_5a9a28;
        }
    }
    ctx->pc = 0x5A99DCu;
    // 0x5a99dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A99DCu;
    {
        const bool branch_taken_0x5a99dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A99DCu;
        // 0x5a99e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a99dc) {
            ctx->pc = 0x5A99F4u;
            goto label_5a99f4;
        }
    }
    ctx->pc = 0x5A99E4u;
    // 0x5a99e4: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A99E4u;
    {
        const bool branch_taken_0x5a99e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a99e4) {
            ctx->pc = 0x5A9A08u;
            goto label_5a9a08;
        }
    }
    ctx->pc = 0x5A99ECu;
    // 0x5a99ec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5A99ECu;
    {
        const bool branch_taken_0x5a99ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a99ec) {
            ctx->pc = 0x5A9A64u;
            goto label_5a9a64;
        }
    }
    ctx->pc = 0x5A99F4u;
label_5a99f4:
    // 0x5a99f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5a99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5a99f8: 0x5222001a  beql        $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5A99F8u;
    {
        const bool branch_taken_0x5a99f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a99f8) {
            ctx->pc = 0x5A99FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A99F8u;
            // 0x5a99fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A9A64u;
            goto label_5a9a64;
        }
    }
    ctx->pc = 0x5A9A00u;
    // 0x5a9a00: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5A9A00u;
    {
        const bool branch_taken_0x5a9a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a9a00) {
            ctx->pc = 0x5A9A64u;
            goto label_5a9a64;
        }
    }
    ctx->pc = 0x5A9A08u;
label_5a9a08:
    // 0x5a9a08: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A9A08u;
    SET_GPR_U32(ctx, 31, 0x5A9A10u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A9A08u, 0x5A9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A10u;
label_5a9a10:
    // 0x5a9a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a9a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9a14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5a9a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a9a18: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5A9A18u;
    SET_GPR_U32(ctx, 31, 0x5A9A20u);
    ctx->pc = 0x5A9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9A18u;
    // 0x5a9a1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5A9A18u, 0x5A9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A20u;
label_5a9a20:
    // 0x5a9a20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A9A20u;
    {
        const bool branch_taken_0x5a9a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A20u;
        // 0x5a9a24: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a20) {
            ctx->pc = 0x5A9A64u;
            goto label_5a9a64;
        }
    }
    ctx->pc = 0x5A9A28u;
label_5a9a28:
    // 0x5a9a28: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A9A28u;
    SET_GPR_U32(ctx, 31, 0x5A9A30u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A9A28u, 0x5A9A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A30u;
label_5a9a30:
    // 0x5a9a30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5a9a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9a34: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5a9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a9a38: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5A9A38u;
    SET_GPR_U32(ctx, 31, 0x5A9A40u);
    ctx->pc = 0x5A9A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9A38u;
    // 0x5a9a3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5A9A38u, 0x5A9A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A40u;
label_5a9a40:
    // 0x5a9a40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A9A40u;
    {
        const bool branch_taken_0x5a9a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a9a40) {
            ctx->pc = 0x5A9A64u;
            goto label_5a9a64;
        }
    }
    ctx->pc = 0x5A9A48u;
    // 0x5a9a48: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A9A48u;
    SET_GPR_U32(ctx, 31, 0x5A9A50u);
    ctx->pc = 0x5A9A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9A48u;
    // 0x5a9a4c: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A9A48u, 0x5A9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A50u;
label_5a9a50:
    // 0x5a9a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a9a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9a54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5a9a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9a58: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5A9A58u;
    SET_GPR_U32(ctx, 31, 0x5A9A60u);
    ctx->pc = 0x5A9A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9A58u;
    // 0x5a9a5c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5A9A58u, 0x5A9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A60u;
label_5a9a60:
    // 0x5a9a60: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5a9a60u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5a9a64:
    // 0x5a9a64: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A9A64u;
    {
        const bool branch_taken_0x5a9a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A64u;
        // 0x5a9a68: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a64) {
            ctx->pc = 0x5A9A90u;
            goto label_5a9a90;
        }
    }
    ctx->pc = 0x5A9A6Cu;
    // 0x5a9a6c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A9A6Cu;
    {
        const bool branch_taken_0x5a9a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A6Cu;
        // 0x5a9a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a6c) {
            ctx->pc = 0x5A9A84u;
            goto label_5a9a84;
        }
    }
    ctx->pc = 0x5A9A74u;
    // 0x5a9a74: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5A9A74u;
    SET_GPR_U32(ctx, 31, 0x5A9A7Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5A9A74u, 0x5A9A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9A7Cu;
label_5a9a7c:
    // 0x5a9a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A9A7Cu;
    {
        const bool branch_taken_0x5a9a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A7Cu;
        // 0x5a9a80: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a7c) {
            ctx->pc = 0x5A9A88u;
            goto label_5a9a88;
        }
    }
    ctx->pc = 0x5A9A84u;
label_5a9a84:
    // 0x5a9a84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a9a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a9a88:
    // 0x5a9a88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A9A88u;
    {
        const bool branch_taken_0x5a9a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A88u;
        // 0x5a9a8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a88) {
            ctx->pc = 0x5A9A9Cu;
            goto label_5a9a9c;
        }
    }
    ctx->pc = 0x5A9A90u;
label_5a9a90:
    // 0x5a9a90: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5a9a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a9a94: 0x16220028  bne         $s1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5A9A94u;
    {
        const bool branch_taken_0x5a9a94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9A94u;
        // 0x5a9a98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9a94) {
            ctx->pc = 0x5A9B38u;
            goto label_5a9b38;
        }
    }
    ctx->pc = 0x5A9A9Cu;
label_5a9a9c:
    // 0x5a9a9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9aa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a9aa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9aa4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x5A9AA4u;
    SET_GPR_U32(ctx, 31, 0x5A9AACu);
    ctx->pc = 0x5A9AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9AA4u;
    // 0x5a9aa8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x5A9AA4u, 0x5A9AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9AACu;
label_5a9aac:
    // 0x5a9aac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a9aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9ab4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x5a9ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a9ab8: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x5A9AB8u;
    SET_GPR_U32(ctx, 31, 0x5A9AC0u);
    ctx->pc = 0x5A9ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9AB8u;
    // 0x5a9abc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x5A9AB8u, 0x5A9AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9AC0u;
label_5a9ac0:
    // 0x5a9ac0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9ac4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9ac8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9acc: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9ad0: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5a9ad0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9ad4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a9ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a9ad8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5A9AD8u;
    SET_GPR_U32(ctx, 31, 0x5A9AE0u);
    ctx->pc = 0x5A9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9AD8u;
    // 0x5a9adc: 0x24500030  addiu       $s0, $v0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5A9AD8u, 0x5A9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9AE0u;
label_5a9ae0:
    // 0x5a9ae0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5a9ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5a9ae4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5a9ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a9ae8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5a9ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5a9aec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5a9aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5a9af0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5a9af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5a9af4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5a9af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5a9af8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5a9af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a9afc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5a9afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a9b00: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5a9b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a9b04: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5a9b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a9b08: 0x12240008  beq         $s1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A9B08u;
    {
        const bool branch_taken_0x5a9b08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x5A9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B08u;
        // 0x5a9b0c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b08) {
            ctx->pc = 0x5A9B2Cu;
            goto label_5a9b2c;
        }
    }
    ctx->pc = 0x5A9B10u;
    // 0x5a9b10: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5a9b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5a9b14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a9b14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a9b18: 0x0  nop
    ctx->pc = 0x5a9b18u;
    // NOP
    // 0x5a9b1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5a9b1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a9b20: 0x0  nop
    ctx->pc = 0x5a9b20u;
    // NOP
    // 0x5a9b24: 0x4502004d  bc1fl       . + 4 + (0x4D << 2)
    ctx->pc = 0x5A9B24u;
    {
        const bool branch_taken_0x5a9b24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5a9b24) {
            ctx->pc = 0x5A9B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A9B24u;
            // 0x5a9b28: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A9C5Cu;
            goto label_5a9c5c;
        }
    }
    ctx->pc = 0x5A9B2Cu;
label_5a9b2c:
    // 0x5a9b2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5a9b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a9b30: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5A9B30u;
    {
        const bool branch_taken_0x5a9b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B30u;
        // 0x5a9b34: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b30) {
            ctx->pc = 0x5A9C5Cu;
            goto label_5a9c5c;
        }
    }
    ctx->pc = 0x5A9B38u;
label_5a9b38:
    // 0x5a9b38: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5A9B38u;
    SET_GPR_U32(ctx, 31, 0x5A9B40u);
    ctx->pc = 0x5A9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9B38u;
    // 0x5a9b3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5A9B38u, 0x5A9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9B40u;
label_5a9b40:
    // 0x5a9b40: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5a9b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a9b44: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5A9B44u;
    {
        const bool branch_taken_0x5a9b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A9B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B44u;
        // 0x5a9b48: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b44) {
            ctx->pc = 0x5A9C20u;
            goto label_5a9c20;
        }
    }
    ctx->pc = 0x5A9B4Cu;
    // 0x5a9b4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A9B4Cu;
    {
        const bool branch_taken_0x5a9b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B4Cu;
        // 0x5a9b50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b4c) {
            ctx->pc = 0x5A9B64u;
            goto label_5a9b64;
        }
    }
    ctx->pc = 0x5A9B54u;
    // 0x5a9b54: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5A9B54u;
    SET_GPR_U32(ctx, 31, 0x5A9B5Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5A9B54u, 0x5A9B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9B5Cu;
label_5a9b5c:
    // 0x5a9b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A9B5Cu;
    {
        const bool branch_taken_0x5a9b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B5Cu;
        // 0x5a9b60: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b5c) {
            ctx->pc = 0x5A9B68u;
            goto label_5a9b68;
        }
    }
    ctx->pc = 0x5A9B64u;
label_5a9b64:
    // 0x5a9b64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a9b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a9b68:
    // 0x5a9b68: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5A9B68u;
    {
        const bool branch_taken_0x5a9b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B68u;
        // 0x5a9b6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b68) {
            ctx->pc = 0x5A9C24u;
            goto label_5a9c24;
        }
    }
    ctx->pc = 0x5A9B70u;
    // 0x5a9b70: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x5A9B70u;
    {
        const bool branch_taken_0x5a9b70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B70u;
        // 0x5a9b74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b70) {
            ctx->pc = 0x5A9C28u;
            goto label_5a9c28;
        }
    }
    ctx->pc = 0x5A9B78u;
    // 0x5a9b78: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5A9B78u;
    SET_GPR_U32(ctx, 31, 0x5A9B80u);
    ctx->pc = 0x5A9B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9B78u;
    // 0x5a9b7c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5A9B78u, 0x5A9B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9B80u;
label_5a9b80:
    // 0x5a9b80: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5A9B80u;
    {
        const bool branch_taken_0x5a9b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9B80u;
        // 0x5a9b84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9b80) {
            ctx->pc = 0x5A9C24u;
            goto label_5a9c24;
        }
    }
    ctx->pc = 0x5A9B88u;
    // 0x5a9b88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A9B88u;
    SET_GPR_U32(ctx, 31, 0x5A9B90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A9B88u, 0x5A9B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9B90u;
label_5a9b90:
    // 0x5a9b90: 0x1662000e  bne         $s3, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A9B90u;
    {
        const bool branch_taken_0x5a9b90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a9b90) {
            ctx->pc = 0x5A9BCCu;
            goto label_5a9bcc;
        }
    }
    ctx->pc = 0x5A9B98u;
    // 0x5a9b98: 0xc1a555c  jal         func_695570
    ctx->pc = 0x5A9B98u;
    SET_GPR_U32(ctx, 31, 0x5A9BA0u);
    ctx->pc = 0x5A9B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9B98u;
    // 0x5a9b9c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695570u, 0x5A9B98u, 0x5A9BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BA0u;
label_5a9ba0:
    // 0x5a9ba0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a9ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9ba4: 0xc1a5562  jal         func_695588
    ctx->pc = 0x5A9BA4u;
    SET_GPR_U32(ctx, 31, 0x5A9BACu);
    ctx->pc = 0x5A9BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BA4u;
    // 0x5a9ba8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695588u, 0x5A9BA4u, 0x5A9BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BACu;
label_5a9bac:
    // 0x5a9bac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a9bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9bb0: 0xc1a556e  jal         func_6955B8
    ctx->pc = 0x5A9BB0u;
    SET_GPR_U32(ctx, 31, 0x5A9BB8u);
    ctx->pc = 0x5A9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BB0u;
    // 0x5a9bb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955B8u, 0x5A9BB0u, 0x5A9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BB8u;
label_5a9bb8:
    // 0x5a9bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a9bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9bbc: 0xc1a5568  jal         func_6955A0
    ctx->pc = 0x5A9BBCu;
    SET_GPR_U32(ctx, 31, 0x5A9BC4u);
    ctx->pc = 0x5A9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BBCu;
    // 0x5a9bc0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955A0u, 0x5A9BBCu, 0x5A9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BC4u;
label_5a9bc4:
    // 0x5a9bc4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5A9BC4u;
    {
        const bool branch_taken_0x5a9bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9BC4u;
        // 0x5a9bc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9bc4) {
            ctx->pc = 0x5A9BFCu;
            goto label_5a9bfc;
        }
    }
    ctx->pc = 0x5A9BCCu;
label_5a9bcc:
    // 0x5a9bcc: 0xc1a557e  jal         func_6955F8
    ctx->pc = 0x5A9BCCu;
    SET_GPR_U32(ctx, 31, 0x5A9BD4u);
    ctx->pc = 0x5A9BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BCCu;
    // 0x5a9bd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6955F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6955F8u, 0x5A9BCCu, 0x5A9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BD4u;
label_5a9bd4:
    // 0x5a9bd4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a9bd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9bd8: 0xc1a5584  jal         func_695610
    ctx->pc = 0x5A9BD8u;
    SET_GPR_U32(ctx, 31, 0x5A9BE0u);
    ctx->pc = 0x5A9BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BD8u;
    // 0x5a9bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695610u, 0x5A9BD8u, 0x5A9BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BE0u;
label_5a9be0:
    // 0x5a9be0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a9be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9be4: 0xc1a5590  jal         func_695640
    ctx->pc = 0x5A9BE4u;
    SET_GPR_U32(ctx, 31, 0x5A9BECu);
    ctx->pc = 0x5A9BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BE4u;
    // 0x5a9be8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695640u, 0x5A9BE4u, 0x5A9BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BECu;
label_5a9bec:
    // 0x5a9bec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a9becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9bf0: 0xc1a558a  jal         func_695628
    ctx->pc = 0x5A9BF0u;
    SET_GPR_U32(ctx, 31, 0x5A9BF8u);
    ctx->pc = 0x5A9BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9BF0u;
    // 0x5a9bf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695628u, 0x5A9BF0u, 0x5A9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9BF8u;
label_5a9bf8:
    // 0x5a9bf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a9bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5a9bfc:
    // 0x5a9bfc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5a9bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a9c00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c04: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5a9c04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c08: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x5a9c08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c10: 0xc16ac4c  jal         func_5AB130
    ctx->pc = 0x5A9C10u;
    SET_GPR_U32(ctx, 31, 0x5A9C18u);
    ctx->pc = 0x5A9C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9C10u;
    // 0x5a9c14: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB130u, 0x5A9C10u, 0x5A9C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9C18u;
label_5a9c18:
    // 0x5a9c18: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5A9C18u;
    {
        const bool branch_taken_0x5a9c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9C18u;
        // 0x5a9c1c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9c18) {
            ctx->pc = 0x5A9C60u;
            goto label_5a9c60;
        }
    }
    ctx->pc = 0x5A9C20u;
label_5a9c20:
    // 0x5a9c20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a9c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5a9c24:
    // 0x5a9c24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a9c28:
    // 0x5a9c28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a9c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c2c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x5A9C2Cu;
    SET_GPR_U32(ctx, 31, 0x5A9C34u);
    ctx->pc = 0x5A9C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9C2Cu;
    // 0x5a9c30: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x5A9C2Cu, 0x5A9C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9C34u;
label_5a9c34:
    // 0x5a9c34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A9C34u;
    {
        const bool branch_taken_0x5a9c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9C34u;
        // 0x5a9c38: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9c34) {
            ctx->pc = 0x5A9C60u;
            goto label_5a9c60;
        }
    }
    ctx->pc = 0x5A9C3Cu;
label_5a9c3c:
    // 0x5a9c3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5a9c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5a9c40:
    // 0x5a9c40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a9c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c44: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x5a9c44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5a9c48: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x5a9c48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5a9c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a9c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9c50: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x5a9c50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5a9c54: 0xc16ac4c  jal         func_5AB130
    ctx->pc = 0x5A9C54u;
    SET_GPR_U32(ctx, 31, 0x5A9C5Cu);
    ctx->pc = 0x5A9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9C54u;
    // 0x5a9c58: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB130u, 0x5A9C54u, 0x5A9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9C5Cu;
label_5a9c5c:
    // 0x5a9c5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a9c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5a9c60:
    // 0x5a9c60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a9c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a9c64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a9c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a9c68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a9c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a9c6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a9c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a9c70: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9C70u;
        // 0x5a9c74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9C78u;
}
