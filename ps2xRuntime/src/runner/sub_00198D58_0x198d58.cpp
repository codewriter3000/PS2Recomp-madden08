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

// Function: sub_00198D58
// Address: 0x198d58 - 0x1995e8
void sub_00198D58_0x198d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198D58_0x198d58");
#endif

    switch (ctx->pc) {
        case 0x198de8u: goto label_198de8;
        case 0x198dfcu: goto label_198dfc;
        case 0x199010u: goto label_199010;
        case 0x1990f0u: goto label_1990f0;
        case 0x1991c8u: goto label_1991c8;
        case 0x1992a0u: goto label_1992a0;
        case 0x19937cu: goto label_19937c;
        case 0x199410u: goto label_199410;
        case 0x199424u: goto label_199424;
        case 0x199534u: goto label_199534;
        case 0x199564u: goto label_199564;
        case 0x199580u: goto label_199580;
        default: break;
    }

    ctx->pc = 0x198d58u;

    // 0x198d58: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x198d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x198d5c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x198d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x198d60: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x198d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x198d64: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x198d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x198d68: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x198d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x198d6c: 0x27a4007c  addiu       $a0, $sp, 0x7C
    ctx->pc = 0x198d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x198d70: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x198d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x198d74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x198d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x198d78: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x198d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x198d7c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x198d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x198d80: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x198d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x198d84: 0x24a56be0  addiu       $a1, $a1, 0x6BE0
    ctx->pc = 0x198d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27616));
    // 0x198d88: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x198d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x198d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d90: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x198d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x198d94: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x198d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x198d98: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x198d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x198d9c: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x198d9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x198da0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x198da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x198da4: 0x27a9006c  addiu       $t1, $sp, 0x6C
    ctx->pc = 0x198da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x198da8: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x198da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x198dac: 0x27aa0070  addiu       $t2, $sp, 0x70
    ctx->pc = 0x198dacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x198db0: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x198db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x198db4: 0x27ab0074  addiu       $t3, $sp, 0x74
    ctx->pc = 0x198db4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x198db8: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x198db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x198dbc: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x198dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x198dc0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x198dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x198dc4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x198dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x198dc8: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x198dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x198dcc: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x198dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x198dd0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x198dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x198dd4: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x198dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x198dd8: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x198dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x198ddc: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x198ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x198de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198DE0u;
    SET_GPR_U32(ctx, 31, 0x198DE8u);
    ctx->pc = 0x198DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DE0u;
    // 0x198de4: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198DE0u, 0x198DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DE8u;
label_198de8:
    // 0x198de8: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x198de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x198dec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198df0: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x198df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x198df4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x198DF4u;
    SET_GPR_U32(ctx, 31, 0x198DFCu);
    ctx->pc = 0x198DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DF4u;
    // 0x198df8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x198DF4u, 0x198DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DFCu;
label_198dfc:
    // 0x198dfc: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x198dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x198e00: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x198e00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198e04: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x198e04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x198e08: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x198E08u;
    {
        const bool branch_taken_0x198e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E08u;
        // 0x198e0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e08) {
            ctx->pc = 0x198E44u;
            goto label_198e44;
        }
    }
    ctx->pc = 0x198E10u;
    // 0x198e10: 0x2c620078  sltiu       $v0, $v1, 0x78
    ctx->pc = 0x198e10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x198e14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x198E14u;
    {
        const bool branch_taken_0x198e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E14u;
        // 0x198e18: 0x2462ffe2  addiu       $v0, $v1, -0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967266));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e14) {
            ctx->pc = 0x198E38u;
            goto label_198e38;
        }
    }
    ctx->pc = 0x198E1Cu;
    // 0x198e1c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x198e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x198e20: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x198e20u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x198e24: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x198E24u;
    {
        const bool branch_taken_0x198e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198e24) {
            ctx->pc = 0x198E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198E24u;
            // 0x198e28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x198E2Cu;
            goto label_198e2c;
        }
    }
    ctx->pc = 0x198E2Cu;
label_198e2c:
    // 0x198e2c: 0x1012  mflo        $v0
    ctx->pc = 0x198e2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x198e30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x198E30u;
    {
        const bool branch_taken_0x198e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E30u;
        // 0x198e34: 0x3049ffff  andi        $t1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e30) {
            ctx->pc = 0x198E3Cu;
            goto label_198e3c;
        }
    }
    ctx->pc = 0x198E38u;
label_198e38:
    // 0x198e38: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x198e38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_198e3c:
    // 0x198e3c: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x198e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x198e40: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x198e40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
