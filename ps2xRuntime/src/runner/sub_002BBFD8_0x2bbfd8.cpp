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

// Function: sub_002BBFD8
// Address: 0x2bbfd8 - 0x2bc120
void sub_002BBFD8_0x2bbfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BBFD8_0x2bbfd8");
#endif

    switch (ctx->pc) {
        case 0x2bc028u: goto label_2bc028;
        case 0x2bc04cu: goto label_2bc04c;
        case 0x2bc074u: goto label_2bc074;
        case 0x2bc0ccu: goto label_2bc0cc;
        default: break;
    }

    ctx->pc = 0x2bbfd8u;

    // 0x2bbfd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bbfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bbfdc: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bbfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbfe0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2bbfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2bbfe4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2bbfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2bbfe8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2bbfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2bbfec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2bbfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2bbff0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2bbff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2bbff4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2bbff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbff8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bbff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bbffc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2bbffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2bc000: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2bc000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2bc004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bc004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bc008: 0x90437d2c  lbu         $v1, 0x7D2C($v0)
    ctx->pc = 0x2bc008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32044)));
    // 0x2bc00c: 0x1465003b  bne         $v1, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x2BC00Cu;
    {
        const bool branch_taken_0x2bc00c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2BC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC00Cu;
        // 0x2bc010: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc00c) {
            ctx->pc = 0x2BC0FCu;
            goto label_2bc0fc;
        }
    }
    ctx->pc = 0x2BC014u;
    // 0x2bc014: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bc014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bc018: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x2bc018u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x2bc01c: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x2bc01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2bc020: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2bc020u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bc024: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bc028:
    // 0x2bc028: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2bc028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2bc02c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x2bc02cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bc030: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2BC030u;
    {
        const bool branch_taken_0x2bc030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC030u;
        // 0x2bc034: 0x211001b  divu        $zero, $s0, $s1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc030) {
            ctx->pc = 0x2BC060u;
            goto label_2bc060;
        }
    }
    ctx->pc = 0x2BC038u;
    // 0x2bc038: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC038u;
    {
        const bool branch_taken_0x2bc038 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc038) {
            ctx->pc = 0x2BC03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC038u;
            // 0x2bc03c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC040u;
            goto label_2bc040;
        }
    }
    ctx->pc = 0x2BC040u;
label_2bc040:
    // 0x2bc040: 0x2012  mflo        $a0
    ctx->pc = 0x2bc040u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc044: 0xc0aeea8  jal         func_2BBAA0
    ctx->pc = 0x2BC044u;
    SET_GPR_U32(ctx, 31, 0x2BC04Cu);
    ctx->pc = 0x2BBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAA0u, 0x2BC044u, 0x2BC04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC04Cu;
label_2bc04c:
    // 0x2bc04c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2BC04Cu;
    {
        const bool branch_taken_0x2bc04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc04c) {
            ctx->pc = 0x2BC050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC04Cu;
            // 0x2bc050: 0x211001b  divu        $zero, $s0, $s1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC088u;
            goto label_2bc088;
        }
    }
    ctx->pc = 0x2BC054u;
    // 0x2bc054: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc058: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2BC058u;
    {
        const bool branch_taken_0x2bc058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC058u;
        // 0x2bc05c: 0x541021  addu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc058) {
            ctx->pc = 0x2BC0E0u;
            goto label_2bc0e0;
        }
    }
    ctx->pc = 0x2BC060u;
label_2bc060:
    // 0x2bc060: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC060u;
    {
        const bool branch_taken_0x2bc060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc060) {
            ctx->pc = 0x2BC064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC060u;
            // 0x2bc064: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC068u;
            goto label_2bc068;
        }
    }
    ctx->pc = 0x2BC068u;
label_2bc068:
    // 0x2bc068: 0x2012  mflo        $a0
    ctx->pc = 0x2bc068u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc06c: 0xc0aeeb2  jal         func_2BBAC8
    ctx->pc = 0x2BC06Cu;
    SET_GPR_U32(ctx, 31, 0x2BC074u);
    ctx->pc = 0x2BBAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BBAC8u, 0x2BC06Cu, 0x2BC074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC074u;
