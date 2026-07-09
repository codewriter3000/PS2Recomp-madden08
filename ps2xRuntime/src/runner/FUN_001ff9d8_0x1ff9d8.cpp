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

// Function: FUN_001ff9d8
// Address: 0x1ff9d8 - 0x1ffb50
void FUN_001ff9d8_0x1ff9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ff9d8_0x1ff9d8");
#endif

    switch (ctx->pc) {
        case 0x1ffa3cu: goto label_1ffa3c;
        case 0x1ffa64u: goto label_1ffa64;
        case 0x1ffa8cu: goto label_1ffa8c;
        case 0x1ffaa8u: goto label_1ffaa8;
        default: break;
    }

    ctx->pc = 0x1ff9d8u;

    // 0x1ff9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ff9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ff9dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ff9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ff9e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ff9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ff9e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ff9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff9e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ff9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ff9ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ff9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff9f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ff9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ff9f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ff9f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ff9f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ff9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ff9fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ff9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa00: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ffa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ffa04: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ffa04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ffa08: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1FFA08u;
    {
        const bool branch_taken_0x1ffa08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFA08u;
        // 0x1ffa0c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffa08) {
            ctx->pc = 0x1FFB30u;
            goto label_1ffb30;
        }
    }
    ctx->pc = 0x1FFA10u;
    // 0x1ffa10: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1ffa10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ffa14: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x1ffa14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ffa18: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1FFA18u;
    {
        const bool branch_taken_0x1ffa18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa18) {
            ctx->pc = 0x1FFA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA18u;
            // 0x1ffa1c: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB2Cu;
            goto label_1ffb2c;
        }
    }
    ctx->pc = 0x1FFA20u;
    // 0x1ffa20: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ffa20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ffa24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa28: 0x2453c488  addiu       $s3, $v0, -0x3B78
    ctx->pc = 0x1ffa28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952072));
    // 0x1ffa2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ffa2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ffa30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ffa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFA34u;
    SET_GPR_U32(ctx, 31, 0x1FFA3Cu);
    ctx->pc = 0x1FFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFA34u;
    // 0x1ffa38: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFA34u, 0x1FFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA3Cu;
label_1ffa3c:
    // 0x1ffa3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ffa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa40: 0x54a0003a  bnel        $a1, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1FFA40u;
    {
        const bool branch_taken_0x1ffa40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa40) {
            ctx->pc = 0x1FFA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA40u;
            // 0x1ffa44: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB2Cu;
            goto label_1ffb2c;
        }
    }
    ctx->pc = 0x1FFA48u;
    // 0x1ffa48: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1ffa48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ffa4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ffa4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa54: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1ffa54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ffa58: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1ffa58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1ffa5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFA5Cu;
    SET_GPR_U32(ctx, 31, 0x1FFA64u);
    ctx->pc = 0x1FFA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFA5Cu;
    // 0x1ffa60: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFA5Cu, 0x1FFA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA64u;
label_1ffa64:
    // 0x1ffa64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ffa64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa68: 0x54a00030  bnel        $a1, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1FFA68u;
    {
        const bool branch_taken_0x1ffa68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa68) {
            ctx->pc = 0x1FFA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA68u;
            // 0x1ffa6c: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB2Cu;
            goto label_1ffb2c;
        }
    }
    ctx->pc = 0x1FFA70u;
    // 0x1ffa70: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x1ffa70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ffa74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1ffa74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ffa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa7c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1ffa7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ffa80: 0x2508fffe  addiu       $t0, $t0, -0x2
    ctx->pc = 0x1ffa80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967294));
    // 0x1ffa84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FFA84u;
    SET_GPR_U32(ctx, 31, 0x1FFA8Cu);
    ctx->pc = 0x1FFA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFA84u;
    // 0x1ffa88: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FFA84u, 0x1FFA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFA8Cu;