label_198e44:
    // 0x198e44: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x198E44u;
    {
        const bool branch_taken_0x198e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E44u;
        // 0x198e48: 0x120602d  daddu       $t4, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e44) {
            ctx->pc = 0x198E7Cu;
            goto label_198e7c;
        }
    }
    ctx->pc = 0x198E4Cu;
    // 0x198e4c: 0x2c620078  sltiu       $v0, $v1, 0x78
    ctx->pc = 0x198e4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x198e50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x198E50u;
    {
        const bool branch_taken_0x198e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E50u;
        // 0x198e54: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e50) {
            ctx->pc = 0x198E74u;
            goto label_198e74;
        }
    }
    ctx->pc = 0x198E58u;
    // 0x198e58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x198e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x198e5c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x198e5cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x198e60: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x198E60u;
    {
        const bool branch_taken_0x198e60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x198e60) {
            ctx->pc = 0x198E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198E60u;
            // 0x198e64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x198E68u;
            goto label_198e68;
        }
    }
    ctx->pc = 0x198E68u;
label_198e68:
    // 0x198e68: 0x1012  mflo        $v0
    ctx->pc = 0x198e68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x198e6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x198E6Cu;
    {
        const bool branch_taken_0x198e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E6Cu;
        // 0x198e70: 0x304bffff  andi        $t3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e6c) {
            ctx->pc = 0x198E80u;
            goto label_198e80;
        }
    }
    ctx->pc = 0x198E74u;
label_198e74:
    // 0x198e74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x198E74u;
    {
        const bool branch_taken_0x198e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E74u;
        // 0x198e78: 0x240b0009  addiu       $t3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e74) {
            ctx->pc = 0x198E80u;
            goto label_198e80;
        }
    }
    ctx->pc = 0x198E7Cu;
label_198e7c:
    // 0x198e7c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x198e7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198e80:
    // 0x198e80: 0x8fa70074  lw          $a3, 0x74($sp)
    ctx->pc = 0x198e80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x198e84: 0x2ce2001f  sltiu       $v0, $a3, 0x1F
    ctx->pc = 0x198e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x198e88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x198E88u;
    {
        const bool branch_taken_0x198e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E88u;
        // 0x198e8c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e88) {
            ctx->pc = 0x198EA0u;
            goto label_198ea0;
        }
    }
    ctx->pc = 0x198E90u;
    // 0x198e90: 0x8f83d6f0  lw          $v1, -0x2910($gp)
    ctx->pc = 0x198e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198e94: 0x2843818  mult        $a3, $s4, $a0
    ctx->pc = 0x198e94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x198e98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x198E98u;
    {
        const bool branch_taken_0x198e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E98u;
        // 0x198e9c: 0x91080  sll         $v0, $t1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198e98) {
            ctx->pc = 0x198EBCu;
            goto label_198ebc;
        }
    }
    ctx->pc = 0x198EA0u;
label_198ea0:
    // 0x198ea0: 0x2ce20078  sltiu       $v0, $a3, 0x78
    ctx->pc = 0x198ea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x198ea4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x198EA4u;
    {
        const bool branch_taken_0x198ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EA4u;
        // 0x198ea8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198ea4) {
            ctx->pc = 0x198F24u;
            goto label_198f24;
        }
    }
    ctx->pc = 0x198EACu;
    // 0x198eac: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x198eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x198eb0: 0x8f83d6f0  lw          $v1, -0x2910($gp)
    ctx->pc = 0x198eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198eb4: 0x2843818  mult        $a3, $s4, $a0
    ctx->pc = 0x198eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x198eb8: 0xb1080  sll         $v0, $t3, 2
    ctx->pc = 0x198eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
label_198ebc:
    // 0x198ebc: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x198ebcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x198ec0: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x198ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x198ec4: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x198EC4u;
    {
        const bool branch_taken_0x198ec4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x198ec4) {
            ctx->pc = 0x198EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198EC4u;
            // 0x198ec8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x198ECCu;
            goto label_198ecc;
        }
    }
    ctx->pc = 0x198ECCu;
