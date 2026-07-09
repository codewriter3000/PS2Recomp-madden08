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

// Function: FUN_005dfb78
// Address: 0x5dfb78 - 0x5dfda8
void FUN_005dfb78_0x5dfb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dfb78_0x5dfb78");
#endif

    switch (ctx->pc) {
        case 0x5dfbb4u: goto label_5dfbb4;
        case 0x5dfbd0u: goto label_5dfbd0;
        case 0x5dfbe4u: goto label_5dfbe4;
        case 0x5dfc0cu: goto label_5dfc0c;
        case 0x5dfc28u: goto label_5dfc28;
        case 0x5dfc40u: goto label_5dfc40;
        case 0x5dfc48u: goto label_5dfc48;
        case 0x5dfc58u: goto label_5dfc58;
        case 0x5dfc68u: goto label_5dfc68;
        case 0x5dfc7cu: goto label_5dfc7c;
        case 0x5dfc8cu: goto label_5dfc8c;
        case 0x5dfca8u: goto label_5dfca8;
        case 0x5dfcb0u: goto label_5dfcb0;
        case 0x5dfcc0u: goto label_5dfcc0;
        case 0x5dfcd4u: goto label_5dfcd4;
        case 0x5dfce4u: goto label_5dfce4;
        case 0x5dfcf8u: goto label_5dfcf8;
        case 0x5dfd08u: goto label_5dfd08;
        case 0x5dfd24u: goto label_5dfd24;
        case 0x5dfd2cu: goto label_5dfd2c;
        case 0x5dfd44u: goto label_5dfd44;
        case 0x5dfd50u: goto label_5dfd50;
        case 0x5dfd80u: goto label_5dfd80;
        default: break;
    }

    ctx->pc = 0x5dfb78u;

    // 0x5dfb78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5dfb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5dfb7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5dfb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5dfb80: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5dfb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5dfb84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5dfb84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfb88: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5dfb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5dfb8c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5dfb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5dfb90: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5dfb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5dfb94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5dfb94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfb98: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5dfb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5dfb9c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x5dfb9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfba0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5dfba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5dfba4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5dfba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5dfba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5dfba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5dfbac: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFBACu;
    SET_GPR_U32(ctx, 31, 0x5DFBB4u);
    ctx->pc = 0x5DFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFBACu;
    // 0x5dfbb0: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFBACu, 0x5DFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFBB4u;
label_5dfbb4:
    // 0x5dfbb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5dfbb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfbb8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5dfbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5dfbbc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5DFBBCu;
    {
        const bool branch_taken_0x5dfbbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFBBCu;
        // 0x5dfbc0: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfbbc) {
            ctx->pc = 0x5DFBF8u;
            goto label_5dfbf8;
        }
    }
    ctx->pc = 0x5DFBC4u;
    // 0x5dfbc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfbc8: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFBC8u;
    SET_GPR_U32(ctx, 31, 0x5DFBD0u);
    ctx->pc = 0x5DFBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFBC8u;
    // 0x5dfbcc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFBC8u, 0x5DFBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFBD0u;
label_5dfbd0:
    // 0x5dfbd0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5dfbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5dfbd4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DFBD4u;
    {
        const bool branch_taken_0x5dfbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DFBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFBD4u;
        // 0x5dfbd8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfbd4) {
            ctx->pc = 0x5DFBE8u;
            goto label_5dfbe8;
        }
    }
    ctx->pc = 0x5DFBDCu;
    // 0x5dfbdc: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFBDCu;
    SET_GPR_U32(ctx, 31, 0x5DFBE4u);
    ctx->pc = 0x5DFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFBDCu;
    // 0x5dfbe0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFBDCu, 0x5DFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFBE4u;
label_5dfbe4:
    // 0x5dfbe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5dfbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5dfbe8:
    // 0x5dfbe8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5dfbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5dfbec: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5DFBECu;
    {
        const bool branch_taken_0x5dfbec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dfbec) {
            ctx->pc = 0x5DFC40u;
            goto label_5dfc40;
        }
    }
    ctx->pc = 0x5DFBF4u;
    // 0x5dfbf4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5dfbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5dfbf8:
    // 0x5dfbf8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5dfbf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfbfc: 0x24a5d5d0  addiu       $a1, $a1, -0x2A30
    ctx->pc = 0x5dfbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956496));
    // 0x5dfc00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dfc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5DFC04u;
    SET_GPR_U32(ctx, 31, 0x5DFC0Cu);
    ctx->pc = 0x5DFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC04u;
    // 0x5dfc08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5DFC04u, 0x5DFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC0Cu;