label_1ffa8c:
    // 0x1ffa8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ffa8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffa90: 0x54a00026  bnel        $a1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1FFA90u;
    {
        const bool branch_taken_0x1ffa90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffa90) {
            ctx->pc = 0x1FFA94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFA90u;
            // 0x1ffa94: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB2Cu;
            goto label_1ffb2c;
        }
    }
    ctx->pc = 0x1FFA98u;
    // 0x1ffa98: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ffa98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ffa9c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ffa9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffaa0: 0xc07a722  jal         func_1E9C88
    ctx->pc = 0x1FFAA0u;
    SET_GPR_U32(ctx, 31, 0x1FFAA8u);
    ctx->pc = 0x1FFAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FFAA0u;
    // 0x1ffaa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9C88u, 0x1FFAA0u, 0x1FFAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FFAA8u;
label_1ffaa8:
    // 0x1ffaa8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ffaa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffaac: 0x54a0001f  bnel        $a1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FFAACu;
    {
        const bool branch_taken_0x1ffaac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ffaac) {
            ctx->pc = 0x1FFAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFAACu;
            // 0x1ffab0: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB2Cu;
            goto label_1ffb2c;
        }
    }
    ctx->pc = 0x1FFAB4u;
    // 0x1ffab4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1ffab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ffab8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ffab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ffabc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FFABCu;
    {
        const bool branch_taken_0x1ffabc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffabc) {
            ctx->pc = 0x1FFAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFABCu;
            // 0x1ffac0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFAC4u;
            goto label_1ffac4;
        }
    }
    ctx->pc = 0x1FFAC4u;
label_1ffac4:
    // 0x1ffac4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1ffac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ffac8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1ffac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ffacc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1ffaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ffad0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ffad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffad4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1ffad4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ffad8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ffad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ffadc: 0xa2080064  sb          $t0, 0x64($s0)
    ctx->pc = 0x1ffadcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ffae0: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x1ffae0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ffae4: 0x1012  mflo        $v0
    ctx->pc = 0x1ffae4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ffae8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1ffae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ffaec: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x1FFAECu;
    {
        const bool branch_taken_0x1ffaec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFAECu;
        // 0x1ffaf0: 0xae030054  sw          $v1, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffaec) {
            ctx->pc = 0x1FFB24u;
            goto label_1ffb24;
        }
    }
    ctx->pc = 0x1FFAF4u;
    // 0x1ffaf4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ffaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ffaf8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ffaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ffafc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1ffafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ffb00: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FFB00u;
    {
        const bool branch_taken_0x1ffb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ffb00) {
            ctx->pc = 0x1FFB04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FFB00u;
            // 0x1ffb04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FFB08u;
            goto label_1ffb08;
        }
    }
    ctx->pc = 0x1FFB08u;
label_1ffb08:
    // 0x1ffb08: 0xa2080065  sb          $t0, 0x65($s0)
    ctx->pc = 0x1ffb08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ffb0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ffb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ffb10: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ffb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ffb14: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x1ffb14u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ffb18: 0x1012  mflo        $v0
    ctx->pc = 0x1ffb18u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ffb1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FFB1Cu;
    {
        const bool branch_taken_0x1ffb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB1Cu;
        // 0x1ffb20: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb1c) {
            ctx->pc = 0x1FFB30u;
            goto label_1ffb30;
        }
    }
    ctx->pc = 0x1FFB24u;
label_1ffb24:
    // 0x1ffb24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FFB24u;
    {
        const bool branch_taken_0x1ffb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB24u;
        // 0x1ffb28: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ffb24) {
            ctx->pc = 0x1FFB30u;
            goto label_1ffb30;
        }
    }
    ctx->pc = 0x1FFB2Cu;
label_1ffb2c:
    // 0x1ffb2c: 0xa2000064  sb          $zero, 0x64($s0)
    ctx->pc = 0x1ffb2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 0));
label_1ffb30:
    // 0x1ffb30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ffb30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ffb34: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1ffb34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ffb38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ffb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ffb3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ffb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ffb40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ffb40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ffb44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ffb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ffb48: 0x3e00008  jr          $ra
    ctx->pc = 0x1FFB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FFB48u;
        // 0x1ffb4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FFB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FFB50u;
}