label_198ecc:
    // 0x198ecc: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x198eccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ed0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x198ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x198ed4: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x198ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x198ed8: 0x8ca707fc  lw          $a3, 0x7FC($a1)
    ctx->pc = 0x198ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2044)));
    // 0x198edc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x198edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ee0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x198ee0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ee4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x198ee4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ee8: 0xe42018  mult        $a0, $a3, $a0
    ctx->pc = 0x198ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x198eec: 0xe69018  mult        $s2, $a3, $a2
    ctx->pc = 0x198eecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x198ef0: 0x8d0c0004  lw          $t4, 0x4($t0)
    ctx->pc = 0x198ef0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x198ef4: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x198ef4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ef8: 0x8d2502ac  lw          $a1, 0x2AC($t1)
    ctx->pc = 0x198ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 684)));
    // 0x198efc: 0x8d670554  lw          $a3, 0x554($t3)
    ctx->pc = 0x198efcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1364)));
    // 0x198f00: 0x1869818  mult        $s3, $t4, $a2
    ctx->pc = 0x198f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x198f04: 0x24840032  addiu       $a0, $a0, 0x32
    ctx->pc = 0x198f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 50));
    // 0x198f08: 0xa6a818  mult        $s5, $a1, $a2
    ctx->pc = 0x198f08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x198f0c: 0xe68818  mult        $s1, $a3, $a2
    ctx->pc = 0x198f0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x198f10: 0x8c680aa4  lw          $t0, 0xAA4($v1)
    ctx->pc = 0x198f10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2724)));
    // 0x198f14: 0x8a001b  divu        $zero, $a0, $t2
    ctx->pc = 0x198f14u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x198f18: 0x2012  mflo        $a0
    ctx->pc = 0x198f18u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x198f1c: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x198F1Cu;
    {
        const bool branch_taken_0x198f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F1Cu;
        // 0x198f20: 0x864818  mult        $t1, $a0, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f1c) {
            ctx->pc = 0x1993BCu;
            goto label_1993bc;
        }
    }
    ctx->pc = 0x198F24u;
label_198f24:
    // 0x198f24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x198f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x198f28: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x198f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x198f2c: 0x8f83d6f0  lw          $v1, -0x2910($gp)
    ctx->pc = 0x198f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956784)));
    // 0x198f30: 0x1842018  mult        $a0, $t4, $a0
    ctx->pc = 0x198f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x198f34: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x198f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x198f38: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x198f38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f3c: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x198f3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198f40: 0x24e6ffe2  addiu       $a2, $a3, -0x1E
    ctx->pc = 0x198f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967266));
    // 0x198f44: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x198f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x198f48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x198f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x198f4c: 0xc48023  subu        $s0, $a2, $a0
    ctx->pc = 0x198f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x198f50: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x198F50u;
    {
        const bool branch_taken_0x198f50 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x198F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F50u;
        // 0x198f54: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f50) {
            ctx->pc = 0x198F6Cu;
            goto label_198f6c;
        }
    }
    ctx->pc = 0x198F58u;
    // 0x198f58: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x198f58u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x198f5c: 0x0  nop
    ctx->pc = 0x198f5cu;
    // NOP
    // 0x198f60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x198f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x198f64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x198F64u;
    {
        const bool branch_taken_0x198f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F64u;
        // 0x198f68: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198f64) {
            ctx->pc = 0x198F8Cu;
            goto label_198f8c;
        }
    }
    ctx->pc = 0x198F6Cu;
label_198f6c:
    // 0x198f6c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x198f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x198f70: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x198f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x198f74: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x198f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x198f78: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x198f78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x198f7c: 0x0  nop
    ctx->pc = 0x198f7cu;
    // NOP
    // 0x198f80: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x198f80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x198f84: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x198f84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x198f88: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x198f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_198f8c:
    // 0x198f8c: 0xb2880  sll         $a1, $t3, 2
    ctx->pc = 0x198f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x198f90: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x198f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x198f94: 0xafa50094  sw          $a1, 0x94($sp)
    ctx->pc = 0x198f94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
    // 0x198f98: 0x26e40004  addiu       $a0, $s7, 0x4
    ctx->pc = 0x198f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x198f9c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x198f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x198fa0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x198fa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x198fa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x198fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198fa8: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x198fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x198fac: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x198facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x198fb0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x198fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x198fb4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x198fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x198fb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x198fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x198fbc: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x198fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x198fc0: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x198fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x198fc4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x198FC4u;
    {
        const bool branch_taken_0x198fc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x198FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FC4u;
        // 0x198fc8: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fc4) {
            ctx->pc = 0x198FE0u;
            goto label_198fe0;
        }
    }
    ctx->pc = 0x198FCCu;
    // 0x198fcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x198fccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198fd0: 0x0  nop
    ctx->pc = 0x198fd0u;
    // NOP
    // 0x198fd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198fd8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x198FD8u;
    {
        const bool branch_taken_0x198fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198FD8u;
        // 0x198fdc: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x198fd8) {
            ctx->pc = 0x199000u;
            goto label_199000;
        }
    }
    ctx->pc = 0x198FE0u;
label_198fe0:
    // 0x198fe0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x198fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x198fe4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x198fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x198fe8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x198fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x198fec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x198fecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x198ff0: 0x0  nop
    ctx->pc = 0x198ff0u;
    // NOP
    // 0x198ff4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x198ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x198ff8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x198ff8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x198ffc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x198ffcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_199000:
    // 0x199000: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x199000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x199004: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x199004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x199008: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x199008u;
    SET_GPR_U32(ctx, 31, 0x199010u);
    ctx->pc = 0x19900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199008u;
    // 0x19900c: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x199008u, 0x199010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199010u;
