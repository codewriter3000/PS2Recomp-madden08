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

// Function: sub_004A0D00
// Address: 0x4a0d00 - 0x4a0de8
void sub_004A0D00_0x4a0d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A0D00_0x4a0d00");
#endif

    switch (ctx->pc) {
        case 0x4a0d48u: goto label_4a0d48;
        case 0x4a0d60u: goto label_4a0d60;
        case 0x4a0d6cu: goto label_4a0d6c;
        case 0x4a0d7cu: goto label_4a0d7c;
        case 0x4a0d94u: goto label_4a0d94;
        case 0x4a0da4u: goto label_4a0da4;
        case 0x4a0dc4u: goto label_4a0dc4;
        default: break;
    }

    ctx->pc = 0x4a0d00u;

    // 0x4a0d00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a0d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a0d04: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x4a0d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x4a0d08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a0d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a0d0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a0d10: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a0d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a0d14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4a0d14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d18: 0x8cc39f90  lw          $v1, -0x6070($a2)
    ctx->pc = 0x4a0d18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F90u));
    // 0x4a0d1c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4a0d1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a0d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a0d24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a0d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a0d28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a0d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a0d2c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a0d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a0d30: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A0D30u;
    {
        const bool branch_taken_0x4a0d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0D30u;
        // 0x4a0d34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0d30) {
            ctx->pc = 0x4A0DB8u;
            goto label_4a0db8;
        }
    }
    ctx->pc = 0x4A0D38u;
    // 0x4a0d38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a0d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a0d3c: 0x24d29f90  addiu       $s2, $a2, -0x6070
    ctx->pc = 0x4a0d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942608));
    // 0x4a0d40: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4a0d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4a0d44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a0d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_4a0d48:
    // 0x4a0d48: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4a0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a0d4c: 0x54530017  bnel        $v0, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A0D4Cu;
    {
        const bool branch_taken_0x4a0d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x4a0d4c) {
            ctx->pc = 0x4A0D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0D4Cu;
            // 0x4a0d50: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0DACu;
            goto label_4a0dac;
        }
    }
    ctx->pc = 0x4A0D54u;
    // 0x4a0d54: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x4a0d54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0d58: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4A0D58u;
    SET_GPR_U32(ctx, 31, 0x4A0D60u);
    ctx->pc = 0x4A0D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0D58u;
    // 0x4a0d5c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4A0D58u, 0x4A0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0D60u;
label_4a0d60:
    // 0x4a0d60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a0d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d64: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x4A0D64u;
    SET_GPR_U32(ctx, 31, 0x4A0D6Cu);
    ctx->pc = 0x4A0D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0D64u;
    // 0x4a0d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x4A0D64u, 0x4A0D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0D6Cu;
label_4a0d6c:
    // 0x4a0d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a0d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d70: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a0d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d74: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x4A0D74u;
    SET_GPR_U32(ctx, 31, 0x4A0D7Cu);
    ctx->pc = 0x4A0D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0D74u;
    // 0x4a0d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x4A0D74u, 0x4A0D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0D7Cu;
label_4a0d7c:
    // 0x4a0d7c: 0x24420804  addiu       $v0, $v0, 0x804
    ctx->pc = 0x4a0d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2052));
    // 0x4a0d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a0d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d84: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x4a0d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x4a0d88: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4a0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a0d8c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x4A0D8Cu;
    SET_GPR_U32(ctx, 31, 0x4A0D94u);
    ctx->pc = 0x4A0D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0D8Cu;
    // 0x4a0d90: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x4A0D8Cu, 0x4A0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0D94u;
label_4a0d94:
    // 0x4a0d94: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x4a0d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a0d98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a0d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0d9c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x4A0D9Cu;
    SET_GPR_U32(ctx, 31, 0x4A0DA4u);
    ctx->pc = 0x4A0DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0D9Cu;
    // 0x4a0da0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x4A0D9Cu, 0x4A0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0DA4u;
label_4a0da4:
    // 0x4a0da4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0DA4u;
    {
        const bool branch_taken_0x4a0da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0DA4u;
        // 0x4a0da8: 0xa2400008  sb          $zero, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0da4) {
            ctx->pc = 0x4A0DB8u;
            goto label_4a0db8;
        }
    }
    ctx->pc = 0x4A0DACu;
label_4a0dac:
    // 0x4a0dac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4a0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a0db0: 0x1443ffe5  bne         $v0, $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x4A0DB0u;
    {
        const bool branch_taken_0x4a0db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4a0db0) {
            ctx->pc = 0x4A0D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a0d48;
        }
    }
    ctx->pc = 0x4A0DB8u;
label_4a0db8:
    // 0x4a0db8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a0db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0dbc: 0xc1e9bc4  jal         func_7A6F10
    ctx->pc = 0x4A0DBCu;
    SET_GPR_U32(ctx, 31, 0x4A0DC4u);
    ctx->pc = 0x4A0DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0DBCu;
    // 0x4a0dc0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6F10u, 0x4A0DBCu, 0x4A0DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0DC4u;
label_4a0dc4:
    // 0x4a0dc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a0dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a0dc8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a0dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0dcc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a0dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a0dd0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a0dd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0dd4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a0dd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0DDCu;
        // 0x4a0de0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0DE4u;
    // 0x4a0de4: 0x0  nop
    ctx->pc = 0x4a0de4u;
    // NOP
}
