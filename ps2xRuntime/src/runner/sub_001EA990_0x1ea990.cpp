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

// Function: sub_001EA990
// Address: 0x1ea990 - 0x1eaaf0
void sub_001EA990_0x1ea990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA990_0x1ea990");
#endif

    switch (ctx->pc) {
        case 0x1ea9b8u: goto label_1ea9b8;
        case 0x1ea9e8u: goto label_1ea9e8;
        case 0x1eaa00u: goto label_1eaa00;
        case 0x1eaa1cu: goto label_1eaa1c;
        case 0x1eaa8cu: goto label_1eaa8c;
        case 0x1eaaa4u: goto label_1eaaa4;
        case 0x1eaab8u: goto label_1eaab8;
        case 0x1eaaccu: goto label_1eaacc;
        default: break;
    }

    ctx->pc = 0x1ea990u;

    // 0x1ea990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ea990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ea994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ea994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea998: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ea998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ea99c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ea99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ea9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ea9a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ea9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ea9a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ea9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ea9ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ea9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ea9b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EA9B0u;
    SET_GPR_U32(ctx, 31, 0x1EA9B8u);
    ctx->pc = 0x1EA9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA9B0u;
    // 0x1ea9b4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EA9B0u, 0x1EA9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9B8u;
label_1ea9b8:
    // 0x1ea9b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ea9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ea9bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ea9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ea9c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ea9c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ea9c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea9c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ea9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ea9cc: 0x24a5cec0  addiu       $a1, $a1, -0x3140
    ctx->pc = 0x1ea9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954688));
    // 0x1ea9d0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ea9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1ea9d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9d8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ea9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ea9dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ea9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA9E0u;
    SET_GPR_U32(ctx, 31, 0x1EA9E8u);
    ctx->pc = 0x1EA9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA9E0u;
    // 0x1ea9e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA9E0u, 0x1EA9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA9E8u;
label_1ea9e8:
    // 0x1ea9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea9ec: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EA9ECu;
    {
        const bool branch_taken_0x1ea9ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA9ECu;
        // 0x1ea9f0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea9ec) {
            ctx->pc = 0x1EAA48u;
            goto label_1eaa48;
        }
    }
    ctx->pc = 0x1EA9F4u;
    // 0x1ea9f4: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ea9f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ea9f8: 0x24520138  addiu       $s2, $v0, 0x138
    ctx->pc = 0x1ea9f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 312));
    // 0x1ea9fc: 0x24110050  addiu       $s1, $zero, 0x50
    ctx->pc = 0x1ea9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_1eaa00:
    // 0x1eaa00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa04: 0x2665cef0  addiu       $a1, $s3, -0x3110
    ctx->pc = 0x1eaa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954736));
    // 0x1eaa08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eaa08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa0c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1eaa0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eaa10: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1eaa10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1eaa14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EAA14u;
    SET_GPR_U32(ctx, 31, 0x1EAA1Cu);
    ctx->pc = 0x1EAA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA14u;
    // 0x1eaa18: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EAA14u, 0x1EAA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA1Cu;
label_1eaa1c:
    // 0x1eaa1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eaa1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaa20: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EAA20u;
    {
        const bool branch_taken_0x1eaa20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA20u;
        // 0x1eaa24: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa20) {
            ctx->pc = 0x1EAA48u;
            goto label_1eaa48;
        }
    }
    ctx->pc = 0x1EAA28u;
    // 0x1eaa28: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1eaa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eaa2c: 0x711818  mult        $v1, $v1, $s1
    ctx->pc = 0x1eaa2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1eaa30: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1eaa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1eaa34: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1eaa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eaa38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eaa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eaa3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1eaa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1eaa40: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EAA40u;
    {
        const bool branch_taken_0x1eaa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA40u;
        // 0x1eaa44: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa40) {
            ctx->pc = 0x1EAA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1eaa00;
        }
    }
    ctx->pc = 0x1EAA48u;
