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

// Function: FUN_0083def8
// Address: 0x83def8 - 0x83e0a4
void FUN_0083def8_0x83def8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083def8_0x83def8");
#endif

    switch (ctx->pc) {
        case 0x83df58u: goto label_83df58;
        case 0x83df70u: goto label_83df70;
        case 0x83dfd8u: goto label_83dfd8;
        case 0x83dff8u: goto label_83dff8;
        case 0x83e04cu: goto label_83e04c;
        default: break;
    }

    ctx->pc = 0x83def8u;

    // 0x83def8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x83def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x83defc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x83defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x83df00: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x83df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x83df04: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x83df04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x83df08: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x83df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x83df0c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x83df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x83df10: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x83df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x83df14: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x83df14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x83df18: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x83df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x83df1c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x83df1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x83df20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83df20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x83df24: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x83df24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x83df28: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x83df28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x83df2c: 0x8c9e0004  lw          $fp, 0x4($a0)
    ctx->pc = 0x83df2cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83df30: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x83df30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83df34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83df38: 0x8cb30000  lw          $s3, 0x0($a1)
    ctx->pc = 0x83df38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83df3c: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x83df3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83df40: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x83df40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x83df44: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x83DF44u;
    {
        const bool branch_taken_0x83df44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF44u;
        // 0x83df48: 0x8cb70004  lw          $s7, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df44) {
            ctx->pc = 0x83E058u;
            goto label_83e058;
        }
    }
    ctx->pc = 0x83DF4Cu;
    // 0x83df4c: 0x2239021  addu        $s2, $s1, $v1
    ctx->pc = 0x83df4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x83df50: 0x92550000  lbu         $s5, 0x0($s2)
    ctx->pc = 0x83df50u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x83df54: 0x0  nop
    ctx->pc = 0x83df54u;
    // NOP
label_83df58:
    // 0x83df58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83df58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83df5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83df5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83df60: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x83df60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83df64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83DF64u;
    {
        const bool branch_taken_0x83df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF64u;
        // 0x83df68: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df64) {
            ctx->pc = 0x83DF88u;
            goto label_83df88;
        }
    }
    ctx->pc = 0x83DF6Cu;
    // 0x83df6c: 0x0  nop
    ctx->pc = 0x83df6cu;
    // NOP
label_83df70:
    // 0x83df70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83df70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83df74: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x83df74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x83df78: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x83df78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83df7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83DF7Cu;
    {
        const bool branch_taken_0x83df7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF7Cu;
        // 0x83df80: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df7c) {
            ctx->pc = 0x83DF9Cu;
            goto label_83df9c;
        }
    }
    ctx->pc = 0x83DF84u;
    // 0x83df84: 0x2e8200ff  sltiu       $v0, $s4, 0xFF
    ctx->pc = 0x83df84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
label_83df88:
    // 0x83df88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83DF88u;
    {
        const bool branch_taken_0x83df88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF88u;
        // 0x83df8c: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df88) {
            ctx->pc = 0x83DFA0u;
            goto label_83dfa0;
        }
    }
    ctx->pc = 0x83DF90u;
    // 0x83df90: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x83df90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x83df94: 0x1055fff6  beq         $v0, $s5, . + 4 + (-0xA << 2)
    ctx->pc = 0x83DF94u;
    {
        const bool branch_taken_0x83df94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x83DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF94u;
        // 0x83df98: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df94) {
            ctx->pc = 0x83DF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83df70;
        }
    }
    ctx->pc = 0x83DF9Cu;
label_83df9c:
    // 0x83df9c: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x83df9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_83dfa0:
    // 0x83dfa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83DFA0u;
    {
        const bool branch_taken_0x83dfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFA0u;
        // 0x83dfa4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfa0) {
            ctx->pc = 0x83DFB0u;
            goto label_83dfb0;
        }
    }
    ctx->pc = 0x83DFA8u;
    // 0x83dfa8: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83DFA8u;
    {
        const bool branch_taken_0x83dfa8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x83DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFA8u;
        // 0x83dfac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfa8) {
            ctx->pc = 0x83DFBCu;
            goto label_83dfbc;
        }
    }
    ctx->pc = 0x83DFB0u;