label_5dfc0c:
    // 0x5dfc0c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5DFC0Cu;
    {
        const bool branch_taken_0x5dfc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DFC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFC0Cu;
        // 0x5dfc10: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfc0c) {
            ctx->pc = 0x5DFC40u;
            goto label_5dfc40;
        }
    }
    ctx->pc = 0x5DFC14u;
    // 0x5dfc14: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5dfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5dfc18: 0x24a5d608  addiu       $a1, $a1, -0x29F8
    ctx->pc = 0x5dfc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956552));
    // 0x5dfc1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5dfc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5DFC20u;
    SET_GPR_U32(ctx, 31, 0x5DFC28u);
    ctx->pc = 0x5DFC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC20u;
    // 0x5dfc24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5DFC20u, 0x5DFC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC28u;
label_5dfc28:
    // 0x5dfc28: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DFC28u;
    {
        const bool branch_taken_0x5dfc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dfc28) {
            ctx->pc = 0x5DFC40u;
            goto label_5dfc40;
        }
    }
    ctx->pc = 0x5DFC30u;
    // 0x5dfc30: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5dfc30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5dfc34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5dfc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc38: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x5DFC38u;
    SET_GPR_U32(ctx, 31, 0x5DFC40u);
    ctx->pc = 0x5DFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC38u;
    // 0x5dfc3c: 0x24a57190  addiu       $a1, $a1, 0x7190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x5DFC38u, 0x5DFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC40u;
label_5dfc40:
    // 0x5dfc40: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5DFC40u;
    SET_GPR_U32(ctx, 31, 0x5DFC48u);
    ctx->pc = 0x5DFC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC40u;
    // 0x5dfc44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5DFC40u, 0x5DFC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC48u;
label_5dfc48:
    // 0x5dfc48: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5dfc48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc50: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFC50u;
    SET_GPR_U32(ctx, 31, 0x5DFC58u);
    ctx->pc = 0x5DFC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC50u;
    // 0x5dfc54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFC50u, 0x5DFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC58u;
label_5dfc58:
    // 0x5dfc58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5dfc58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc60: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFC60u;
    SET_GPR_U32(ctx, 31, 0x5DFC68u);
    ctx->pc = 0x5DFC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC60u;
    // 0x5dfc64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFC60u, 0x5DFC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC68u;
label_5dfc68:
    // 0x5dfc68: 0x28400  sll         $s0, $v0, 16
    ctx->pc = 0x5dfc68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5dfc6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc70: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5dfc70u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5dfc74: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFC74u;
    SET_GPR_U32(ctx, 31, 0x5DFC7Cu);
    ctx->pc = 0x5DFC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC74u;
    // 0x5dfc78: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFC74u, 0x5DFC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC7Cu;
label_5dfc7c:
    // 0x5dfc7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5dfc7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfc80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc84: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFC84u;
    SET_GPR_U32(ctx, 31, 0x5DFC8Cu);
    ctx->pc = 0x5DFC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFC84u;
    // 0x5dfc88: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFC84u, 0x5DFC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFC8Cu;
label_5dfc8c:
    // 0x5dfc8c: 0x2d54823  subu        $t1, $s6, $s5
    ctx->pc = 0x5dfc8cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x5dfc90: 0x2954021  addu        $t0, $s4, $s5
    ctx->pc = 0x5dfc90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    // 0x5dfc94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dfc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dfc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfc9c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5dfc9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfca0: 0xc1764b0  jal         func_5D92C0
    ctx->pc = 0x5DFCA0u;
    SET_GPR_U32(ctx, 31, 0x5DFCA8u);
    ctx->pc = 0x5DFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCA0u;
    // 0x5dfca4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D92C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D92C0u, 0x5DFCA0u, 0x5DFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCA8u;
label_5dfca8:
    // 0x5dfca8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5DFCA8u;
    SET_GPR_U32(ctx, 31, 0x5DFCB0u);
    ctx->pc = 0x5DFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCA8u;
    // 0x5dfcac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5DFCA8u, 0x5DFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCB0u;
label_5dfcb0:
    // 0x5dfcb0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5dfcb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcb8: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFCB8u;
    SET_GPR_U32(ctx, 31, 0x5DFCC0u);
    ctx->pc = 0x5DFCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCB8u;
    // 0x5dfcbc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFCB8u, 0x5DFCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCC0u;
label_5dfcc0:
    // 0x5dfcc0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5dfcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5dfcc4: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5DFCC4u;
    {
        const bool branch_taken_0x5dfcc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DFCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFCC4u;
        // 0x5dfcc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfcc4) {
            ctx->pc = 0x5DFD24u;
            goto label_5dfd24;
        }
    }
    ctx->pc = 0x5DFCCCu;
    // 0x5dfccc: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFCCCu;
    SET_GPR_U32(ctx, 31, 0x5DFCD4u);
    ctx->pc = 0x5DFCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCCCu;
    // 0x5dfcd0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFCCCu, 0x5DFCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCD4u;
