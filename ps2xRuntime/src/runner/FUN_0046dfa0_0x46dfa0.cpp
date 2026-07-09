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

// Function: FUN_0046dfa0
// Address: 0x46dfa0 - 0x46e0a0
void FUN_0046dfa0_0x46dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046dfa0_0x46dfa0");
#endif

    switch (ctx->pc) {
        case 0x46dfe4u: goto label_46dfe4;
        case 0x46e02cu: goto label_46e02c;
        case 0x46e03cu: goto label_46e03c;
        case 0x46e044u: goto label_46e044;
        case 0x46e070u: goto label_46e070;
        default: break;
    }

    ctx->pc = 0x46dfa0u;

    // 0x46dfa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46dfa4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x46dfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x46dfa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46dfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x46dfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x46dfb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x46dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x46dfb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46dfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x46dfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x46dfbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x46dfbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x46dfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x46dfc4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x46dfc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfc8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46dfcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46dfccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46dfd0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x46dfd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfd4: 0x24a55160  addiu       $a1, $a1, 0x5160
    ctx->pc = 0x46dfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20832));
    // 0x46dfd8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46dfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46dfdc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46DFDCu;
    SET_GPR_U32(ctx, 31, 0x46DFE4u);
    ctx->pc = 0x46DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DFDCu;
    // 0x46dfe0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46DFDCu, 0x46DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DFE4u;
label_46dfe4:
    // 0x46dfe4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x46DFE4u;
    {
        const bool branch_taken_0x46dfe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DFE4u;
        // 0x46dfe8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dfe4) {
            ctx->pc = 0x46E000u;
            goto label_46e000;
        }
    }
    ctx->pc = 0x46DFECu;
    // 0x46dfec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x46dfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x46dff0: 0x12220021  beq         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x46DFF0u;
    {
        const bool branch_taken_0x46dff0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x46DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DFF0u;
        // 0x46dff4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dff0) {
            ctx->pc = 0x46E078u;
            goto label_46e078;
        }
    }
    ctx->pc = 0x46DFF8u;
    // 0x46dff8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x46DFF8u;
    {
        const bool branch_taken_0x46dff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DFF8u;
        // 0x46dffc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46dff8) {
            ctx->pc = 0x46E084u;
            goto label_46e084;
        }
    }
    ctx->pc = 0x46E000u;
label_46e000:
    // 0x46e000: 0x26020007  addiu       $v0, $s0, 0x7
    ctx->pc = 0x46e000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 7));
    // 0x46e004: 0xb0182a  slt         $v1, $a1, $s0
    ctx->pc = 0x46e004u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x46e008: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x46e008u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x46e00c: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x46e00cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x46e010: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x46e010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x46e014: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x46e014u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x46e018: 0xa2282a  slt         $a1, $a1, $v0
    ctx->pc = 0x46e018u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x46e01c: 0x24440003  addiu       $a0, $v0, 0x3
    ctx->pc = 0x46e01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x46e020: 0x45200b  movn        $a0, $v0, $a1
    ctx->pc = 0x46e020u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x46e024: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x46E024u;
    SET_GPR_U32(ctx, 31, 0x46E02Cu);
    ctx->pc = 0x46E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E024u;
    // 0x46e028: 0x42083  sra         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x46E024u, 0x46E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E02Cu;
label_46e02c:
    // 0x46e02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46e02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46e030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e034: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x46E034u;
    SET_GPR_U32(ctx, 31, 0x46E03Cu);
    ctx->pc = 0x46E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E034u;
    // 0x46e038: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x46E034u, 0x46E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E03Cu;
label_46e03c:
    // 0x46e03c: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x46E03Cu;
    SET_GPR_U32(ctx, 31, 0x46E044u);
    ctx->pc = 0x46E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E03Cu;
    // 0x46e040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x46E03Cu, 0x46E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E044u;
label_46e044:
    // 0x46e044: 0x30420700  andi        $v0, $v0, 0x700
    ctx->pc = 0x46e044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1792);
    // 0x46e048: 0x38420700  xori        $v0, $v0, 0x700
    ctx->pc = 0x46e048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1792);
    // 0x46e04c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46E04Cu;
    {
        const bool branch_taken_0x46e04c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E04Cu;
        // 0x46e050: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e04c) {
            ctx->pc = 0x46E05Cu;
            goto label_46e05c;
        }
    }
    ctx->pc = 0x46E054u;
    // 0x46e054: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x46E054u;
    {
        const bool branch_taken_0x46e054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46e054) {
            ctx->pc = 0x46E058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46E054u;
            // 0x46e058: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46E07Cu;
            goto label_46e07c;
        }
    }
    ctx->pc = 0x46E05Cu;
label_46e05c:
    // 0x46e05c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46e060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46e060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e064: 0x24a55198  addiu       $a1, $a1, 0x5198
    ctx->pc = 0x46e064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20888));
    // 0x46e068: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x46E068u;
    SET_GPR_U32(ctx, 31, 0x46E070u);
    ctx->pc = 0x46E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E068u;
    // 0x46e06c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x46E068u, 0x46E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E070u;
label_46e070:
    // 0x46e070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x46E070u;
    {
        const bool branch_taken_0x46e070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E070u;
        // 0x46e074: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e070) {
            ctx->pc = 0x46E080u;
            goto label_46e080;
        }
    }
    ctx->pc = 0x46E078u;
label_46e078:
    // 0x46e078: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x46e078u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_46e07c:
    // 0x46e07c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x46e07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46e080:
    // 0x46e080: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x46e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_46e084:
    // 0x46e084: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x46e084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46e088: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x46e088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46e08c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x46e08cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46e090: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x46e090u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46e094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46e094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46e098: 0x3e00008  jr          $ra
    ctx->pc = 0x46E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E098u;
        // 0x46e09c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E0A0u;
}
