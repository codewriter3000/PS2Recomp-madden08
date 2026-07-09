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

// Function: FUN_00714a38
// Address: 0x714a38 - 0x714b6c
void FUN_00714a38_0x714a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00714a38_0x714a38");
#endif

    switch (ctx->pc) {
        case 0x714a4cu: goto label_714a4c;
        case 0x714a5cu: goto label_714a5c;
        case 0x714a80u: goto label_714a80;
        case 0x714a90u: goto label_714a90;
        case 0x714aa8u: goto label_714aa8;
        case 0x714ab0u: goto label_714ab0;
        case 0x714ac8u: goto label_714ac8;
        case 0x714b04u: goto label_714b04;
        case 0x714b18u: goto label_714b18;
        case 0x714b20u: goto label_714b20;
        case 0x714b3cu: goto label_714b3c;
        case 0x714b4cu: goto label_714b4c;
        case 0x714b5cu: goto label_714b5c;
        default: break;
    }

    ctx->pc = 0x714a38u;

    // 0x714a38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x714a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x714a3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x714a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x714a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x714a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x714a44: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x714A44u;
    SET_GPR_U32(ctx, 31, 0x714A4Cu);
    ctx->pc = 0x714A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714A44u;
    // 0x714a48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x714A44u, 0x714A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A4Cu;
label_714a4c:
    // 0x714a4c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x714A4Cu;
    {
        const bool branch_taken_0x714a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x714a4c) {
            ctx->pc = 0x714A88u;
            goto label_714a88;
        }
    }
    ctx->pc = 0x714A54u;
    // 0x714a54: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x714A54u;
    SET_GPR_U32(ctx, 31, 0x714A5Cu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714A54u, 0x714A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A5Cu;
label_714a5c:
    // 0x714a5c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x714A5Cu;
    {
        const bool branch_taken_0x714a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A5Cu;
        // 0x714a60: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a5c) {
            ctx->pc = 0x714B5Cu;
            goto label_714b5c;
        }
    }
    ctx->pc = 0x714A64u;
    // 0x714a64: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x714A64u;
    {
        const bool branch_taken_0x714a64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A64u;
        // 0x714a68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a64) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A6Cu;
    // 0x714a6c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x714a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x714a70: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x714A70u;
    {
        const bool branch_taken_0x714a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A70u;
        // 0x714a74: 0xaca00004  sw          $zero, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a70) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A78u;
    // 0x714a78: 0xc1e27d6  jal         func_789F58
    ctx->pc = 0x714A78u;
    SET_GPR_U32(ctx, 31, 0x714A80u);
    ctx->pc = 0x714A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714A78u;
    // 0x714a7c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F58u, 0x714A78u, 0x714A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A80u;
label_714a80:
    // 0x714a80: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x714A80u;
    {
        const bool branch_taken_0x714a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714A80u;
        // 0x714a84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714a80) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A88u;
label_714a88:
    // 0x714a88: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x714A88u;
    SET_GPR_U32(ctx, 31, 0x714A90u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x714A88u, 0x714A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714A90u;
label_714a90:
    // 0x714a90: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x714A90u;
    {
        const bool branch_taken_0x714a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x714a90) {
            ctx->pc = 0x714A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714A90u;
            // 0x714a94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714A98u;
    // 0x714a98: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x714a98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x714a9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x714a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714aa0: 0xc186d24  jal         func_61B490
    ctx->pc = 0x714AA0u;
    SET_GPR_U32(ctx, 31, 0x714AA8u);
    ctx->pc = 0x714AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714AA0u;
    // 0x714aa4: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B490u, 0x714AA0u, 0x714AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AA8u;
label_714aa8:
    // 0x714aa8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x714AA8u;
    SET_GPR_U32(ctx, 31, 0x714AB0u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x714AA8u, 0x714AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AB0u;
label_714ab0:
    // 0x714ab0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x714AB0u;
    {
        const bool branch_taken_0x714ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB0u;
        // 0x714ab4: 0x8f82cbe0  lw          $v0, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ab0) {
            ctx->pc = 0x714B04u;
            goto label_714b04;
        }
    }
    ctx->pc = 0x714AB8u;
    // 0x714ab8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x714AB8u;
    {
        const bool branch_taken_0x714ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AB8u;
        // 0x714abc: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ab8) {
            ctx->pc = 0x714B08u;
            goto label_714b08;
        }
    }
    ctx->pc = 0x714AC0u;
    // 0x714ac0: 0xc1c4f48  jal         func_713D20
    ctx->pc = 0x714AC0u;
    SET_GPR_U32(ctx, 31, 0x714AC8u);
    ctx->pc = 0x713D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x713D20u, 0x714AC0u, 0x714AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714AC8u;
label_714ac8:
    // 0x714ac8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x714ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714acc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x714ACCu;
    {
        const bool branch_taken_0x714acc = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x714AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714ACCu;
        // 0x714ad0: 0x8f85cbe0  lw          $a1, -0x3420($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714acc) {
            ctx->pc = 0x714ADCu;
            goto label_714adc;
        }
    }
    ctx->pc = 0x714AD4u;
    // 0x714ad4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x714AD4u;
    {
        const bool branch_taken_0x714ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AD4u;
        // 0x714ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ad4) {
            ctx->pc = 0x714AE8u;
            goto label_714ae8;
        }
    }
    ctx->pc = 0x714ADCu;
label_714adc:
    // 0x714adc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x714adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x714ae0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x714ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x714ae4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x714ae4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_714ae8:
    // 0x714ae8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x714ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x714aec: 0x8f85cbe0  lw          $a1, -0x3420($gp)
    ctx->pc = 0x714aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
    // 0x714af0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x714af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x714af4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x714AF4u;
    {
        const bool branch_taken_0x714af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x714AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714AF4u;
        // 0x714af8: 0x9382cbdc  lbu         $v0, -0x3424($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714af4) {
            ctx->pc = 0x714B08u;
            goto label_714b08;
        }
    }
    ctx->pc = 0x714AFCu;
    // 0x714afc: 0xc1e27d6  jal         func_789F58
    ctx->pc = 0x714AFCu;
    SET_GPR_U32(ctx, 31, 0x714B04u);
    ctx->pc = 0x714B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714AFCu;
    // 0x714b00: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789F58u, 0x714AFCu, 0x714B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B04u;
label_714b04:
    // 0x714b04: 0x9382cbdc  lbu         $v0, -0x3424($gp)
    ctx->pc = 0x714b04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953948)));