label_5dfcd4:
    // 0x5dfcd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5dfcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcdc: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFCDCu;
    SET_GPR_U32(ctx, 31, 0x5DFCE4u);
    ctx->pc = 0x5DFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCDCu;
    // 0x5dfce0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFCDCu, 0x5DFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCE4u;
label_5dfce4:
    // 0x5dfce4: 0x28c00  sll         $s1, $v0, 16
    ctx->pc = 0x5dfce4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5dfce8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcec: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x5dfcecu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x5dfcf0: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFCF0u;
    SET_GPR_U32(ctx, 31, 0x5DFCF8u);
    ctx->pc = 0x5DFCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFCF0u;
    // 0x5dfcf4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFCF0u, 0x5DFCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFCF8u;
label_5dfcf8:
    // 0x5dfcf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5dfcf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfcfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dfcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfd00: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFD00u;
    SET_GPR_U32(ctx, 31, 0x5DFD08u);
    ctx->pc = 0x5DFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD00u;
    // 0x5dfd04: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFD00u, 0x5DFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD08u;
label_5dfd08:
    // 0x5dfd08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dfd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfd0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5dfd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfd10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5dfd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfd14: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5dfd14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfd18: 0x2d54823  subu        $t1, $s6, $s5
    ctx->pc = 0x5dfd18u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 21)));
    // 0x5dfd1c: 0xc17652c  jal         func_5D94B0
    ctx->pc = 0x5DFD1Cu;
    SET_GPR_U32(ctx, 31, 0x5DFD24u);
    ctx->pc = 0x5DFD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD1Cu;
    // 0x5dfd20: 0x2954021  addu        $t0, $s4, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D94B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D94B0u, 0x5DFD1Cu, 0x5DFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD24u;
label_5dfd24:
    // 0x5dfd24: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5DFD24u;
    SET_GPR_U32(ctx, 31, 0x5DFD2Cu);
    ctx->pc = 0x5DFD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD24u;
    // 0x5dfd28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5DFD24u, 0x5DFD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD2Cu;
label_5dfd2c:
    // 0x5dfd2c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x5dfd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x5dfd30: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x5dfd30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x5dfd34: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DFD34u;
    {
        const bool branch_taken_0x5dfd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFD34u;
        // 0x5dfd38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfd34) {
            ctx->pc = 0x5DFD80u;
            goto label_5dfd80;
        }
    }
    ctx->pc = 0x5DFD3Cu;
    // 0x5dfd3c: 0xc177e7a  jal         func_5DF9E8
    ctx->pc = 0x5DFD3Cu;
    SET_GPR_U32(ctx, 31, 0x5DFD44u);
    ctx->pc = 0x5DFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD3Cu;
    // 0x5dfd40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF9E8u, 0x5DFD3Cu, 0x5DFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD44u;
label_5dfd44:
    // 0x5dfd44: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5dfd44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5dfd48: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x5DFD48u;
    SET_GPR_U32(ctx, 31, 0x5DFD50u);
    ctx->pc = 0x5DFD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD48u;
    // 0x5dfd4c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5DFD48u, 0x5DFD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD50u;
label_5dfd50:
    // 0x5dfd50: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x5dfd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5dfd54: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x5dfd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5dfd58: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x5dfd58u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x5dfd5c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5DFD5Cu;
    {
        const bool branch_taken_0x5dfd5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dfd5c) {
            ctx->pc = 0x5DFD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DFD5Cu;
            // 0x5dfd60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DFD64u;
            goto label_5dfd64;
        }
    }
    ctx->pc = 0x5DFD64u;
label_5dfd64:
    // 0x5dfd64: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5dfd64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5dfd68: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x5dfd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5dfd6c: 0x24a5d640  addiu       $a1, $a1, -0x29C0
    ctx->pc = 0x5dfd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956608));
    // 0x5dfd70: 0x8012  mflo        $s0
    ctx->pc = 0x5dfd70u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x5dfd74: 0x3810  mfhi        $a3
    ctx->pc = 0x5dfd74u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x5dfd78: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5DFD78u;
    SET_GPR_U32(ctx, 31, 0x5DFD80u);
    ctx->pc = 0x5DFD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFD78u;
    // 0x5dfd7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5DFD78u, 0x5DFD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFD80u;
label_5dfd80:
    // 0x5dfd80: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5dfd80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5dfd84: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5dfd84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5dfd88: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5dfd88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5dfd8c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5dfd8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5dfd90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5dfd90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dfd94: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5dfd94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dfd98: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5dfd98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dfd9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5dfd9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dfda0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DFDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFDA0u;
        // 0x5dfda4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DFDA8u;
}
