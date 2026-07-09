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

// Function: FUN_0018ce48
// Address: 0x18ce48 - 0x18d018
void FUN_0018ce48_0x18ce48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018ce48_0x18ce48");
#endif

    switch (ctx->pc) {
        case 0x18ce8cu: goto label_18ce8c;
        case 0x18cec8u: goto label_18cec8;
        case 0x18cee0u: goto label_18cee0;
        case 0x18cf04u: goto label_18cf04;
        case 0x18cf94u: goto label_18cf94;
        case 0x18cfacu: goto label_18cfac;
        case 0x18cfbcu: goto label_18cfbc;
        case 0x18cfd8u: goto label_18cfd8;
        case 0x18cfecu: goto label_18cfec;
        default: break;
    }

    ctx->pc = 0x18ce48u;

    // 0x18ce48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x18ce48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x18ce4c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x18ce4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x18ce50: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x18ce50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x18ce54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18ce54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce58: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18ce58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce5c: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x18ce5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x18ce60: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x18ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x18ce64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ce64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce68: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x18ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x18ce6c: 0x34a5494e  ori         $a1, $a1, 0x494E
    ctx->pc = 0x18ce6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18766);
    // 0x18ce70: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x18ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x18ce74: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x18ce74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce78: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x18ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x18ce7c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18ce7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x18ce80: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18ce80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18ce84: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18CE84u;
    SET_GPR_U32(ctx, 31, 0x18CE8Cu);
    ctx->pc = 0x18CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CE84u;
    // 0x18ce88: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18CE84u, 0x18CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CE8Cu;
label_18ce8c:
    // 0x18ce8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ce8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ce90: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x18CE90u;
    {
        const bool branch_taken_0x18ce90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CE90u;
        // 0x18ce94: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ce90) {
            ctx->pc = 0x18CFB0u;
            goto label_18cfb0;
        }
    }
    ctx->pc = 0x18CE98u;
    // 0x18ce98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x18ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x18ce9c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18ce9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cea0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x18cea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x18cea4: 0x24a535d0  addiu       $a1, $a1, 0x35D0
    ctx->pc = 0x18cea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13776));
    // 0x18cea8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x18cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x18ceac: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x18ceacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ceb0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18ceb4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x18ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18ceb8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x18ceb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x18cebc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18cebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CEC0u;
    SET_GPR_U32(ctx, 31, 0x18CEC8u);
    ctx->pc = 0x18CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CEC0u;
    // 0x18cec4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CEC0u, 0x18CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CEC8u;
label_18cec8:
    // 0x18cec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cecc: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18CECCu;
    {
        const bool branch_taken_0x18cecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CECCu;
        // 0x18ced0: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cecc) {
            ctx->pc = 0x18CF50u;
            goto label_18cf50;
        }
    }
    ctx->pc = 0x18CED4u;
    // 0x18ced4: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x18ced4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x18ced8: 0x27b30011  addiu       $s3, $sp, 0x11
    ctx->pc = 0x18ced8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x18cedc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x18cedcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_18cee0:
    // 0x18cee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cee4: 0x26c53638  addiu       $a1, $s6, 0x3638
    ctx->pc = 0x18cee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 13880));
    // 0x18cee8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18cee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ceec: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x18ceecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x18cef0: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x18cef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18cef4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x18cef4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cef8: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x18cef8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cefc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CEFCu;
    SET_GPR_U32(ctx, 31, 0x18CF04u);
    ctx->pc = 0x18CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CEFCu;
    // 0x18cf00: 0x159040  sll         $s2, $s5, 1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CEFCu, 0x18CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF04u;
label_18cf04:
    // 0x18cf04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cf04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cf08: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x18CF08u;
    {
        const bool branch_taken_0x18cf08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF08u;
        // 0x18cf0c: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf08) {
            ctx->pc = 0x18CF50u;
            goto label_18cf50;
        }
    }
    ctx->pc = 0x18CF10u;
    // 0x18cf10: 0x2541821  addu        $v1, $s2, $s4
    ctx->pc = 0x18cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x18cf14: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x18cf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x18cf18: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x18cf18u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18cf1c: 0x82250001  lb          $a1, 0x1($s1)
    ctx->pc = 0x18cf1cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x18cf20: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x18cf20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x18cf24: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x18cf24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x18cf28: 0x2ae03  sra         $s5, $v0, 24
    ctx->pc = 0x18cf28u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 24));
    // 0x18cf2c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x18cf2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x18cf30: 0x2aa20010  slti        $v0, $s5, 0x10
    ctx->pc = 0x18cf30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x18cf34: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x18CF34u;
    {
        const bool branch_taken_0x18cf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF34u;
        // 0x18cf38: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf34) {
            ctx->pc = 0x18CEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18cee0;
        }
    }
    ctx->pc = 0x18CF3Cu;
    // 0x18cf3c: 0x26940020  addiu       $s4, $s4, 0x20
    ctx->pc = 0x18cf3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x18cf40: 0x27b30011  addiu       $s3, $sp, 0x11
    ctx->pc = 0x18cf40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x18cf44: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x18cf44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x18cf48: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x18CF48u;
    {
        const bool branch_taken_0x18cf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF48u;
        // 0x18cf4c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf48) {
            ctx->pc = 0x18CEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18cee0;
        }
    }
    ctx->pc = 0x18CF50u;