label_199010:
    // 0x199010: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x199010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x199014: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x199014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x199018: 0x2842818  mult        $a1, $s4, $a0
    ctx->pc = 0x199018u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x19901c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x199020: 0x26e202ac  addiu       $v0, $s7, 0x2AC
    ctx->pc = 0x199020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 684));
    // 0x199024: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x199024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x199028: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x199028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19902c: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x19902cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x199030: 0x659818  mult        $s3, $v1, $a1
    ctx->pc = 0x199030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x199034: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x199034u;
    {
        const bool branch_taken_0x199034 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x199038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199034u;
        // 0x199038: 0xa0f02d  daddu       $fp, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199034) {
            ctx->pc = 0x199050u;
            goto label_199050;
        }
    }
    ctx->pc = 0x19903Cu;
    // 0x19903c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x19903cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199040: 0x0  nop
    ctx->pc = 0x199040u;
    // NOP
    // 0x199044: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x199044u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x199048: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199048u;
    {
        const bool branch_taken_0x199048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199048u;
        // 0x19904c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199048) {
            ctx->pc = 0x199070u;
            goto label_199070;
        }
    }
    ctx->pc = 0x199050u;
label_199050:
    // 0x199050: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x199050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x199054: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x199054u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x199058: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x199058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19905c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19905cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199060: 0x0  nop
    ctx->pc = 0x199060u;
    // NOP
    // 0x199064: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x199064u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x199068: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x199068u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x19906c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x19906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_199070:
    // 0x199070: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x199070u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x199074: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x199074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199078: 0x26e402ac  addiu       $a0, $s7, 0x2AC
    ctx->pc = 0x199078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 684));
    // 0x19907c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x19907cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x199080: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x199080u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x199084: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x199084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199088: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x199088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x19908c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x19908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x199090: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x199090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x199094: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x199094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x199098: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x199098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19909c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19909cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1990a0: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1990a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1990a4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1990A4u;
    {
        const bool branch_taken_0x1990a4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1990A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990A4u;
        // 0x1990a8: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990a4) {
            ctx->pc = 0x1990C0u;
            goto label_1990c0;
        }
    }
    ctx->pc = 0x1990ACu;
    // 0x1990ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1990acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1990b0: 0x0  nop
    ctx->pc = 0x1990b0u;
    // NOP
    // 0x1990b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1990b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1990b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1990B8u;
    {
        const bool branch_taken_0x1990b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990B8u;
        // 0x1990bc: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990b8) {
            ctx->pc = 0x1990E0u;
            goto label_1990e0;
        }
    }
    ctx->pc = 0x1990C0u;
label_1990c0:
    // 0x1990c0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1990c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1990c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1990c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1990c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1990c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1990cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1990ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1990d0: 0x0  nop
    ctx->pc = 0x1990d0u;
    // NOP
    // 0x1990d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1990d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1990d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1990d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1990dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1990dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1990e0:
    // 0x1990e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1990e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1990e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1990e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1990e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1990E8u;
    SET_GPR_U32(ctx, 31, 0x1990F0u);
    ctx->pc = 0x1990ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1990E8u;
    // 0x1990ec: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1990E8u, 0x1990F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1990F0u;
label_1990f0:
    // 0x1990f0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1990f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1990f4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1990f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1990f8: 0x2842818  mult        $a1, $s4, $a0
    ctx->pc = 0x1990f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1990fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1990fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x199100: 0x7ea818  mult        $s5, $v1, $fp
    ctx->pc = 0x199100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x199104: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x199104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x199108: 0x26e50554  addiu       $a1, $s7, 0x554
    ctx->pc = 0x199108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 1364));
    // 0x19910c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19910Cu;
    {
        const bool branch_taken_0x19910c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x199110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19910Cu;
        // 0x199110: 0xa48821  addu        $s1, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19910c) {
            ctx->pc = 0x199128u;
            goto label_199128;
        }
    }
    ctx->pc = 0x199114u;
    // 0x199114: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x199114u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199118: 0x0  nop
    ctx->pc = 0x199118u;
    // NOP
    // 0x19911c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19911cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x199120: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199120u;
    {
        const bool branch_taken_0x199120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199120u;
        // 0x199124: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199120) {
            ctx->pc = 0x199148u;
            goto label_199148;
        }
    }
    ctx->pc = 0x199128u;
