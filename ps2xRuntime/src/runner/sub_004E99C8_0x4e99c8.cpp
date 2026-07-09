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

// Function: sub_004E99C8
// Address: 0x4e99c8 - 0x4e9cf8
void sub_004E99C8_0x4e99c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E99C8_0x4e99c8");
#endif

    switch (ctx->pc) {
        case 0x4e99f0u: goto label_4e99f0;
        case 0x4e9a10u: goto label_4e9a10;
        case 0x4e9ac8u: goto label_4e9ac8;
        case 0x4e9ae0u: goto label_4e9ae0;
        case 0x4e9af4u: goto label_4e9af4;
        case 0x4e9b04u: goto label_4e9b04;
        case 0x4e9b50u: goto label_4e9b50;
        case 0x4e9bc4u: goto label_4e9bc4;
        case 0x4e9bd4u: goto label_4e9bd4;
        case 0x4e9be8u: goto label_4e9be8;
        case 0x4e9bfcu: goto label_4e9bfc;
        case 0x4e9c44u: goto label_4e9c44;
        case 0x4e9c5cu: goto label_4e9c5c;
        case 0x4e9ca4u: goto label_4e9ca4;
        case 0x4e9cd4u: goto label_4e9cd4;
        default: break;
    }

    ctx->pc = 0x4e99c8u;

    // 0x4e99c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4e99c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4e99cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4e99ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4e99d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4e99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4e99d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e99d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e99d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4e99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4e99dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4e99dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e99e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4e99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4e99e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e99e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e99e8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E99E8u;
    SET_GPR_U32(ctx, 31, 0x4E99F0u);
    ctx->pc = 0x4E99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E99E8u;
    // 0x4e99ec: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E99E8u, 0x4E99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E99F0u;
label_4e99f0:
    // 0x4e99f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4e99f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e99f4: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x4e99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x4e99f8: 0x106200b7  beq         $v1, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4E99F8u;
    {
        const bool branch_taken_0x4e99f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E99FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E99F8u;
        // 0x4e99fc: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e99f8) {
            ctx->pc = 0x4E9CD8u;
            goto label_4e9cd8;
        }
    }
    ctx->pc = 0x4E9A00u;
    // 0x4e9a00: 0x106200b5  beq         $v1, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x4E9A00u;
    {
        const bool branch_taken_0x4e9a00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E9A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A00u;
        // 0x4e9a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a00) {
            ctx->pc = 0x4E9CD8u;
            goto label_4e9cd8;
        }
    }
    ctx->pc = 0x4E9A08u;
    // 0x4e9a08: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E9A08u;
    SET_GPR_U32(ctx, 31, 0x4E9A10u);
    ctx->pc = 0x4E9A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9A08u;
    // 0x4e9a0c: 0x24130020  addiu       $s3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E9A08u, 0x4E9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9A10u;
label_4e9a10:
    // 0x4e9a10: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4e9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e9a14: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x4e9a14u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4e9a18: 0x2ca3000c  sltiu       $v1, $a1, 0xC
    ctx->pc = 0x4e9a18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4e9a1c: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E9A1Cu;
    {
        const bool branch_taken_0x4e9a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A1Cu;
        // 0x4e9a20: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a1c) {
            ctx->pc = 0x4E9A94u;
            goto label_4e9a94;
        }
    }
    ctx->pc = 0x4E9A24u;
    // 0x4e9a24: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4e9a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4e9a28: 0x244213f0  addiu       $v0, $v0, 0x13F0
    ctx->pc = 0x4e9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5104));
    // 0x4e9a2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e9a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e9a30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e9a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e9a34: 0x800008  jr          $a0
    ctx->pc = 0x4E9A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E9A3Cu: goto label_4e9a3c;
            case 0x4E9A44u: goto label_4e9a44;
            case 0x4E9A4Cu: goto label_4e9a4c;
            case 0x4E9A54u: goto label_4e9a54;
            case 0x4E9A5Cu: goto label_4e9a5c;
            case 0x4E9A64u: goto label_4e9a64;
            case 0x4E9A6Cu: goto label_4e9a6c;
            case 0x4E9A74u: goto label_4e9a74;
            case 0x4E9A7Cu: goto label_4e9a7c;
            case 0x4E9A84u: goto label_4e9a84;
            case 0x4E9A8Cu: goto label_4e9a8c;
            case 0x4E9A94u: goto label_4e9a94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9A34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E9A3Cu;
