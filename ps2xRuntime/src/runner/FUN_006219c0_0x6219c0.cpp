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

// Function: FUN_006219c0
// Address: 0x6219c0 - 0x621b30
void FUN_006219c0_0x6219c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006219c0_0x6219c0");
#endif

    switch (ctx->pc) {
        case 0x621a04u: goto label_621a04;
        case 0x621a10u: goto label_621a10;
        case 0x621a18u: goto label_621a18;
        case 0x621a20u: goto label_621a20;
        case 0x621a64u: goto label_621a64;
        case 0x621a7cu: goto label_621a7c;
        case 0x621a94u: goto label_621a94;
        default: break;
    }

    ctx->pc = 0x6219c0u;

    // 0x6219c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6219c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6219c4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6219c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6219c8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x6219c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x6219cc: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x6219ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6219d0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x6219d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x6219d4: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x6219d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6219d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6219d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6219dc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x6219dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6219e0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6219e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6219e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6219e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6219e8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6219e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6219ec: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x6219ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x6219f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6219f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6219f4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6219f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6219f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6219f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6219fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6219FCu;
    SET_GPR_U32(ctx, 31, 0x621A04u);
    ctx->pc = 0x621A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6219FCu;
    // 0x621a00: 0x3c1300ff  lui         $s3, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6219FCu, 0x621A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A04u;
label_621a04:
    // 0x621a04: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x621a04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a08: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x621A08u;
    SET_GPR_U32(ctx, 31, 0x621A10u);
    ctx->pc = 0x621A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621A08u;
    // 0x621a0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x621A08u, 0x621A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A10u;
label_621a10:
    // 0x621a10: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x621a10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x621a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_621a18:
    // 0x621a18: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x621A18u;
    SET_GPR_U32(ctx, 31, 0x621A20u);
    ctx->pc = 0x621A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621A18u;
    // 0x621a1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x621A18u, 0x621A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A20u;
label_621a20:
    // 0x621a20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x621a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a24: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x621a24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x621a28: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x621a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x621a2c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621a2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621a30: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x621A30u;
    {
        const bool branch_taken_0x621a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621A30u;
        // 0x621a34: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621a30) {
            ctx->pc = 0x621AECu;
            goto label_621aec;
        }
    }
    ctx->pc = 0x621A38u;
    // 0x621a38: 0x56a00005  bnel        $s5, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x621A38u;
    {
        const bool branch_taken_0x621a38 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x621a38) {
            ctx->pc = 0x621A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621A38u;
            // 0x621a3c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621A50u;
            goto label_621a50;
        }
    }
    ctx->pc = 0x621A40u;
    // 0x621a40: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x621a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x621a44: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x621a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x621a48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x621A48u;
    {
        const bool branch_taken_0x621a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621A48u;
        // 0x621a4c: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621a48) {
            ctx->pc = 0x621A68u;
            goto label_621a68;
        }
    }
    ctx->pc = 0x621A50u;
label_621a50:
    // 0x621a50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x621a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a54: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x621a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a58: 0xb32824  and         $a1, $a1, $s3
    ctx->pc = 0x621a58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 19));
    // 0x621a5c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x621A5Cu;
    SET_GPR_U32(ctx, 31, 0x621A64u);
    ctx->pc = 0x621A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621A5Cu;
    // 0x621a60: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x621A5Cu, 0x621A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A64u;
label_621a64:
    // 0x621a64: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x621a64u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_621a68:
    // 0x621a68: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x621a68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x621a6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x621a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x621a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a74: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x621A74u;
    SET_GPR_U32(ctx, 31, 0x621A7Cu);
    ctx->pc = 0x621A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621A74u;
    // 0x621a78: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x621A74u, 0x621A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A7Cu;
label_621a7c:
    // 0x621a7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x621a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a80: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x621a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x621a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x621a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a8c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x621A8Cu;
    SET_GPR_U32(ctx, 31, 0x621A94u);
    ctx->pc = 0x621A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621A8Cu;
    // 0x621a90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x621A8Cu, 0x621A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621A94u;
label_621a94:
    // 0x621a94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x621a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621a98: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x621a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x621a9c: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x621A9Cu;
    {
        const bool branch_taken_0x621a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x621AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621A9Cu;
        // 0x621aa0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621a9c) {
            ctx->pc = 0x621AECu;
            goto label_621aec;
        }
    }
    ctx->pc = 0x621AA4u;
    // 0x621aa4: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x621AA4u;
    {
        const bool branch_taken_0x621aa4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x621AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621AA4u;
        // 0x621aa8: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621aa4) {
            ctx->pc = 0x621AC4u;
            goto label_621ac4;
        }
    }
    ctx->pc = 0x621AACu;
    // 0x621aac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x621aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x621ab0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x621ab0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x621ab4: 0x5476000d  bnel        $v1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x621AB4u;
    {
        const bool branch_taken_0x621ab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x621ab4) {
            ctx->pc = 0x621AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621AB4u;
            // 0x621ab8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621AECu;
            goto label_621aec;
        }
    }
    ctx->pc = 0x621ABCu;
    // 0x621abc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x621ABCu;
    {
        const bool branch_taken_0x621abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621ABCu;
        // 0x621ac0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621abc) {
            ctx->pc = 0x621AE0u;
            goto label_621ae0;
        }
    }
    ctx->pc = 0x621AC4u;
label_621ac4:
    // 0x621ac4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x621ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x621ac8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x621ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x621acc: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x621accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x621ad0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x621ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x621ad4: 0x54960005  bnel        $a0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x621AD4u;
    {
        const bool branch_taken_0x621ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 22));
        if (branch_taken_0x621ad4) {
            ctx->pc = 0x621AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621AD4u;
            // 0x621ad8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621AECu;
            goto label_621aec;
        }
    }
    ctx->pc = 0x621ADCu;
    // 0x621adc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x621adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_621ae0:
    // 0x621ae0: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x621ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x621ae4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x621AE4u;
    {
        const bool branch_taken_0x621ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621AE4u;
        // 0x621ae8: 0x21402  srl         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621ae4) {
            ctx->pc = 0x621B00u;
            goto label_621b00;
        }
    }
    ctx->pc = 0x621AECu;
label_621aec:
    // 0x621aec: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x621aecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x621af0: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x621af0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x621af4: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x621AF4u;
    {
        const bool branch_taken_0x621af4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x621AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621AF4u;
        // 0x621af8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621af4) {
            ctx->pc = 0x621A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_621a18;
        }
    }
    ctx->pc = 0x621AFCu;
    // 0x621afc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x621afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_621b00:
    // 0x621b00: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x621b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x621b04: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x621b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x621b08: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x621b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x621b0c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x621b0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x621b10: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x621b10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x621b14: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x621b14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x621b18: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x621b18u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x621b1c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x621b1cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x621b20: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x621b20u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x621b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x621b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x621b28: 0x3e00008  jr          $ra
    ctx->pc = 0x621B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621B28u;
        // 0x621b2c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x621B30u;
}