label_199128:
    // 0x199128: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x199128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x19912c: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x19912cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x199130: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x199130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x199134: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x199134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199138: 0x0  nop
    ctx->pc = 0x199138u;
    // NOP
    // 0x19913c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x19913cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x199140: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x199140u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x199144: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x199144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_199148:
    // 0x199148: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x199148u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x19914c: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x19914cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199150: 0x26e40554  addiu       $a0, $s7, 0x554
    ctx->pc = 0x199150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 1364));
    // 0x199154: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x199154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x199158: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x199158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x19915c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x19915cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199160: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x199160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x199164: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x199164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x199168: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x199168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19916c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x19916cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x199170: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x199170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x199174: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x199174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x199178: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x199178u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x19917c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19917Cu;
    {
        const bool branch_taken_0x19917c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x199180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19917Cu;
        // 0x199180: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19917c) {
            ctx->pc = 0x199198u;
            goto label_199198;
        }
    }
    ctx->pc = 0x199184u;
    // 0x199184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199188: 0x0  nop
    ctx->pc = 0x199188u;
    // NOP
    // 0x19918c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x19918cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199190: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199190u;
    {
        const bool branch_taken_0x199190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199190u;
        // 0x199194: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199190) {
            ctx->pc = 0x1991B8u;
            goto label_1991b8;
        }
    }
    ctx->pc = 0x199198u;
label_199198:
    // 0x199198: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x199198u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x19919c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x19919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1991a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1991a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1991a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1991a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1991a8: 0x0  nop
    ctx->pc = 0x1991a8u;
    // NOP
    // 0x1991ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1991acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1991b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1991b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1991b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1991b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1991b8:
    // 0x1991b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1991b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1991bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1991bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1991c0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1991C0u;
    SET_GPR_U32(ctx, 31, 0x1991C8u);
    ctx->pc = 0x1991C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1991C0u;
    // 0x1991c4: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1991C0u, 0x1991C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1991C8u;
label_1991c8:
    // 0x1991c8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1991c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1991cc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1991ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1991d0: 0x2842818  mult        $a1, $s4, $a0
    ctx->pc = 0x1991d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1991d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1991d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1991d8: 0x7e8818  mult        $s1, $v1, $fp
    ctx->pc = 0x1991d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1991dc: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x1991dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1991e0: 0x26e507fc  addiu       $a1, $s7, 0x7FC
    ctx->pc = 0x1991e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 2044));
    // 0x1991e4: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1991E4u;
    {
        const bool branch_taken_0x1991e4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1991E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991E4u;
        // 0x1991e8: 0xa49021  addu        $s2, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991e4) {
            ctx->pc = 0x199200u;
            goto label_199200;
        }
    }
    ctx->pc = 0x1991ECu;
    // 0x1991ec: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1991ecu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1991f0: 0x0  nop
    ctx->pc = 0x1991f0u;
    // NOP
    // 0x1991f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1991f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1991f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1991F8u;
    {
        const bool branch_taken_0x1991f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1991FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991F8u;
        // 0x1991fc: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991f8) {
            ctx->pc = 0x199220u;
            goto label_199220;
        }
    }
    ctx->pc = 0x199200u;
label_199200:
    // 0x199200: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x199200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x199204: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x199204u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x199208: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x199208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19920c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19920cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199210: 0x0  nop
    ctx->pc = 0x199210u;
    // NOP
    // 0x199214: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x199214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x199218: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x199218u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x19921c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x19921cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_199220:
    // 0x199220: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x199220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x199224: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x199224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199228: 0x26e407fc  addiu       $a0, $s7, 0x7FC
    ctx->pc = 0x199228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 2044));
    // 0x19922c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x19922cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x199230: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x199230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x199234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x199234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199238: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x199238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x19923c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x19923cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x199240: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x199240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x199244: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x199244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x199248: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x199248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19924c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19924cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x199250: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x199250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x199254: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x199254u;
    {
        const bool branch_taken_0x199254 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x199258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199254u;
        // 0x199258: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199254) {
            ctx->pc = 0x199270u;
            goto label_199270;
        }
    }
    ctx->pc = 0x19925Cu;
    // 0x19925c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19925cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199260: 0x0  nop
    ctx->pc = 0x199260u;
    // NOP
    // 0x199264: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199264u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199268: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199268u;
    {
        const bool branch_taken_0x199268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199268u;
        // 0x19926c: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199268) {
            ctx->pc = 0x199290u;
            goto label_199290;
        }
    }
    ctx->pc = 0x199270u;