label_714b08:
    // 0x714b08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x714B08u;
    {
        const bool branch_taken_0x714b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B08u;
        // 0x714b0c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714b08) {
            ctx->pc = 0x714B28u;
            goto label_714b28;
        }
    }
    ctx->pc = 0x714B10u;
    // 0x714b10: 0xc1c50e8  jal         func_7143A0
    ctx->pc = 0x714B10u;
    SET_GPR_U32(ctx, 31, 0x714B18u);
    ctx->pc = 0x7143A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7143A0u, 0x714B10u, 0x714B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B18u;
label_714b18:
    // 0x714b18: 0xc1c37fe  jal         func_70DFF8
    ctx->pc = 0x714B18u;
    SET_GPR_U32(ctx, 31, 0x714B20u);
    ctx->pc = 0x70DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DFF8u, 0x714B18u, 0x714B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B20u;
label_714b20:
    // 0x714b20: 0xa380cbdc  sb          $zero, -0x3424($gp)
    ctx->pc = 0x714b20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953948), (uint8_t)GPR_U32(ctx, 0));
    // 0x714b24: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x714b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_714b28:
    // 0x714b28: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714b28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x714b2c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x714B2Cu;
    {
        const bool branch_taken_0x714b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x714b2c) {
            ctx->pc = 0x714B44u;
            goto label_714b44;
        }
    }
    ctx->pc = 0x714B34u;
    // 0x714b34: 0xc1c4048  jal         func_710120
    ctx->pc = 0x714B34u;
    SET_GPR_U32(ctx, 31, 0x714B3Cu);
    ctx->pc = 0x714B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714B34u;
    // 0x714b38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x714B34u, 0x714B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B3Cu;
label_714b3c:
    // 0x714b3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x714B3Cu;
    {
        const bool branch_taken_0x714b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B3Cu;
        // 0x714b40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714b3c) {
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714B44u;
label_714b44:
    // 0x714b44: 0xc1c4978  jal         func_7125E0
    ctx->pc = 0x714B44u;
    SET_GPR_U32(ctx, 31, 0x714B4Cu);
    ctx->pc = 0x7125E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7125E0u, 0x714B44u, 0x714B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B4Cu;
label_714b4c:
    // 0x714b4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x714B4Cu;
    {
        const bool branch_taken_0x714b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x714b4c) {
            ctx->pc = 0x714B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x714B4Cu;
            // 0x714b50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x714B60u;
            goto label_714b60;
        }
    }
    ctx->pc = 0x714B54u;
    // 0x714b54: 0xc1c4048  jal         func_710120
    ctx->pc = 0x714B54u;
    SET_GPR_U32(ctx, 31, 0x714B5Cu);
    ctx->pc = 0x714B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x714B54u;
    // 0x714b58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x714B54u, 0x714B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714B5Cu;
label_714b5c:
    // 0x714b5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x714b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_714b60:
    // 0x714b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x714b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x714b64: 0x3e00008  jr          $ra
    ctx->pc = 0x714B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714B64u;
        // 0x714b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714B6Cu;
}