label_2bc074:
    // 0x2bc074: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BC074u;
    {
        const bool branch_taken_0x2bc074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc074) {
            ctx->pc = 0x2BC078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC074u;
            // 0x2bc078: 0x211001b  divu        $zero, $s0, $s1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC088u;
            goto label_2bc088;
        }
    }
    ctx->pc = 0x2BC07Cu;
    // 0x2bc07c: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc080: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BC080u;
    {
        const bool branch_taken_0x2bc080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC080u;
        // 0x2bc084: 0x541021  addu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc080) {
            ctx->pc = 0x2BC0E0u;
            goto label_2bc0e0;
        }
    }
    ctx->pc = 0x2BC088u;
label_2bc088:
    // 0x2bc088: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC088u;
    {
        const bool branch_taken_0x2bc088 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc088) {
            ctx->pc = 0x2BC08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC088u;
            // 0x2bc08c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC090u;
            goto label_2bc090;
        }
    }
    ctx->pc = 0x2BC090u;
label_2bc090:
    // 0x2bc090: 0x2012  mflo        $a0
    ctx->pc = 0x2bc090u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2bc094: 0x9010  mfhi        $s2
    ctx->pc = 0x2bc094u;
    SET_GPR_U64(ctx, 18, ctx->hi);
    // 0x2bc098: 0x2c820016  sltiu       $v0, $a0, 0x16
    ctx->pc = 0x2bc098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x2bc09c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BC09Cu;
    {
        const bool branch_taken_0x2bc09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC09Cu;
        // 0x2bc0a0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc09c) {
            ctx->pc = 0x2BC0ACu;
            goto label_2bc0ac;
        }
    }
    ctx->pc = 0x2BC0A4u;
    // 0x2bc0a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BC0A4u;
    {
        const bool branch_taken_0x2bc0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC0A4u;
        // 0x2bc0a8: 0x541021  addu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc0a4) {
            ctx->pc = 0x2BC0E0u;
            goto label_2bc0e0;
        }
    }
    ctx->pc = 0x2BC0ACu;
label_2bc0ac:
    // 0x2bc0ac: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x2bc0acu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x2bc0b0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bc0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bc0b4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bc0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bc0b8: 0xa0557c8f  sb          $s5, 0x7C8F($v0)
    ctx->pc = 0x2bc0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31887), (uint8_t)GPR_U32(ctx, 21));
    // 0x2bc0bc: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BC0BCu;
    {
        const bool branch_taken_0x2bc0bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bc0bc) {
            ctx->pc = 0x2BC0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC0BCu;
            // 0x2bc0c0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC0C4u;
            goto label_2bc0c4;
        }
    }
    ctx->pc = 0x2BC0C4u;
label_2bc0c4:
    // 0x2bc0c4: 0xc191340  jal         func_644D00
    ctx->pc = 0x2BC0C4u;
    SET_GPR_U32(ctx, 31, 0x2BC0CCu);
    ctx->pc = 0x644D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D00u, 0x2BC0C4u, 0x2BC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BC0CCu;
label_2bc0cc:
    // 0x2bc0cc: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2bc0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bc0d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BC0D0u;
    {
        const bool branch_taken_0x2bc0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bc0d0) {
            ctx->pc = 0x2BC0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BC0D0u;
            // 0x2bc0d4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BC0ECu;
            goto label_2bc0ec;
        }
    }
    ctx->pc = 0x2BC0D8u;
    // 0x2bc0d8: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bc0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bc0dc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bc0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_2bc0e0:
    // 0x2bc0e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2bc0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bc0e4: 0xa0407c8f  sb          $zero, 0x7C8F($v0)
    ctx->pc = 0x2bc0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 31887), (uint8_t)GPR_U32(ctx, 0));
    // 0x2bc0e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2bc0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2bc0ec:
    // 0x2bc0ec: 0x2e02009c  sltiu       $v0, $s0, 0x9C
    ctx->pc = 0x2bc0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x2bc0f0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2BC0F0u;
    {
        const bool branch_taken_0x2bc0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BC0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC0F0u;
        // 0x2bc0f4: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bc0f0) {
            ctx->pc = 0x2BC028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bc028;
        }
    }
    ctx->pc = 0x2BC0F8u;
    // 0x2bc0f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2bc0f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2bc0fc:
    // 0x2bc0fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2bc0fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bc100: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2bc100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bc104: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bc104u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bc108: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2bc108u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bc10c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2bc10cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bc110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bc110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bc114: 0x3e00008  jr          $ra
    ctx->pc = 0x2BC114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BC114u;
        // 0x2bc118: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BC114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BC11Cu;
    // 0x2bc11c: 0x0  nop
    ctx->pc = 0x2bc11cu;
    // NOP
}