label_199270:
    // 0x199270: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x199270u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x199274: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x199278: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x199278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x19927c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x19927cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199280: 0x0  nop
    ctx->pc = 0x199280u;
    // NOP
    // 0x199284: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199288: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x199288u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x19928c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x19928cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_199290:
    // 0x199290: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x199290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x199294: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x199294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x199298: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x199298u;
    SET_GPR_U32(ctx, 31, 0x1992A0u);
    ctx->pc = 0x19929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199298u;
    // 0x19929c: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x199298u, 0x1992A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1992A0u;
label_1992a0:
    // 0x1992a0: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1992a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1992a4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1992a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1992a8: 0x2842818  mult        $a1, $s4, $a0
    ctx->pc = 0x1992a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1992ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1992acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1992b0: 0x7e9018  mult        $s2, $v1, $fp
    ctx->pc = 0x1992b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1992b4: 0xb62021  addu        $a0, $a1, $s6
    ctx->pc = 0x1992b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1992b8: 0x26e507fc  addiu       $a1, $s7, 0x7FC
    ctx->pc = 0x1992b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 2044));
    // 0x1992bc: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1992bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1992c0: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1992C0u;
    {
        const bool branch_taken_0x1992c0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x1992C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992C0u;
        // 0x1992c4: 0xafa50090  sw          $a1, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1992c0) {
            ctx->pc = 0x1992DCu;
            goto label_1992dc;
        }
    }
    ctx->pc = 0x1992C8u;
    // 0x1992c8: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1992c8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1992cc: 0x0  nop
    ctx->pc = 0x1992ccu;
    // NOP
    // 0x1992d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1992d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1992d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1992D4u;
    {
        const bool branch_taken_0x1992d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1992D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992D4u;
        // 0x1992d8: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1992d4) {
            ctx->pc = 0x1992FCu;
            goto label_1992fc;
        }
    }
    ctx->pc = 0x1992DCu;
label_1992dc:
    // 0x1992dc: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1992dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1992e0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1992e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1992e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1992e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1992e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1992e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1992ec: 0x0  nop
    ctx->pc = 0x1992ecu;
    // NOP
    // 0x1992f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1992f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1992f4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1992f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1992f8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1992f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1992fc:
    // 0x1992fc: 0x8fa70094  lw          $a3, 0x94($sp)
    ctx->pc = 0x1992fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x199300: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x199300u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x199304: 0x26e407fc  addiu       $a0, $s7, 0x7FC
    ctx->pc = 0x199304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 2044));
    // 0x199308: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x199308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x19930c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x19930cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x199310: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x199310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x199314: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x199314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x199318: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x199318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x19931c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x19931cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x199320: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x199320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x199324: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x199324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x199328: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x199328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19932c: 0xa31023  subu        $v0, $a1, $v1
    ctx->pc = 0x19932cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x199330: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x199330u;
    {
        const bool branch_taken_0x199330 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x199334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199330u;
        // 0x199334: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199330) {
            ctx->pc = 0x19934Cu;
            goto label_19934c;
        }
    }
    ctx->pc = 0x199338u;
    // 0x199338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19933c: 0x0  nop
    ctx->pc = 0x19933cu;
    // NOP
    // 0x199340: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199340u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199344: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x199344u;
    {
        const bool branch_taken_0x199344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199344u;
        // 0x199348: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x199344) {
            ctx->pc = 0x19936Cu;
            goto label_19936c;
        }
    }
    ctx->pc = 0x19934Cu;
label_19934c:
    // 0x19934c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x19934cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x199350: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x199350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x199354: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x199354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x199358: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x199358u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19935c: 0x0  nop
    ctx->pc = 0x19935cu;
    // NOP
    // 0x199360: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199364: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x199364u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x199368: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x199368u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_19936c:
    // 0x19936c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x19936cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x199370: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x199370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x199374: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x199374u;
    SET_GPR_U32(ctx, 31, 0x19937Cu);
    ctx->pc = 0x199378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199374u;
    // 0x199378: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x199374u, 0x19937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19937Cu;
label_19937c:
    // 0x19937c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x19937cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x199380: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x199380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x199384: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x199384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x199388: 0x2863818  mult        $a3, $s4, $a2
    ctx->pc = 0x199388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x19938c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x19938cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x199390: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x199390u;
    {
        const bool branch_taken_0x199390 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199390) {
            ctx->pc = 0x199394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199390u;
            // 0x199394: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x199398u;
            goto label_199398;
        }
    }
    ctx->pc = 0x199398u;
label_199398:
    // 0x199398: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x199398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19939c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x19939cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1993a0: 0xf62021  addu        $a0, $a3, $s6
    ctx->pc = 0x1993a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 22)));
    // 0x1993a4: 0x2e42021  addu        $a0, $s7, $a0
    ctx->pc = 0x1993a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x1993a8: 0x8c880aa4  lw          $t0, 0xAA4($a0)
    ctx->pc = 0x1993a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2724)));
    // 0x1993ac: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x1993acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x1993b0: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x1993b0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1993b4: 0x1812  mflo        $v1
    ctx->pc = 0x1993b4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1993b8: 0x7e4818  mult        $t1, $v1, $fp
    ctx->pc = 0x1993b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
