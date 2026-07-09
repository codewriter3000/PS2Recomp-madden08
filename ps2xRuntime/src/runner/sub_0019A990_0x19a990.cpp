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

// Function: sub_0019A990
// Address: 0x19a990 - 0x19ab48
void sub_0019A990_0x19a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A990_0x19a990");
#endif

    switch (ctx->pc) {
        case 0x19a9b4u: goto label_19a9b4;
        case 0x19aa20u: goto label_19aa20;
        case 0x19aa38u: goto label_19aa38;
        case 0x19aa4cu: goto label_19aa4c;
        case 0x19aa68u: goto label_19aa68;
        case 0x19aab8u: goto label_19aab8;
        case 0x19aad4u: goto label_19aad4;
        case 0x19aae0u: goto label_19aae0;
        case 0x19aaf0u: goto label_19aaf0;
        case 0x19aafcu: goto label_19aafc;
        case 0x19ab14u: goto label_19ab14;
        case 0x19ab1cu: goto label_19ab1c;
        case 0x19ab28u: goto label_19ab28;
        default: break;
    }

    ctx->pc = 0x19a990u;

    // 0x19a990: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x19a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x19a994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19a994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19a998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a99c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x19a9a0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x19a9a4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19a9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x19a9a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x19a9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x19a9ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19A9ACu;
    SET_GPR_U32(ctx, 31, 0x19A9B4u);
    ctx->pc = 0x19A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A9ACu;
    // 0x19a9b0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19A9ACu, 0x19A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A9B4u;
label_19a9b4:
    // 0x19a9b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x19a9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x19a9b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19a9bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x19a9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x19a9c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x19a9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19a9c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x19a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x19a9c8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x19a9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x19a9cc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x19a9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x19a9d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x19a9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19a9d4: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x19a9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x19a9d8: 0x34049a82  ori         $a0, $zero, 0x9A82
    ctx->pc = 0x19a9d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x19a9dc: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x19a9dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x19a9e0: 0x34848aa8  ori         $a0, $a0, 0x8AA8
    ctx->pc = 0x19a9e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35496);
    // 0x19a9e4: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x19a9e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x19a9e8: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x19a9e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x19a9ec: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x19a9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x19a9f0: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x19a9f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
    // 0x19a9f4: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x19a9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x19a9f8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x19a9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19a9fc: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x19a9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x19aa00: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x19aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19aa04: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x19aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x19aa08: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19aa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa0c: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x19aa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x19aa10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19aa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa14: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x19aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x19aa18: 0xc06cf32  jal         func_1B3CC8
    ctx->pc = 0x19AA18u;
    SET_GPR_U32(ctx, 31, 0x19AA20u);
    ctx->pc = 0x19AA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA18u;
    // 0x19aa1c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CC8u, 0x19AA18u, 0x19AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA20u;
label_19aa20:
    // 0x19aa20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19aa20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa24: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19AA24u;
    {
        const bool branch_taken_0x19aa24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA24u;
        // 0x19aa28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa24) {
            ctx->pc = 0x19AA74u;
            goto label_19aa74;
        }
    }
    ctx->pc = 0x19AA2Cu;
    // 0x19aa2c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x19aa2cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19aa30: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19aa30u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x19aa34: 0x0  nop
    ctx->pc = 0x19aa34u;
    // NOP
label_19aa38:
    // 0x19aa38: 0x26457540  addiu       $a1, $s2, 0x7540
    ctx->pc = 0x19aa38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 30016));
    // 0x19aa3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19aa3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa40: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x19aa40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19aa44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19AA44u;
    SET_GPR_U32(ctx, 31, 0x19AA4Cu);
    ctx->pc = 0x19AA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA44u;
    // 0x19aa48: 0x27a80064  addiu       $t0, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19AA44u, 0x19AA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA4Cu;
label_19aa4c:
    // 0x19aa4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19aa4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa50: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19AA50u;
    {
        const bool branch_taken_0x19aa50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA50u;
        // 0x19aa54: 0x8fa60064  lw          $a2, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa50) {
            ctx->pc = 0x19AA74u;
            goto label_19aa74;
        }
    }
    ctx->pc = 0x19AA58u;
    // 0x19aa58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19aa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa5c: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x19aa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19aa60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19AA60u;
    SET_GPR_U32(ctx, 31, 0x19AA68u);
    ctx->pc = 0x19AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AA60u;
    // 0x19aa64: 0x26257570  addiu       $a1, $s1, 0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 30064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19AA60u, 0x19AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AA68u;
label_19aa68:
    // 0x19aa68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19aa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aa6c: 0x1200fff2  beqz        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x19AA6Cu;
    {
        const bool branch_taken_0x19aa6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA6Cu;
        // 0x19aa70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa6c) {
            ctx->pc = 0x19AA38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19aa38;
        }
    }
    ctx->pc = 0x19AA74u;