label_18cf50:
    // 0x18cf50: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18CF50u;
    {
        const bool branch_taken_0x18cf50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF50u;
        // 0x18cf54: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf50) {
            ctx->pc = 0x18CF74u;
            goto label_18cf74;
        }
    }
    ctx->pc = 0x18CF58u;
    // 0x18cf58: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x18cf58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x18cf5c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF5Cu;
    {
        const bool branch_taken_0x18cf5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF5Cu;
        // 0x18cf60: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf5c) {
            ctx->pc = 0x18CF74u;
            goto label_18cf74;
        }
    }
    ctx->pc = 0x18CF64u;
    // 0x18cf64: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF64u;
    {
        const bool branch_taken_0x18cf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF64u;
        // 0x18cf68: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf64) {
            ctx->pc = 0x18CF74u;
            goto label_18cf74;
        }
    }
    ctx->pc = 0x18CF6Cu;
    // 0x18cf6c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CF6Cu;
    {
        const bool branch_taken_0x18cf6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x18CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF6Cu;
        // 0x18cf70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf6c) {
            ctx->pc = 0x18CF7Cu;
            goto label_18cf7c;
        }
    }
    ctx->pc = 0x18CF74u;
label_18cf74:
    // 0x18cf74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cf78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18cf7c:
    // 0x18cf7c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CF7Cu;
    {
        const bool branch_taken_0x18cf7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF7Cu;
        // 0x18cf80: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf7c) {
            ctx->pc = 0x18CF9Cu;
            goto label_18cf9c;
        }
    }
    ctx->pc = 0x18CF84u;
    // 0x18cf84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18CF84u;
    {
        const bool branch_taken_0x18cf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF84u;
        // 0x18cf88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf84) {
            ctx->pc = 0x18CFACu;
            goto label_18cfac;
        }
    }
    ctx->pc = 0x18CF8Cu;
    // 0x18cf8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18CF8Cu;
    SET_GPR_U32(ctx, 31, 0x18CF94u);
    ctx->pc = 0x18CF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CF8Cu;
    // 0x18cf90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18CF8Cu, 0x18CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CF94u;
label_18cf94:
    // 0x18cf94: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18CF94u;
    {
        const bool branch_taken_0x18cf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CF94u;
        // 0x18cf98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cf94) {
            ctx->pc = 0x18CFACu;
            goto label_18cfac;
        }
    }
    ctx->pc = 0x18CF9Cu;
label_18cf9c:
    // 0x18cf9c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CF9Cu;
    {
        const bool branch_taken_0x18cf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cf9c) {
            ctx->pc = 0x18CFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CF9Cu;
            // 0x18cfa0: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CFB0u;
            goto label_18cfb0;
        }
    }
    ctx->pc = 0x18CFA4u;
    // 0x18cfa4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x18CFA4u;
    SET_GPR_U32(ctx, 31, 0x18CFACu);
    ctx->pc = 0x18CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFA4u;
    // 0x18cfa8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x18CFA4u, 0x18CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFACu;
label_18cfac:
    // 0x18cfac: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x18cfacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
label_18cfb0:
    // 0x18cfb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cfb4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18CFB4u;
    SET_GPR_U32(ctx, 31, 0x18CFBCu);
    ctx->pc = 0x18CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFB4u;
    // 0x18cfb8: 0x34a5494e  ori         $a1, $a1, 0x494E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18766);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18CFB4u, 0x18CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFBCu;
label_18cfbc:
    // 0x18cfbc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18CFBCu;
    {
        const bool branch_taken_0x18cfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFBCu;
        // 0x18cfc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfbc) {
            ctx->pc = 0x18CFF0u;
            goto label_18cff0;
        }
    }
    ctx->pc = 0x18CFC4u;
    // 0x18cfc4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18CFC4u;
    {
        const bool branch_taken_0x18cfc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFC4u;
        // 0x18cfc8: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfc4) {
            ctx->pc = 0x18CFE0u;
            goto label_18cfe0;
        }
    }
    ctx->pc = 0x18CFCCu;
    // 0x18cfcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cfccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cfd0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18CFD0u;
    SET_GPR_U32(ctx, 31, 0x18CFD8u);
    ctx->pc = 0x18CFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFD0u;
    // 0x18cfd4: 0x34a5494e  ori         $a1, $a1, 0x494E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18766);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18CFD0u, 0x18CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFD8u;
label_18cfd8:
    // 0x18cfd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18CFD8u;
    {
        const bool branch_taken_0x18cfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFD8u;
        // 0x18cfdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfd8) {
            ctx->pc = 0x18CFECu;
            goto label_18cfec;
        }
    }
    ctx->pc = 0x18CFE0u;
label_18cfe0:
    // 0x18cfe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cfe4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18CFE4u;
    SET_GPR_U32(ctx, 31, 0x18CFECu);
    ctx->pc = 0x18CFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CFE4u;
    // 0x18cfe8: 0x34a5494e  ori         $a1, $a1, 0x494E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18766);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18CFE4u, 0x18CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CFECu;
label_18cfec:
    // 0x18cfec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18cfecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cff0:
    // 0x18cff0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x18cff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18cff4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x18cff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18cff8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x18cff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18cffc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x18cffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18d000: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x18d000u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18d004: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x18d004u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d008: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x18d008u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d00c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18d00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d010: 0x3e00008  jr          $ra
    ctx->pc = 0x18D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D010u;
        // 0x18d014: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D018u;
}