label_1993bc:
    // 0x1993bc: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x1993bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1993c0: 0x233182b  sltu        $v1, $s1, $s3
    ctx->pc = 0x1993c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1993c4: 0x262a80b  movn        $s5, $s3, $v0
    ctx->pc = 0x1993c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 19));
    // 0x1993c8: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x1993c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1993cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1993CCu;
    {
        const bool branch_taken_0x1993cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1993D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1993CCu;
        // 0x1993d0: 0x263880b  movn        $s1, $s3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1993cc) {
            ctx->pc = 0x1993DCu;
            goto label_1993dc;
        }
    }
    ctx->pc = 0x1993D4u;
    // 0x1993d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1993D4u;
    {
        const bool branch_taken_0x1993d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1993D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1993D4u;
        // 0x1993d8: 0x2a0982d  daddu       $s3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1993d4) {
            ctx->pc = 0x1993E4u;
            goto label_1993e4;
        }
    }
    ctx->pc = 0x1993DCu;
label_1993dc:
    // 0x1993dc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1993dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1993e0: 0x222980b  movn        $s3, $s1, $v0
    ctx->pc = 0x1993e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 17));
label_1993e4:
    // 0x1993e4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x1993e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1993e8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1993e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1993ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1993ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1993f0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1993f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1993f4: 0x125182b  sltu        $v1, $t1, $a1
    ctx->pc = 0x1993f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1993f8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1993f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1993fc: 0xa3480b  movn        $t1, $a1, $v1
    ctx->pc = 0x1993fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
    // 0x199400: 0x132102b  sltu        $v0, $t1, $s2
    ctx->pc = 0x199400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x199404: 0x122900b  movn        $s2, $t1, $v0
    ctx->pc = 0x199404u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 9));
    // 0x199408: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x199408u;
    SET_GPR_U32(ctx, 31, 0x199410u);
    ctx->pc = 0x19940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199408u;
    // 0x19940c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x199408u, 0x199410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199410u;
label_199410:
    // 0x199410: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x199410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x199414: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x199414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x199418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x199418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19941c: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x19941Cu;
    SET_GPR_U32(ctx, 31, 0x199424u);
    ctx->pc = 0x199420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19941Cu;
    // 0x199420: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x19941Cu, 0x199424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199424u;
label_199424:
    // 0x199424: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x199424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x199428: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x199428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19942c: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x19942cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x199430: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x199430u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x199434: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x199438: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x199438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x19943c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x19943cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x199440: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x199440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x199444: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x199444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x199448: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x199448u;
    {
        const bool branch_taken_0x199448 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x19944Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199448u;
        // 0x19944c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199448) {
            ctx->pc = 0x199464u;
            goto label_199464;
        }
    }
    ctx->pc = 0x199450u;
    // 0x199450: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x199450u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199454: 0x0  nop
    ctx->pc = 0x199454u;
    // NOP
    // 0x199458: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x199458u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19945c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19945Cu;
    {
        const bool branch_taken_0x19945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19945c) {
            ctx->pc = 0x199480u;
            goto label_199480;
        }
    }
    ctx->pc = 0x199464u;
label_199464:
    // 0x199464: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x199464u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x199468: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x199468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x19946c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x19946cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x199470: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x199470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x199474: 0x0  nop
    ctx->pc = 0x199474u;
    // NOP
    // 0x199478: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x199478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x19947c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x19947cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_199480:
    // 0x199480: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x199480u;
    {
        const bool branch_taken_0x199480 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x199484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199480u;
        // 0x199484: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199480) {
            ctx->pc = 0x19949Cu;
            goto label_19949c;
        }
    }
    ctx->pc = 0x199488u;
    // 0x199488: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x199488u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19948c: 0x0  nop
    ctx->pc = 0x19948cu;
    // NOP
    // 0x199490: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x199490u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x199494: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x199494u;
    {
        const bool branch_taken_0x199494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x199494) {
            ctx->pc = 0x1994B4u;
            goto label_1994b4;
        }
    }
    ctx->pc = 0x19949Cu;
