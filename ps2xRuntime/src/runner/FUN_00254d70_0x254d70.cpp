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

// Function: FUN_00254d70
// Address: 0x254d70 - 0x254ee0
void FUN_00254d70_0x254d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254d70_0x254d70");
#endif

    switch (ctx->pc) {
        case 0x254db8u: goto label_254db8;
        case 0x254dc8u: goto label_254dc8;
        case 0x254dd8u: goto label_254dd8;
        case 0x254de8u: goto label_254de8;
        case 0x254df8u: goto label_254df8;
        case 0x254e08u: goto label_254e08;
        case 0x254e28u: goto label_254e28;
        case 0x254e48u: goto label_254e48;
        case 0x254e58u: goto label_254e58;
        case 0x254e68u: goto label_254e68;
        case 0x254e84u: goto label_254e84;
        case 0x254ea0u: goto label_254ea0;
        case 0x254ebcu: goto label_254ebc;
        default: break;
    }

    ctx->pc = 0x254d70u;

    // 0x254d70: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x254d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x254d74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x254d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254d78: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x254d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x254d7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x254d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x254d80: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x254d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x254d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x254d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254d88: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x254d88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x254d8c: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x254D8Cu;
    {
        const bool branch_taken_0x254d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x254D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D8Cu;
        // 0x254d90: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254d8c) {
            ctx->pc = 0x254EC4u;
            goto label_254ec4;
        }
    }
    ctx->pc = 0x254D94u;
    // 0x254d94: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x254d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x254d98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x254d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x254d9c: 0x244241d0  addiu       $v0, $v0, 0x41D0
    ctx->pc = 0x254d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16848));
    // 0x254da0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x254da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x254da4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x254da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x254da8: 0x800008  jr          $a0
    ctx->pc = 0x254DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x254DB0u: goto label_254db0;
            case 0x254DC0u: goto label_254dc0;
            case 0x254DD0u: goto label_254dd0;
            case 0x254DE0u: goto label_254de0;
            case 0x254DF0u: goto label_254df0;
            case 0x254E00u: goto label_254e00;
            case 0x254E10u: goto label_254e10;
            case 0x254E30u: goto label_254e30;
            case 0x254E50u: goto label_254e50;
            case 0x254E60u: goto label_254e60;
            case 0x254E70u: goto label_254e70;
            case 0x254E8Cu: goto label_254e8c;
            case 0x254EA8u: goto label_254ea8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254DA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x254DB0u;
label_254db0:
    // 0x254db0: 0xc095162  jal         func_254588
    ctx->pc = 0x254DB0u;
    SET_GPR_U32(ctx, 31, 0x254DB8u);
    ctx->pc = 0x254588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254588u, 0x254DB0u, 0x254DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DB8u;
