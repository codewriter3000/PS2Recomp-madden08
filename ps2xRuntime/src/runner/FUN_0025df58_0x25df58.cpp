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

// Function: FUN_0025df58
// Address: 0x25df58 - 0x25e0d0
void FUN_0025df58_0x25df58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025df58_0x25df58");
#endif

    switch (ctx->pc) {
        case 0x25dfd0u: goto label_25dfd0;
        case 0x25e00cu: goto label_25e00c;
        case 0x25e01cu: goto label_25e01c;
        case 0x25e038u: goto label_25e038;
        case 0x25e048u: goto label_25e048;
        case 0x25e094u: goto label_25e094;
        case 0x25e0a4u: goto label_25e0a4;
        default: break;
    }

    ctx->pc = 0x25df58u;

    // 0x25df58: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x25df58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x25df5c: 0x8f8beadc  lw          $t3, -0x1524($gp)
    ctx->pc = 0x25df5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961884)));
    // 0x25df60: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x25df60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x25df64: 0x27a900ac  addiu       $t1, $sp, 0xAC
    ctx->pc = 0x25df64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x25df68: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x25df68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x25df6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25df6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df70: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x25df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x25df74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25df74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df78: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x25df78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x25df7c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x25df7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df80: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x25df80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x25df84: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x25df84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df88: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x25df88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25df8c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25df8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25df90: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x25df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x25df94: 0x24a57d38  addiu       $a1, $a1, 0x7D38
    ctx->pc = 0x25df94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32056));
    // 0x25df98: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x25df98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x25df9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25df9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfa0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x25dfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x25dfa4: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x25dfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x25dfa8: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x25dfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x25dfac: 0x27a700a4  addiu       $a3, $sp, 0xA4
    ctx->pc = 0x25dfacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x25dfb0: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x25dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x25dfb4: 0x27a800a8  addiu       $t0, $sp, 0xA8
    ctx->pc = 0x25dfb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x25dfb8: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x25dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x25dfbc: 0x27aa00b0  addiu       $t2, $sp, 0xB0
    ctx->pc = 0x25dfbcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x25dfc0: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x25dfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x25dfc4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x25dfc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25dfc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25DFC8u;
    SET_GPR_U32(ctx, 31, 0x25DFD0u);
    ctx->pc = 0x25DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DFC8u;
    // 0x25dfcc: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25DFC8u, 0x25DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DFD0u;
label_25dfd0:
    // 0x25dfd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25dfd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dfd4: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x25DFD4u;
    {
        const bool branch_taken_0x25dfd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFD4u;
        // 0x25dfd8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfd4) {
            ctx->pc = 0x25E0A8u;
            goto label_25e0a8;
        }
    }
    ctx->pc = 0x25DFDCu;
    // 0x25dfdc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25DFDCu;
    {
        const bool branch_taken_0x25dfdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFDCu;
        // 0x25dfe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfdc) {
            ctx->pc = 0x25DFF4u;
            goto label_25dff4;
        }
    }
    ctx->pc = 0x25DFE4u;
    // 0x25dfe4: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x25DFE4u;
    {
        const bool branch_taken_0x25dfe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DFE4u;
        // 0x25dfe8: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dfe4) {
            ctx->pc = 0x25E024u;
            goto label_25e024;
        }
    }
    ctx->pc = 0x25DFECu;
    // 0x25dfec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25DFECu;
    {
        const bool branch_taken_0x25dfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dfec) {
            ctx->pc = 0x25E048u;
            goto label_25e048;
        }
    }
    ctx->pc = 0x25DFF4u;
label_25dff4:
    // 0x25dff4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25dff4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25dff8: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x25dff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x25dffc: 0x2610c190  addiu       $s0, $s0, -0x3E70
    ctx->pc = 0x25dffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951312));
    // 0x25e000: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e004: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E004u;
    SET_GPR_U32(ctx, 31, 0x25E00Cu);
    ctx->pc = 0x25E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E004u;
    // 0x25e008: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E004u, 0x25E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E00Cu;
