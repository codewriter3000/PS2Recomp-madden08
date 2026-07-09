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

// Function: FUN_003ebe10
// Address: 0x3ebe10 - 0x3ebf40
void FUN_003ebe10_0x3ebe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ebe10_0x3ebe10");
#endif

    switch (ctx->pc) {
        case 0x3ebe3cu: goto label_3ebe3c;
        case 0x3ebe54u: goto label_3ebe54;
        case 0x3ebe74u: goto label_3ebe74;
        case 0x3ebe8cu: goto label_3ebe8c;
        case 0x3ebeb0u: goto label_3ebeb0;
        case 0x3ebeccu: goto label_3ebecc;
        case 0x3ebef0u: goto label_3ebef0;
        case 0x3ebefcu: goto label_3ebefc;
        case 0x3ebf10u: goto label_3ebf10;
        default: break;
    }

    ctx->pc = 0x3ebe10u;

    // 0x3ebe10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ebe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3ebe14: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ebe14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3ebe18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ebe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3ebe1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ebe1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebe20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ebe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3ebe24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3ebe24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebe28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ebe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3ebe2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ebe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3ebe30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ebe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ebe34: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3EBE34u;
    SET_GPR_U32(ctx, 31, 0x3EBE3Cu);
    ctx->pc = 0x3EBE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBE34u;
    // 0x3ebe38: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3EBE34u, 0x3EBE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBE3Cu;
label_3ebe3c:
    // 0x3ebe3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ebe3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebe40: 0x3c056c67  lui         $a1, 0x6C67
    ctx->pc = 0x3ebe40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27751 << 16));
    // 0x3ebe44: 0x24040278  addiu       $a0, $zero, 0x278
    ctx->pc = 0x3ebe44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    // 0x3ebe48: 0x34a56c75  ori         $a1, $a1, 0x6C75
    ctx->pc = 0x3ebe48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27765);
    // 0x3ebe4c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3EBE4Cu;
    SET_GPR_U32(ctx, 31, 0x3EBE54u);
    ctx->pc = 0x3EBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBE4Cu;
    // 0x3ebe50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EBE4Cu, 0x3EBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBE54u;
label_3ebe54:
    // 0x3ebe54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ebe54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebe58: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EBE58u;
    {
        const bool branch_taken_0x3ebe58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EBE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBE58u;
        // 0x3ebe5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebe58) {
            ctx->pc = 0x3EBE68u;
            goto label_3ebe68;
        }
    }
    ctx->pc = 0x3EBE60u;
    // 0x3ebe60: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x3EBE60u;
    {
        const bool branch_taken_0x3ebe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBE60u;
        // 0x3ebe64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebe60) {
            ctx->pc = 0x3EBF20u;
            goto label_3ebf20;
        }
    }
    ctx->pc = 0x3EBE68u;
label_3ebe68:
    // 0x3ebe68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ebe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebe6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EBE6Cu;
    SET_GPR_U32(ctx, 31, 0x3EBE74u);
    ctx->pc = 0x3EBE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBE6Cu;
    // 0x3ebe70: 0x24060278  addiu       $a2, $zero, 0x278 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EBE6Cu, 0x3EBE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBE74u;
label_3ebe74:
    // 0x3ebe74: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x3ebe74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x3ebe78: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3ebe78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
    // 0x3ebe7c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3ebe7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3ebe80: 0x2484f318  addiu       $a0, $a0, -0xCE8
    ctx->pc = 0x3ebe80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963992));
    // 0x3ebe84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EBE84u;
    SET_GPR_U32(ctx, 31, 0x3EBE8Cu);
    ctx->pc = 0x3EBE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBE84u;
    // 0x3ebe88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EBE84u, 0x3EBE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBE8Cu;