label_1eaa48:
    // 0x1eaa48: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EAA48u;
    {
        const bool branch_taken_0x1eaa48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA48u;
        // 0x1eaa4c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa48) {
            ctx->pc = 0x1EAA6Cu;
            goto label_1eaa6c;
        }
    }
    ctx->pc = 0x1EAA50u;
    // 0x1eaa50: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1eaa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1eaa54: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EAA54u;
    {
        const bool branch_taken_0x1eaa54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA54u;
        // 0x1eaa58: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa54) {
            ctx->pc = 0x1EAA6Cu;
            goto label_1eaa6c;
        }
    }
    ctx->pc = 0x1EAA5Cu;
    // 0x1eaa5c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAA5Cu;
    {
        const bool branch_taken_0x1eaa5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA5Cu;
        // 0x1eaa60: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa5c) {
            ctx->pc = 0x1EAA6Cu;
            goto label_1eaa6c;
        }
    }
    ctx->pc = 0x1EAA64u;
    // 0x1eaa64: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAA64u;
    {
        const bool branch_taken_0x1eaa64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA64u;
        // 0x1eaa68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa64) {
            ctx->pc = 0x1EAA74u;
            goto label_1eaa74;
        }
    }
    ctx->pc = 0x1EAA6Cu;
label_1eaa6c:
    // 0x1eaa6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1eaa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eaa70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eaa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eaa74:
    // 0x1eaa74: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EAA74u;
    {
        const bool branch_taken_0x1eaa74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA74u;
        // 0x1eaa78: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa74) {
            ctx->pc = 0x1EAA94u;
            goto label_1eaa94;
        }
    }
    ctx->pc = 0x1EAA7Cu;
    // 0x1eaa7c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EAA7Cu;
    {
        const bool branch_taken_0x1eaa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA7Cu;
        // 0x1eaa80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa7c) {
            ctx->pc = 0x1EAAA4u;
            goto label_1eaaa4;
        }
    }
    ctx->pc = 0x1EAA84u;
    // 0x1eaa84: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EAA84u;
    SET_GPR_U32(ctx, 31, 0x1EAA8Cu);
    ctx->pc = 0x1EAA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA84u;
    // 0x1eaa88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EAA84u, 0x1EAA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAA8Cu;
label_1eaa8c:
    // 0x1eaa8c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EAA8Cu;
    {
        const bool branch_taken_0x1eaa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAA8Cu;
        // 0x1eaa90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaa8c) {
            ctx->pc = 0x1EAAA4u;
            goto label_1eaaa4;
        }
    }
    ctx->pc = 0x1EAA94u;
label_1eaa94:
    // 0x1eaa94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAA94u;
    {
        const bool branch_taken_0x1eaa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaa94) {
            ctx->pc = 0x1EAAA4u;
            goto label_1eaaa4;
        }
    }
    ctx->pc = 0x1EAA9Cu;
    // 0x1eaa9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EAA9Cu;
    SET_GPR_U32(ctx, 31, 0x1EAAA4u);
    ctx->pc = 0x1EAAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAA9Cu;
    // 0x1eaaa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EAA9Cu, 0x1EAAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAA4u;
label_1eaaa4:
    // 0x1eaaa4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAAA4u;
    {
        const bool branch_taken_0x1eaaa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAA4u;
        // 0x1eaaa8: 0x3c054941  lui         $a1, 0x4941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaaa4) {
            ctx->pc = 0x1EAAC0u;
            goto label_1eaac0;
        }
    }
    ctx->pc = 0x1EAAACu;
    // 0x1eaaac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaab0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EAAB0u;
    SET_GPR_U32(ctx, 31, 0x1EAAB8u);
    ctx->pc = 0x1EAAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAAB0u;
    // 0x1eaab4: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EAAB0u, 0x1EAAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAAB8u;
label_1eaab8:
    // 0x1eaab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAAB8u;
    {
        const bool branch_taken_0x1eaab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAB8u;
        // 0x1eaabc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaab8) {
            ctx->pc = 0x1EAACCu;
            goto label_1eaacc;
        }
    }
    ctx->pc = 0x1EAAC0u;
label_1eaac0:
    // 0x1eaac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eaac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaac4: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1EAAC4u;
    SET_GPR_U32(ctx, 31, 0x1EAACCu);
    ctx->pc = 0x1EAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAAC4u;
    // 0x1eaac8: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1EAAC4u, 0x1EAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAACCu;
label_1eaacc:
    // 0x1eaacc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eaaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eaad0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1eaad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1eaad4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1eaad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1eaad8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1eaad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1eaadc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1eaadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eaae0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eaae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eaae4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAAE4u;
        // 0x1eaae8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAAECu;
    // 0x1eaaec: 0x0  nop
    ctx->pc = 0x1eaaecu;
    // NOP
}
