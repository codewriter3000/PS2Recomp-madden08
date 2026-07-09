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

// Function: FUN_006edc10
// Address: 0x6edc10 - 0x6edd90
void FUN_006edc10_0x6edc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006edc10_0x6edc10");
#endif

    switch (ctx->pc) {
        case 0x6edc5cu: goto label_6edc5c;
        case 0x6edc74u: goto label_6edc74;
        case 0x6edc98u: goto label_6edc98;
        case 0x6edcb4u: goto label_6edcb4;
        case 0x6edcc8u: goto label_6edcc8;
        case 0x6edcecu: goto label_6edcec;
        case 0x6edd14u: goto label_6edd14;
        case 0x6edd3cu: goto label_6edd3c;
        case 0x6edd5cu: goto label_6edd5c;
        case 0x6edd64u: goto label_6edd64;
        default: break;
    }

    ctx->pc = 0x6edc10u;

    // 0x6edc10: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6edc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6edc14: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x6edc14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x6edc18: 0x9043f768  lbu         $v1, -0x898($v0)
    ctx->pc = 0x6edc18u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8EF768u));
    // 0x6edc1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6edc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edc20: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x6edc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x6edc24: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x6edc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6edc28: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x6edc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x6edc2c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x6edc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6edc30: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x6edc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x6edc34: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6edc34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edc38: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x6edc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x6edc3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6edc3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edc40: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x6edc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x6edc44: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x6edc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x6edc48: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x6edc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x6edc4c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x6edc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x6edc50: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6edc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6edc54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EDC54u;
    SET_GPR_U32(ctx, 31, 0x6EDC5Cu);
    ctx->pc = 0x6EDC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDC54u;
    // 0x6edc58: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EDC54u, 0x6EDC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDC5Cu;
label_6edc5c:
    // 0x6edc5c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6edc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6edc60: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edc60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edc64: 0x24a5f770  addiu       $a1, $a1, -0x890
    ctx->pc = 0x6edc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965104));
    // 0x6edc68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edc6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDC6Cu;
    SET_GPR_U32(ctx, 31, 0x6EDC74u);
    ctx->pc = 0x6EDC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDC6Cu;
    // 0x6edc70: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDC6Cu, 0x6EDC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDC74u;
label_6edc74:
    // 0x6edc74: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6EDC74u;
    {
        const bool branch_taken_0x6edc74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDC74u;
        // 0x6edc78: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edc74) {
            ctx->pc = 0x6EDD04u;
            goto label_6edd04;
        }
    }
    ctx->pc = 0x6EDC7Cu;
    // 0x6edc7c: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x6edc7cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x6edc80: 0x3c16008f  lui         $s6, 0x8F
    ctx->pc = 0x6edc80u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)143 << 16));
    // 0x6edc84: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6edc84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6edc88: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6edc88u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6edc8c: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6edc8cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6edc90: 0x92e29e20  lbu         $v0, -0x61E0($s7)
    ctx->pc = 0x6edc90u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x909E20u));
    // 0x6edc94: 0x0  nop
    ctx->pc = 0x6edc94u;
    // NOP
label_6edc98:
    // 0x6edc98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edc9c: 0x26c5f7e0  addiu       $a1, $s6, -0x820
    ctx->pc = 0x6edc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965216));
    // 0x6edca0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6edca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edca4: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x6edca4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x6edca8: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6edca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6edcac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDCACu;
    SET_GPR_U32(ctx, 31, 0x6EDCB4u);
    ctx->pc = 0x6EDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDCACu;
    // 0x6edcb0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDCACu, 0x6EDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDCB4u;
label_6edcb4:
    // 0x6edcb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6edcb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edcb8: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6EDCB8u;
    {
        const bool branch_taken_0x6edcb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDCB8u;
        // 0x6edcbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edcb8) {
            ctx->pc = 0x6EDD00u;
            goto label_6edd00;
        }
    }
    ctx->pc = 0x6EDCC0u;
    // 0x6edcc0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6EDCC0u;
    SET_GPR_U32(ctx, 31, 0x6EDCC8u);
    ctx->pc = 0x6EDCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDCC0u;
    // 0x6edcc4: 0x26a5f810  addiu       $a1, $s5, -0x7F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6EDCC0u, 0x6EDCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDCC8u;