label_4e9a3c:
    // 0x4e9a3c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4E9A3Cu;
    {
        const bool branch_taken_0x4e9a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A3Cu;
        // 0x4e9a40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a3c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A44u;
label_4e9a44:
    // 0x4e9a44: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4E9A44u;
    {
        const bool branch_taken_0x4e9a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A44u;
        // 0x4e9a48: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a44) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A4Cu;
label_4e9a4c:
    // 0x4e9a4c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4E9A4Cu;
    {
        const bool branch_taken_0x4e9a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A4Cu;
        // 0x4e9a50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a4c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A54u;
label_4e9a54:
    // 0x4e9a54: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4E9A54u;
    {
        const bool branch_taken_0x4e9a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A54u;
        // 0x4e9a58: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a54) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A5Cu;
label_4e9a5c:
    // 0x4e9a5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4E9A5Cu;
    {
        const bool branch_taken_0x4e9a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A5Cu;
        // 0x4e9a60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a5c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A64u;
label_4e9a64:
    // 0x4e9a64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4E9A64u;
    {
        const bool branch_taken_0x4e9a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A64u;
        // 0x4e9a68: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a64) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A6Cu;
label_4e9a6c:
    // 0x4e9a6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E9A6Cu;
    {
        const bool branch_taken_0x4e9a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A6Cu;
        // 0x4e9a70: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a6c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A74u;
label_4e9a74:
    // 0x4e9a74: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E9A74u;
    {
        const bool branch_taken_0x4e9a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A74u;
        // 0x4e9a78: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a74) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A7Cu;
label_4e9a7c:
    // 0x4e9a7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E9A7Cu;
    {
        const bool branch_taken_0x4e9a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A7Cu;
        // 0x4e9a80: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a7c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A84u;
label_4e9a84:
    // 0x4e9a84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E9A84u;
    {
        const bool branch_taken_0x4e9a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A84u;
        // 0x4e9a88: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a84) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A8Cu;
label_4e9a8c:
    // 0x4e9a8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9A8Cu;
    {
        const bool branch_taken_0x4e9a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9A8Cu;
        // 0x4e9a90: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9a8c) {
            ctx->pc = 0x4E9A98u;
            goto label_4e9a98;
        }
    }
    ctx->pc = 0x4E9A94u;
label_4e9a94:
    // 0x4e9a94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4e9a98:
    // 0x4e9a98: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4e9a98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9a9c: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x4e9a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x4e9aa0: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x4E9AA0u;
    {
        const bool branch_taken_0x4e9aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9AA0u;
        // 0x4e9aa4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9aa0) {
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9AA8u;
    // 0x4e9aa8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4e9aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4e9aac: 0x24421420  addiu       $v0, $v0, 0x1420
    ctx->pc = 0x4e9aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5152));
    // 0x4e9ab0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e9ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e9ab4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e9ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e9ab8: 0x800008  jr          $a0
    ctx->pc = 0x4E9AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E9AC0u: goto label_4e9ac0;
            case 0x4E9B48u: goto label_4e9b48;
            case 0x4E9B90u: goto label_4e9b90;
            case 0x4E9BBCu: goto label_4e9bbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9AB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E9AC0u;
label_4e9ac0:
    // 0x4e9ac0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4E9AC0u;
    SET_GPR_U32(ctx, 31, 0x4E9AC8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4E9AC0u, 0x4E9AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9AC8u;
label_4e9ac8:
    // 0x4e9ac8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9AC8u;
    {
        const bool branch_taken_0x4e9ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9AC8u;
        // 0x4e9acc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9ac8) {
            ctx->pc = 0x4E9B18u;
            goto label_4e9b18;
        }
    }
    ctx->pc = 0x4E9AD0u;
    // 0x4e9ad0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e9ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e9ad4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e9ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9ad8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9AD8u;
    SET_GPR_U32(ctx, 31, 0x4E9AE0u);
    ctx->pc = 0x4E9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9AD8u;
    // 0x4e9adc: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9AD8u, 0x4E9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9AE0u;
label_4e9ae0:
    // 0x4e9ae0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4e9ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9ae4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4E9AE4u;
    {
        const bool branch_taken_0x4e9ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e9ae4) {
            ctx->pc = 0x4E9AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9AE4u;
            // 0x4e9ae8: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9B1Cu;
            goto label_4e9b1c;
        }
    }
    ctx->pc = 0x4E9AECu;
    // 0x4e9aec: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4E9AECu;
    SET_GPR_U32(ctx, 31, 0x4E9AF4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4E9AECu, 0x4E9AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9AF4u;
label_4e9af4:
    // 0x4e9af4: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x4E9AF4u;
    {
        const bool branch_taken_0x4e9af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9AF4u;
        // 0x4e9af8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9af4) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9AFCu;
    // 0x4e9afc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x4E9AFCu;
    SET_GPR_U32(ctx, 31, 0x4E9B04u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x4E9AFCu, 0x4E9B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9B04u;
label_4e9b04:
    // 0x4e9b04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4e9b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4e9b08: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x4E9B08u;
    {
        const bool branch_taken_0x4e9b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B08u;
        // 0x4e9b0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b08) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B10u;
    // 0x4e9b10: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x4E9B10u;
    {
        const bool branch_taken_0x4e9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B10u;
        // 0x4e9b14: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b10) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B18u;
label_4e9b18:
    // 0x4e9b18: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4e9b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_4e9b1c:
    // 0x4e9b1c: 0x3c05ffc0  lui         $a1, 0xFFC0
    ctx->pc = 0x4e9b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65472 << 16));
    // 0x4e9b20: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4e9b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4e9b24: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4e9b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4e9b28: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4e9b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4e9b2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e9b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e9b30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4e9b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e9b34: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4e9b34u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e9b38: 0x1480005d  bnez        $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x4E9B38u;
    {
        const bool branch_taken_0x4e9b38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B38u;
        // 0x4e9b3c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b38) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B40u;
    // 0x4e9b40: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x4E9B40u;
    {
        const bool branch_taken_0x4e9b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B40u;
        // 0x4e9b44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b40) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B48u;
label_4e9b48:
    // 0x4e9b48: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E9B48u;
    SET_GPR_U32(ctx, 31, 0x4E9B50u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E9B48u, 0x4E9B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9B50u;
label_4e9b50:
    // 0x4e9b50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e9b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e9b54: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e9b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9b58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e9b58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e9b5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e9b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e9b60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e9b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e9b64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e9b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e9b68: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e9b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9b6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e9b6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e9b70: 0x0  nop
    ctx->pc = 0x4e9b70u;
    // NOP
    // 0x4e9b74: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9B74u;
    {
        const bool branch_taken_0x4e9b74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B74u;
        // 0x4e9b78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b74) {
            ctx->pc = 0x4E9B80u;
            goto label_4e9b80;
        }
    }
    ctx->pc = 0x4E9B7Cu;
    // 0x4e9b7c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e9b7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e9b80:
    // 0x4e9b80: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x4E9B80u;
    {
        const bool branch_taken_0x4e9b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B80u;
        // 0x4e9b84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b80) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B88u;
    // 0x4e9b88: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4E9B88u;
    {
        const bool branch_taken_0x4e9b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9B88u;
        // 0x4e9b8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9b88) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9B90u;
label_4e9b90:
    // 0x4e9b90: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e9b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e9b94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e9b94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e9b98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e9b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e9b9c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4e9b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9ba0: 0x2413002f  addiu       $s3, $zero, 0x2F
    ctx->pc = 0x4e9ba0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x4e9ba4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4e9ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e9ba8: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4e9ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4e9bac: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4e9bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4e9bb0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e9bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e9bb4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4E9BB4u;
    {
        const bool branch_taken_0x4e9bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9BB4u;
        // 0x4e9bb8: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9bb4) {
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9BBCu;
label_4e9bbc:
    // 0x4e9bbc: 0xc181a60  jal         func_606980
    ctx->pc = 0x4E9BBCu;
    SET_GPR_U32(ctx, 31, 0x4E9BC4u);
    ctx->pc = 0x4E9BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9BBCu;
    // 0x4e9bc0: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4E9BBCu, 0x4E9BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9BC4u;
label_4e9bc4:
    // 0x4e9bc4: 0x1052003a  beq         $v0, $s2, . + 4 + (0x3A << 2)
    ctx->pc = 0x4E9BC4u;
    {
        const bool branch_taken_0x4e9bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x4E9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9BC4u;
        // 0x4e9bc8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9bc4) {
            ctx->pc = 0x4E9CB0u;
            goto label_4e9cb0;
        }
    }
    ctx->pc = 0x4E9BCCu;
    // 0x4e9bcc: 0xc181a60  jal         func_606980
    ctx->pc = 0x4E9BCCu;
    SET_GPR_U32(ctx, 31, 0x4E9BD4u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4E9BCCu, 0x4E9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9BD4u;
label_4e9bd4:
    // 0x4e9bd4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e9bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e9bd8: 0x50430036  beql        $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4E9BD8u;
    {
        const bool branch_taken_0x4e9bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e9bd8) {
            ctx->pc = 0x4E9BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9BD8u;
            // 0x4e9bdc: 0xa21203fd  sb          $s2, 0x3FD($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9BE0u;
    // 0x4e9be0: 0xc181a60  jal         func_606980
    ctx->pc = 0x4E9BE0u;
    SET_GPR_U32(ctx, 31, 0x4E9BE8u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4E9BE0u, 0x4E9BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9BE8u;
label_4e9be8:
    // 0x4e9be8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e9be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e9bec: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9BECu;
    {
        const bool branch_taken_0x4e9bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e9bec) {
            ctx->pc = 0x4E9C3Cu;
            goto label_4e9c3c;
        }
    }
    ctx->pc = 0x4E9BF4u;
    // 0x4e9bf4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E9BF4u;
    SET_GPR_U32(ctx, 31, 0x4E9BFCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E9BF4u, 0x4E9BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9BFCu;
label_4e9bfc:
    // 0x4e9bfc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e9bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e9c00: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e9c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9c04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e9c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e9c08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e9c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e9c0c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e9c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e9c10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e9c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e9c14: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e9c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9c18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e9c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e9c1c: 0x0  nop
    ctx->pc = 0x4e9c1cu;
    // NOP
    // 0x4e9c20: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9C20u;
    {
        const bool branch_taken_0x4e9c20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9C20u;
        // 0x4e9c24: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9c20) {
            ctx->pc = 0x4E9C2Cu;
            goto label_4e9c2c;
        }
    }
    ctx->pc = 0x4E9C28u;
    // 0x4e9c28: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e9c28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e9c2c:
    // 0x4e9c2c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4E9C2Cu;
    {
        const bool branch_taken_0x4e9c2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9C2Cu;
        // 0x4e9c30: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9c2c) {
            ctx->pc = 0x4E9C94u;
            goto label_4e9c94;
        }
    }
    ctx->pc = 0x4E9C34u;
    // 0x4e9c34: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4E9C34u;
    {
        const bool branch_taken_0x4e9c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9C34u;
        // 0x4e9c38: 0xa20203fd  sb          $v0, 0x3FD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9c34) {
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9C3Cu;
label_4e9c3c:
    // 0x4e9c3c: 0xc181a60  jal         func_606980
    ctx->pc = 0x4E9C3Cu;
    SET_GPR_U32(ctx, 31, 0x4E9C44u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4E9C3Cu, 0x4E9C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9C44u;
label_4e9c44:
    // 0x4e9c44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e9c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9c48: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e9c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e9c4c: 0x16220013  bne         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9C4Cu;
    {
        const bool branch_taken_0x4e9c4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e9c4c) {
            ctx->pc = 0x4E9C9Cu;
            goto label_4e9c9c;
        }
    }
    ctx->pc = 0x4E9C54u;
    // 0x4e9c54: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E9C54u;
    SET_GPR_U32(ctx, 31, 0x4E9C5Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E9C54u, 0x4E9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9C5Cu;
label_4e9c5c:
    // 0x4e9c5c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e9c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e9c60: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e9c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9c64: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e9c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e9c68: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e9c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e9c6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4e9c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4e9c70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4e9c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4e9c74: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e9c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9c78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e9c78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e9c7c: 0x0  nop
    ctx->pc = 0x4e9c7cu;
    // NOP
    // 0x4e9c80: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E9C80u;
    {
        const bool branch_taken_0x4e9c80 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9C80u;
        // 0x4e9c84: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9c80) {
            ctx->pc = 0x4E9C8Cu;
            goto label_4e9c8c;
        }
    }
    ctx->pc = 0x4E9C88u;
    // 0x4e9c88: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e9c88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e9c8c:
    // 0x4e9c8c: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E9C8Cu;
    {
        const bool branch_taken_0x4e9c8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e9c8c) {
            ctx->pc = 0x4E9C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9C8Cu;
            // 0x4e9c90: 0xa21103fd  sb          $s1, 0x3FD($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9C94u;
label_4e9c94:
    // 0x4e9c94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E9C94u;
    {
        const bool branch_taken_0x4e9c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9C94u;
        // 0x4e9c98: 0xa21203fd  sb          $s2, 0x3FD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9c94) {
            ctx->pc = 0x4E9CB4u;
            goto label_4e9cb4;
        }
    }
    ctx->pc = 0x4E9C9Cu;
label_4e9c9c:
    // 0x4e9c9c: 0xc181a60  jal         func_606980
    ctx->pc = 0x4E9C9Cu;
    SET_GPR_U32(ctx, 31, 0x4E9CA4u);
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4E9C9Cu, 0x4E9CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9CA4u;
label_4e9ca4:
    // 0x4e9ca4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E9CA4u;
    {
        const bool branch_taken_0x4e9ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e9ca4) {
            ctx->pc = 0x4E9CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9CA4u;
            // 0x4e9ca8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9CB8u;
            goto label_4e9cb8;
        }
    }
    ctx->pc = 0x4E9CACu;
    // 0x4e9cac: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4e9cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4e9cb0:
    // 0x4e9cb0: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4e9cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
label_4e9cb4:
    // 0x4e9cb4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4e9cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_4e9cb8:
    // 0x4e9cb8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4e9cb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9cbc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4e9cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4e9cc0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4e9cc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9cc4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e9cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e9cc8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e9cc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e9ccc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E9CCCu;
    SET_GPR_U32(ctx, 31, 0x4E9CD4u);
    ctx->pc = 0x4E9CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9CCCu;
    // 0x4e9cd0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E9CCCu, 0x4E9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9CD4u;
label_4e9cd4:
    // 0x4e9cd4: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4e9cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_4e9cd8:
    // 0x4e9cd8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4e9cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e9cdc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4e9cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e9ce0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4e9ce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9ce4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4e9ce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9ce8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e9ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9cec: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9CECu;
        // 0x4e9cf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9CF4u;
    // 0x4e9cf4: 0x0  nop
    ctx->pc = 0x4e9cf4u;
    // NOP
}