label_254db8:
    // 0x254db8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x254DB8u;
    {
        const bool branch_taken_0x254db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DB8u;
        // 0x254dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254db8) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254DC0u;
label_254dc0:
    // 0x254dc0: 0xc0951ae  jal         func_2546B8
    ctx->pc = 0x254DC0u;
    SET_GPR_U32(ctx, 31, 0x254DC8u);
    ctx->pc = 0x2546B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2546B8u, 0x254DC0u, 0x254DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DC8u;
label_254dc8:
    // 0x254dc8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x254DC8u;
    {
        const bool branch_taken_0x254dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DC8u;
        // 0x254dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254dc8) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254DD0u;
label_254dd0:
    // 0x254dd0: 0xc09521e  jal         func_254878
    ctx->pc = 0x254DD0u;
    SET_GPR_U32(ctx, 31, 0x254DD8u);
    ctx->pc = 0x254878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254878u, 0x254DD0u, 0x254DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DD8u;
label_254dd8:
    // 0x254dd8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x254DD8u;
    {
        const bool branch_taken_0x254dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DD8u;
        // 0x254ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254dd8) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254DE0u;
label_254de0:
    // 0x254de0: 0xc09520a  jal         func_254828
    ctx->pc = 0x254DE0u;
    SET_GPR_U32(ctx, 31, 0x254DE8u);
    ctx->pc = 0x254828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254828u, 0x254DE0u, 0x254DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DE8u;
label_254de8:
    // 0x254de8: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x254DE8u;
    {
        const bool branch_taken_0x254de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DE8u;
        // 0x254dec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254de8) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254DF0u;
label_254df0:
    // 0x254df0: 0xc09526a  jal         func_2549A8
    ctx->pc = 0x254DF0u;
    SET_GPR_U32(ctx, 31, 0x254DF8u);
    ctx->pc = 0x2549A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2549A8u, 0x254DF0u, 0x254DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254DF8u;
label_254df8:
    // 0x254df8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x254DF8u;
    {
        const bool branch_taken_0x254df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DF8u;
        // 0x254dfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254df8) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254E00u;
label_254e00:
    // 0x254e00: 0xc09527e  jal         func_2549F8
    ctx->pc = 0x254E00u;
    SET_GPR_U32(ctx, 31, 0x254E08u);
    ctx->pc = 0x2549F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2549F8u, 0x254E00u, 0x254E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E08u;
label_254e08:
    // 0x254e08: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x254E08u;
    {
        const bool branch_taken_0x254e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E08u;
        // 0x254e0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e08) {
            ctx->pc = 0x254ECCu;
            goto label_254ecc;
        }
    }
    ctx->pc = 0x254E10u;
label_254e10:
    // 0x254e10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x254e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x254e14: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x254e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254e18: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x254e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254e1c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x254e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254e20: 0xc0952c0  jal         func_254B00
    ctx->pc = 0x254E20u;
    SET_GPR_U32(ctx, 31, 0x254E28u);
    ctx->pc = 0x254E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E20u;
    // 0x254e24: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254B00u, 0x254E20u, 0x254E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E28u;
label_254e28:
    // 0x254e28: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x254E28u;
    {
        const bool branch_taken_0x254e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E28u;
        // 0x254e2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e28) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254E30u;
label_254e30:
    // 0x254e30: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x254e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x254e34: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x254e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254e38: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x254e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254e3c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x254e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254e40: 0xc0952dc  jal         func_254B70
    ctx->pc = 0x254E40u;
    SET_GPR_U32(ctx, 31, 0x254E48u);
    ctx->pc = 0x254E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E40u;
    // 0x254e44: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254B70u, 0x254E40u, 0x254E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E48u;
label_254e48:
    // 0x254e48: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x254E48u;
    {
        const bool branch_taken_0x254e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E48u;
        // 0x254e4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e48) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254E50u;
label_254e50:
    // 0x254e50: 0xc0952d8  jal         func_254B60
    ctx->pc = 0x254E50u;
    SET_GPR_U32(ctx, 31, 0x254E58u);
    ctx->pc = 0x254B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254B60u, 0x254E50u, 0x254E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E58u;
label_254e58:
    // 0x254e58: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x254E58u;
    {
        const bool branch_taken_0x254e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E58u;
        // 0x254e5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e58) {
            ctx->pc = 0x254ECCu;
            goto label_254ecc;
        }
    }
    ctx->pc = 0x254E60u;
label_254e60:
    // 0x254e60: 0xc0952fa  jal         func_254BE8
    ctx->pc = 0x254E60u;
    SET_GPR_U32(ctx, 31, 0x254E68u);
    ctx->pc = 0x254E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E60u;
    // 0x254e64: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254BE8u, 0x254E60u, 0x254E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E68u;
label_254e68:
    // 0x254e68: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x254E68u;
    {
        const bool branch_taken_0x254e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E68u;
        // 0x254e6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e68) {
            ctx->pc = 0x254ECCu;
            goto label_254ecc;
        }
    }
    ctx->pc = 0x254E70u;
label_254e70:
    // 0x254e70: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x254e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254e74: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x254e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254e78: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254e7c: 0xc095240  jal         func_254900
    ctx->pc = 0x254E7Cu;
    SET_GPR_U32(ctx, 31, 0x254E84u);
    ctx->pc = 0x254E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E7Cu;
    // 0x254e80: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254900u, 0x254E7Cu, 0x254E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254E84u;
label_254e84:
    // 0x254e84: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x254E84u;
    {
        const bool branch_taken_0x254e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254E84u;
        // 0x254e88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254e84) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254E8Cu;
label_254e8c:
    // 0x254e8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x254e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254e90: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x254e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254e94: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254e98: 0xc095226  jal         func_254898
    ctx->pc = 0x254E98u;
    SET_GPR_U32(ctx, 31, 0x254EA0u);
    ctx->pc = 0x254E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254E98u;
    // 0x254e9c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254898u, 0x254E98u, 0x254EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EA0u;
label_254ea0:
    // 0x254ea0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x254EA0u;
    {
        const bool branch_taken_0x254ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254EA0u;
        // 0x254ea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ea0) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254EA8u;
label_254ea8:
    // 0x254ea8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x254ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x254eac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x254eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x254eb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x254eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x254eb4: 0xc09531a  jal         func_254C68
    ctx->pc = 0x254EB4u;
    SET_GPR_U32(ctx, 31, 0x254EBCu);
    ctx->pc = 0x254EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254EB4u;
    // 0x254eb8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254C68u, 0x254EB4u, 0x254EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254EBCu;
label_254ebc:
    // 0x254ebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x254EBCu;
    {
        const bool branch_taken_0x254ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254EBCu;
        // 0x254ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ebc) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254EC4u;
label_254ec4:
    // 0x254ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x254EC4u;
    {
        const bool branch_taken_0x254ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x254EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254EC4u;
        // 0x254ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ec4) {
            ctx->pc = 0x254ED0u;
            goto label_254ed0;
        }
    }
    ctx->pc = 0x254ECCu;
label_254ecc:
    // 0x254ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x254eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_254ed0:
    // 0x254ed0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x254ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x254ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x254ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254ED8u;
        // 0x254edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254EE0u;
}