label_19949c:
    // 0x19949c: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x19949cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1994a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1994a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1994a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1994a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1994a8: 0x0  nop
    ctx->pc = 0x1994a8u;
    // NOP
    // 0x1994ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1994acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1994b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1994b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1994b4:
    // 0x1994b4: 0x0  nop
    ctx->pc = 0x1994b4u;
    // NOP
    // 0x1994b8: 0x0  nop
    ctx->pc = 0x1994b8u;
    // NOP
    // 0x1994bc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1994bcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x1994c0: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x1994c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1994c4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1994c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1994c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1994c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1994cc: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x1994ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x1994d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1994d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1994d4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1994d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1994d8: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x1994d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x1994dc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1994DCu;
    {
        const bool branch_taken_0x1994dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1994E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1994DCu;
        // 0x1994e0: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1994dc) {
            ctx->pc = 0x199510u;
            goto label_199510;
        }
    }
    ctx->pc = 0x1994E4u;
    // 0x1994e4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1994e4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1994e8: 0x0  nop
    ctx->pc = 0x1994e8u;
    // NOP
    // 0x1994ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1994ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1994f0: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x1994f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x1994f4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1994f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1994f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1994f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1994fc: 0x0  nop
    ctx->pc = 0x1994fcu;
    // NOP
    // 0x199500: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x199500u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x199504: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x199504u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x199508: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x199508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x19950c: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x19950cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_199510:
    // 0x199510: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x199510u;
    {
        const bool branch_taken_0x199510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199510u;
        // 0x199514: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199510) {
            ctx->pc = 0x1995B4u;
            goto label_1995b4;
        }
    }
    ctx->pc = 0x199518u;
    // 0x199518: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19951c: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x19951cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x199520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199524: 0x24a56c98  addiu       $a1, $a1, 0x6C98
    ctx->pc = 0x199524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27800));
    // 0x199528: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x199528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19952c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19952Cu;
    SET_GPR_U32(ctx, 31, 0x199534u);
    ctx->pc = 0x199530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19952Cu;
    // 0x199530: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19952Cu, 0x199534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199534u;
label_199534:
    // 0x199534: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x199534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x199538: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x199538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19953c: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x19953cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x199540: 0x1462001c  bne         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x199540u;
    {
        const bool branch_taken_0x199540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x199544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199540u;
        // 0x199544: 0x8fa2008c  lw          $v0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199540) {
            ctx->pc = 0x1995B4u;
            goto label_1995b4;
        }
    }
    ctx->pc = 0x199548u;
    // 0x199548: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x199548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19954c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x19954cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x199550: 0x24a56ce0  addiu       $a1, $a1, 0x6CE0
    ctx->pc = 0x199550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27872));
    // 0x199554: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x199554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x199558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19955c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19955Cu;
    SET_GPR_U32(ctx, 31, 0x199564u);
    ctx->pc = 0x199560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19955Cu;
    // 0x199560: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19955Cu, 0x199564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199564u;
label_199564:
    // 0x199564: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x199564u;
    {
        const bool branch_taken_0x199564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x199568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199564u;
        // 0x199568: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199564) {
            ctx->pc = 0x199584u;
            goto label_199584;
        }
    }
    ctx->pc = 0x19956Cu;
    // 0x19956c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19956cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x199570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x199570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199574: 0x24a56d08  addiu       $a1, $a1, 0x6D08
    ctx->pc = 0x199574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27912));
    // 0x199578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x199578u;
    SET_GPR_U32(ctx, 31, 0x199580u);
    ctx->pc = 0x19957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199578u;
    // 0x19957c: 0x27a60084  addiu       $a2, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x199578u, 0x199580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199580u;
label_199580:
    // 0x199580: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x199580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
label_199584:
    // 0x199584: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x199584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x199588: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x199588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x19958c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19958Cu;
    {
        const bool branch_taken_0x19958c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x199590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19958Cu;
        // 0x199590: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19958c) {
            ctx->pc = 0x199598u;
            goto label_199598;
        }
    }
    ctx->pc = 0x199594u;
    // 0x199594: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x199594u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_199598:
    // 0x199598: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x199598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19959c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x19959cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1995a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1995A0u;
    {
        const bool branch_taken_0x1995a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1995A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995A0u;
        // 0x1995a4: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1995a0) {
            ctx->pc = 0x1995B0u;
            goto label_1995b0;
        }
    }
    ctx->pc = 0x1995A8u;
    // 0x1995a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1995a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1995ac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1995acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1995b0:
    // 0x1995b0: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1995b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_1995b4:
    // 0x1995b4: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1995b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1995b8: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1995b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1995bc: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1995bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1995c0: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1995c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1995c4: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1995c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1995c8: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x1995c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1995cc: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x1995ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1995d0: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x1995d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1995d4: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1995d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1995d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1995d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1995dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1995DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1995E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1995DCu;
        // 0x1995e0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1995DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1995E4u;
    // 0x1995e4: 0x0  nop
    ctx->pc = 0x1995e4u;
    // NOP
}