label_25e00c:
    // 0x25e00c: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x25e00cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x25e010: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25e010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e014: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E014u;
    SET_GPR_U32(ctx, 31, 0x25E01Cu);
    ctx->pc = 0x25E018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E014u;
    // 0x25e018: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E014u, 0x25E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E01Cu;
label_25e01c:
    // 0x25e01c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25E01Cu;
    {
        const bool branch_taken_0x25e01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e01c) {
            ctx->pc = 0x25E048u;
            goto label_25e048;
        }
    }
    ctx->pc = 0x25E024u;
label_25e024:
    // 0x25e024: 0x8fa600a8  lw          $a2, 0xA8($sp)
    ctx->pc = 0x25e024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x25e028: 0x2610c190  addiu       $s0, $s0, -0x3E70
    ctx->pc = 0x25e028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951312));
    // 0x25e02c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e030: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E030u;
    SET_GPR_U32(ctx, 31, 0x25E038u);
    ctx->pc = 0x25E034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E030u;
    // 0x25e034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E030u, 0x25E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E038u;
label_25e038:
    // 0x25e038: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x25e038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x25e03c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25e03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e040: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E040u;
    SET_GPR_U32(ctx, 31, 0x25E048u);
    ctx->pc = 0x25E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E040u;
    // 0x25e044: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E040u, 0x25E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E048u;
label_25e048:
    // 0x25e048: 0x16200017  bnez        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x25E048u;
    {
        const bool branch_taken_0x25e048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E048u;
        // 0x25e04c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e048) {
            ctx->pc = 0x25E0A8u;
            goto label_25e0a8;
        }
    }
    ctx->pc = 0x25E050u;
    // 0x25e050: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x25e050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x25e054: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e058: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25E058u;
    {
        const bool branch_taken_0x25e058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e058) {
            ctx->pc = 0x25E05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E058u;
            // 0x25e05c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E07Cu;
            goto label_25e07c;
        }
    }
    ctx->pc = 0x25E060u;
    // 0x25e060: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E060u;
    {
        const bool branch_taken_0x25e060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E060u;
        // 0x25e064: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e060) {
            ctx->pc = 0x25E078u;
            goto label_25e078;
        }
    }
    ctx->pc = 0x25E068u;
    // 0x25e068: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E068u;
    {
        const bool branch_taken_0x25e068 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e068) {
            ctx->pc = 0x25E06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E068u;
            // 0x25e06c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E07Cu;
            goto label_25e07c;
        }
    }
    ctx->pc = 0x25E070u;
    // 0x25e070: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25E070u;
    {
        const bool branch_taken_0x25e070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e070) {
            ctx->pc = 0x25E07Cu;
            goto label_25e07c;
        }
    }
    ctx->pc = 0x25E078u;
label_25e078:
    // 0x25e078: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25e078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25e07c:
    // 0x25e07c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x25E07Cu;
    {
        const bool branch_taken_0x25e07c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E07Cu;
        // 0x25e080: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e07c) {
            ctx->pc = 0x25E0A8u;
            goto label_25e0a8;
        }
    }
    ctx->pc = 0x25E084u;
    // 0x25e084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25e084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e088: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25e088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e08c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25E08Cu;
    SET_GPR_U32(ctx, 31, 0x25E094u);
    ctx->pc = 0x25E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E08Cu;
    // 0x25e090: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25E08Cu, 0x25E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E094u;
label_25e094:
    // 0x25e094: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x25e094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e098: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x25e098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e09c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25E09Cu;
    SET_GPR_U32(ctx, 31, 0x25E0A4u);
    ctx->pc = 0x25E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E09Cu;
    // 0x25e0a0: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25E09Cu, 0x25E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0A4u;
label_25e0a4:
    // 0x25e0a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25e0a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e0a8:
    // 0x25e0a8: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x25e0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x25e0ac: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x25e0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x25e0b0: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x25e0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x25e0b4: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x25e0b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x25e0b8: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x25e0b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x25e0bc: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x25e0bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x25e0c0: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x25e0c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x25e0c4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x25e0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x25e0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0C8u;
        // 0x25e0cc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E0D0u;
}