label_19aa74:
    // 0x19aa74: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19AA74u;
    {
        const bool branch_taken_0x19aa74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA74u;
        // 0x19aa78: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa74) {
            ctx->pc = 0x19AA98u;
            goto label_19aa98;
        }
    }
    ctx->pc = 0x19AA7Cu;
    // 0x19aa7c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19aa80: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AA80u;
    {
        const bool branch_taken_0x19aa80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA80u;
        // 0x19aa84: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa80) {
            ctx->pc = 0x19AA98u;
            goto label_19aa98;
        }
    }
    ctx->pc = 0x19AA88u;
    // 0x19aa88: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19AA88u;
    {
        const bool branch_taken_0x19aa88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA88u;
        // 0x19aa8c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa88) {
            ctx->pc = 0x19AA98u;
            goto label_19aa98;
        }
    }
    ctx->pc = 0x19AA90u;
    // 0x19aa90: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19AA90u;
    {
        const bool branch_taken_0x19aa90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AA90u;
        // 0x19aa94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aa90) {
            ctx->pc = 0x19AAA0u;
            goto label_19aaa0;
        }
    }
    ctx->pc = 0x19AA98u;
label_19aa98:
    // 0x19aa98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19aa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19aa9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19aaa0:
    // 0x19aaa0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19AAA0u;
    {
        const bool branch_taken_0x19aaa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAA0u;
        // 0x19aaa4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aaa0) {
            ctx->pc = 0x19AB04u;
            goto label_19ab04;
        }
    }
    ctx->pc = 0x19AAA8u;
    // 0x19aaa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AAA8u;
    {
        const bool branch_taken_0x19aaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAA8u;
        // 0x19aaac: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aaa8) {
            ctx->pc = 0x19AAC0u;
            goto label_19aac0;
        }
    }
    ctx->pc = 0x19AAB0u;
    // 0x19aab0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19AAB0u;
    SET_GPR_U32(ctx, 31, 0x19AAB8u);
    ctx->pc = 0x19AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAB0u;
    // 0x19aab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19AAB0u, 0x19AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAB8u;
label_19aab8:
    // 0x19aab8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19AAB8u;
    {
        const bool branch_taken_0x19aab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAB8u;
        // 0x19aabc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aab8) {
            ctx->pc = 0x19AAC4u;
            goto label_19aac4;
        }
    }
    ctx->pc = 0x19AAC0u;
label_19aac0:
    // 0x19aac0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19aac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19aac4:
    // 0x19aac4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19AAC4u;
    {
        const bool branch_taken_0x19aac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19aac4) {
            ctx->pc = 0x19AAE8u;
            goto label_19aae8;
        }
    }
    ctx->pc = 0x19AACCu;
    // 0x19aacc: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19AACCu;
    SET_GPR_U32(ctx, 31, 0x19AAD4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19AACCu, 0x19AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAD4u;
label_19aad4:
    // 0x19aad4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aad8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19AAD8u;
    SET_GPR_U32(ctx, 31, 0x19AAE0u);
    ctx->pc = 0x19AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAD8u;
    // 0x19aadc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19AAD8u, 0x19AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAE0u;
label_19aae0:
    // 0x19aae0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x19AAE0u;
    {
        const bool branch_taken_0x19aae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAE0u;
        // 0x19aae4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aae0) {
            ctx->pc = 0x19AB28u;
            goto label_19ab28;
        }
    }
    ctx->pc = 0x19AAE8u;
label_19aae8:
    // 0x19aae8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19AAE8u;
    SET_GPR_U32(ctx, 31, 0x19AAF0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19AAE8u, 0x19AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAF0u;
label_19aaf0:
    // 0x19aaf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19aaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aaf4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19AAF4u;
    SET_GPR_U32(ctx, 31, 0x19AAFCu);
    ctx->pc = 0x19AAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AAF4u;
    // 0x19aaf8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19AAF4u, 0x19AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AAFCu;
label_19aafc:
    // 0x19aafc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19AAFCu;
    {
        const bool branch_taken_0x19aafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AAFCu;
        // 0x19ab00: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aafc) {
            ctx->pc = 0x19AB2Cu;
            goto label_19ab2c;
        }
    }
    ctx->pc = 0x19AB04u;
label_19ab04:
    // 0x19ab04: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19AB04u;
    {
        const bool branch_taken_0x19ab04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB04u;
        // 0x19ab08: 0x8fb10008  lw          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ab04) {
            ctx->pc = 0x19AB14u;
            goto label_19ab14;
        }
    }
    ctx->pc = 0x19AB0Cu;
    // 0x19ab0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19AB0Cu;
    SET_GPR_U32(ctx, 31, 0x19AB14u);
    ctx->pc = 0x19AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB0Cu;
    // 0x19ab10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19AB0Cu, 0x19AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB14u;
label_19ab14:
    // 0x19ab14: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x19AB14u;
    SET_GPR_U32(ctx, 31, 0x19AB1Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x19AB14u, 0x19AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB1Cu;
label_19ab1c:
    // 0x19ab1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ab1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab20: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x19AB20u;
    SET_GPR_U32(ctx, 31, 0x19AB28u);
    ctx->pc = 0x19AB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB20u;
    // 0x19ab24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x19AB20u, 0x19AB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB28u;
label_19ab28:
    // 0x19ab28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19ab28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19ab2c:
    // 0x19ab2c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19ab2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19ab30: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19ab30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19ab34: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19ab34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19ab38: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x19ab38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19ab3c: 0x3e00008  jr          $ra
    ctx->pc = 0x19AB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AB3Cu;
        // 0x19ab40: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AB44u;
    // 0x19ab44: 0x0  nop
    ctx->pc = 0x19ab44u;
    // NOP
}