label_83dfb0:
    // 0x83dfb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dfb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83DFB4u;
    {
        const bool branch_taken_0x83dfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFB4u;
        // 0x83dfb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfb4) {
            ctx->pc = 0x83DFC0u;
            goto label_83dfc0;
        }
    }
    ctx->pc = 0x83DFBCu;
label_83dfbc:
    // 0x83dfbc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x83dfbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_83dfc0:
    // 0x83dfc0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x83dfc4: 0x23e202b  sltu        $a0, $s1, $fp
    ctx->pc = 0x83dfc4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83dfc8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x83dfc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfcc: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x83dfccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83dfd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x83DFD0u;
    {
        const bool branch_taken_0x83dfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFD0u;
        // 0x83dfd4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfd0) {
            ctx->pc = 0x83E008u;
            goto label_83e008;
        }
    }
    ctx->pc = 0x83DFD8u;
label_83dfd8:
    // 0x83dfd8: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x83dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x83dfdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83dfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfe0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x83dfe0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfe4: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x83dfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x83dfe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83dfe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dfecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dff0: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83DFF0u;
    SET_GPR_U32(ctx, 31, 0x83DFF8u);
    ctx->pc = 0x83DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DFF0u;
    // 0x83dff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83DFF0u, 0x83DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DFF8u;
label_83dff8:
    // 0x83dff8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83dff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dffc: 0x2f6102b  sltu        $v0, $s7, $s6
    ctx->pc = 0x83dffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x83e000: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x83E000u;
    {
        const bool branch_taken_0x83e000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E000u;
        // 0x83e004: 0x7ba30010  lq          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e000) {
            ctx->pc = 0x83DFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dfd8;
        }
    }
    ctx->pc = 0x83E008u;
label_83e008:
    // 0x83e008: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x83E008u;
    {
        const bool branch_taken_0x83e008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E008u;
        // 0x83e00c: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e008) {
            ctx->pc = 0x83E038u;
            goto label_83e038;
        }
    }
    ctx->pc = 0x83E010u;
    // 0x83e010: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83e010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x83e014: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x83e014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83e018: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e01c: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x83e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e020: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e024: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x83e024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x83e028: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x83e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e02c: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x83e02cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x83e030: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83E030u;
    {
        const bool branch_taken_0x83e030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E030u;
        // 0x83e034: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e030) {
            ctx->pc = 0x83E04Cu;
            goto label_83e04c;
        }
    }
    ctx->pc = 0x83E038u;
label_83e038:
    // 0x83e038: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x83e038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e03c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x83e03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83e040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e044: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83E044u;
    SET_GPR_U32(ctx, 31, 0x83E04Cu);
    ctx->pc = 0x83E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E044u;
    // 0x83e048: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83E044u, 0x83E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E04Cu;
label_83e04c:
    // 0x83e04c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x83e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83e050: 0x5480ffc1  bnel        $a0, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x83E050u;
    {
        const bool branch_taken_0x83e050 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e050) {
            ctx->pc = 0x83E054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E050u;
            // 0x83e054: 0x92550000  lbu         $s5, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83df58;
        }
    }
    ctx->pc = 0x83E058u;
label_83e058:
    // 0x83e058: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x83e058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e05c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x83e05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83e060: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x83e060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x83e064: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x83e064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83e068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e06c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83e070: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x83e070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83e074: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x83e074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x83e078: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x83e078u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x83e07c: 0xac770004  sw          $s7, 0x4($v1)
    ctx->pc = 0x83e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 23));
    // 0x83e080: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x83e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x83e084: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x83e084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83e088: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x83e088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83e08c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x83e08cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83e090: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x83e090u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83e094: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x83e094u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83e098: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x83e098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e09c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E09Cu;
        // 0x83e0a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E0A4u;
}