label_3ebe8c:
    // 0x3ebe8c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x3ebe8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x3ebe90: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3ebe90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3ebe94: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x3ebe94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x3ebe98: 0x24c6bda8  addiu       $a2, $a2, -0x4258
    ctx->pc = 0x3ebe98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950312));
    // 0x3ebe9c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3ebe9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x3ebea0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ebea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebea4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3ebea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ebea8: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3EBEA8u;
    SET_GPR_U32(ctx, 31, 0x3EBEB0u);
    ctx->pc = 0x3EBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBEA8u;
    // 0x3ebeac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3EBEA8u, 0x3EBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBEB0u;
label_3ebeb0:
    // 0x3ebeb0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ebeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ebeb4: 0x3c06003f  lui         $a2, 0x3F
    ctx->pc = 0x3ebeb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)63 << 16));
    // 0x3ebeb8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3ebeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x3ebebc: 0x24c6bc30  addiu       $a2, $a2, -0x43D0
    ctx->pc = 0x3ebebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949936));
    // 0x3ebec0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ebec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ebec4: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3EBEC4u;
    SET_GPR_U32(ctx, 31, 0x3EBECCu);
    ctx->pc = 0x3EBEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBEC4u;
    // 0x3ebec8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3EBEC4u, 0x3EBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBECCu;
label_3ebecc:
    // 0x3ebecc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ebeccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ebed0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3EBED0u;
    {
        const bool branch_taken_0x3ebed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBED0u;
        // 0x3ebed4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebed0) {
            ctx->pc = 0x3EBEFCu;
            goto label_3ebefc;
        }
    }
    ctx->pc = 0x3EBED8u;
    // 0x3ebed8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3ebed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ebedc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EBEDCu;
    {
        const bool branch_taken_0x3ebedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBEDCu;
        // 0x3ebee0: 0x3c05003f  lui         $a1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ebedc) {
            ctx->pc = 0x3EBEFCu;
            goto label_3ebefc;
        }
    }
    ctx->pc = 0x3EBEE4u;
    // 0x3ebee4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ebee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebee8: 0xc0fa58a  jal         func_3E9628
    ctx->pc = 0x3EBEE8u;
    SET_GPR_U32(ctx, 31, 0x3EBEF0u);
    ctx->pc = 0x3EBEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBEE8u;
    // 0x3ebeec: 0x24a5b8e8  addiu       $a1, $a1, -0x4718 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9628u, 0x3EBEE8u, 0x3EBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBEF0u;
label_3ebef0:
    // 0x3ebef0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ebef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ebef4: 0xc0faa64  jal         func_3EA990
    ctx->pc = 0x3EBEF4u;
    SET_GPR_U32(ctx, 31, 0x3EBEFCu);
    ctx->pc = 0x3EBEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBEF4u;
    // 0x3ebef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA990u, 0x3EBEF4u, 0x3EBEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBEFCu;
label_3ebefc:
    // 0x3ebefc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ebefcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ebf00: 0x26040258  addiu       $a0, $s0, 0x258
    ctx->pc = 0x3ebf00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 600));
    // 0x3ebf04: 0x24a51598  addiu       $a1, $a1, 0x1598
    ctx->pc = 0x3ebf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5528));
    // 0x3ebf08: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EBF08u;
    SET_GPR_U32(ctx, 31, 0x3EBF10u);
    ctx->pc = 0x3EBF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBF08u;
    // 0x3ebf0c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EBF08u, 0x3EBF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBF10u;
label_3ebf10:
    // 0x3ebf10: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x3ebf10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x3ebf14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ebf14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebf18: 0x2463b378  addiu       $v1, $v1, -0x4C88
    ctx->pc = 0x3ebf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947704));
    // 0x3ebf1c: 0xae03024c  sw          $v1, 0x24C($s0)
    ctx->pc = 0x3ebf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 3));
label_3ebf20:
    // 0x3ebf20: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ebf20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ebf24: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ebf24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ebf28: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ebf28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ebf2c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ebf2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ebf30: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ebf30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ebf34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ebf34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ebf38: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBF38u;
        // 0x3ebf3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBF40u;
}