label_6edcc8:
    // 0x6edcc8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EDCC8u;
    {
        const bool branch_taken_0x6edcc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDCC8u;
        // 0x6edccc: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edcc8) {
            ctx->pc = 0x6EDCF4u;
            goto label_6edcf4;
        }
    }
    ctx->pc = 0x6EDCD0u;
    // 0x6edcd0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edcd4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x6edcd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6edcd8: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x6edcd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6edcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edce0: 0x2685f820  addiu       $a1, $s4, -0x7E0
    ctx->pc = 0x6edce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965280));
    // 0x6edce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDCE4u;
    SET_GPR_U32(ctx, 31, 0x6EDCECu);
    ctx->pc = 0x6EDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDCE4u;
    // 0x6edce8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDCE4u, 0x6EDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDCECu;
label_6edcec:
    // 0x6edcec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6EDCECu;
    {
        const bool branch_taken_0x6edcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDCECu;
        // 0x6edcf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edcec) {
            ctx->pc = 0x6EDCF8u;
            goto label_6edcf8;
        }
    }
    ctx->pc = 0x6EDCF4u;
label_6edcf4:
    // 0x6edcf4: 0x8fb30050  lw          $s3, 0x50($sp)
    ctx->pc = 0x6edcf4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_6edcf8:
    // 0x6edcf8: 0x1200ffe7  beqz        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6EDCF8u;
    {
        const bool branch_taken_0x6edcf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDCF8u;
        // 0x6edcfc: 0x92e29e20  lbu         $v0, -0x61E0($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 4294942240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edcf8) {
            ctx->pc = 0x6EDC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6edc98;
        }
    }
    ctx->pc = 0x6EDD00u;
label_6edd00:
    // 0x6edd00: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6edd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6edd04:
    // 0x6edd04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDD04u;
    {
        const bool branch_taken_0x6edd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDD04u;
        // 0x6edd08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edd04) {
            ctx->pc = 0x6EDD18u;
            goto label_6edd18;
        }
    }
    ctx->pc = 0x6EDD0Cu;
    // 0x6edd0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6EDD0Cu;
    SET_GPR_U32(ctx, 31, 0x6EDD14u);
    ctx->pc = 0x6EDD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDD0Cu;
    // 0x6edd10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6EDD0Cu, 0x6EDD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDD14u;
label_6edd14:
    // 0x6edd14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6edd14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6edd18:
    // 0x6edd18: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EDD18u;
    {
        const bool branch_taken_0x6edd18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x6edd18) {
            ctx->pc = 0x6EDD5Cu;
            goto label_6edd5c;
        }
    }
    ctx->pc = 0x6EDD20u;
    // 0x6edd20: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6EDD20u;
    {
        const bool branch_taken_0x6edd20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDD20u;
        // 0x6edd24: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edd20) {
            ctx->pc = 0x6EDD5Cu;
            goto label_6edd5c;
        }
    }
    ctx->pc = 0x6EDD28u;
    // 0x6edd28: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edd28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edd2c: 0x24a5f858  addiu       $a1, $a1, -0x7A8
    ctx->pc = 0x6edd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965336));
    // 0x6edd30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edd34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDD34u;
    SET_GPR_U32(ctx, 31, 0x6EDD3Cu);
    ctx->pc = 0x6EDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDD34u;
    // 0x6edd38: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDD34u, 0x6EDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDD3Cu;
label_6edd3c:
    // 0x6edd3c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EDD3Cu;
    {
        const bool branch_taken_0x6edd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDD3Cu;
        // 0x6edd40: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edd3c) {
            ctx->pc = 0x6EDD5Cu;
            goto label_6edd5c;
        }
    }
    ctx->pc = 0x6EDD44u;
    // 0x6edd44: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edd44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edd48: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x6edd48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x6edd4c: 0x24a5f8a8  addiu       $a1, $a1, -0x758
    ctx->pc = 0x6edd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965416));
    // 0x6edd50: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6edd50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edd54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDD54u;
    SET_GPR_U32(ctx, 31, 0x6EDD5Cu);
    ctx->pc = 0x6EDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDD54u;
    // 0x6edd58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDD54u, 0x6EDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDD5Cu;
label_6edd5c:
    // 0x6edd5c: 0xc1bb6cc  jal         func_6EDB30
    ctx->pc = 0x6EDD5Cu;
    SET_GPR_U32(ctx, 31, 0x6EDD64u);
    ctx->pc = 0x6EDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDB30u, 0x6EDD5Cu, 0x6EDD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDD64u;
label_6edd64:
    // 0x6edd64: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x6edd64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6edd68: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x6edd68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6edd6c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x6edd6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6edd70: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x6edd70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6edd74: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x6edd74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6edd78: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x6edd78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6edd7c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x6edd7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6edd80: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x6edd80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6edd84: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6edd84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6edd88: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDD88u;
        // 0x6edd8c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDD90u;
}
