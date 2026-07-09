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

// Function: FUN_001cfed0
// Address: 0x1cfed0 - 0x1d0050
void FUN_001cfed0_0x1cfed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cfed0_0x1cfed0");
#endif

    switch (ctx->pc) {
        case 0x1cfef8u: goto label_1cfef8;
        case 0x1cff14u: goto label_1cff14;
        case 0x1cff30u: goto label_1cff30;
        case 0x1cff54u: goto label_1cff54;
        case 0x1cff6cu: goto label_1cff6c;
        case 0x1cff84u: goto label_1cff84;
        case 0x1cffa8u: goto label_1cffa8;
        case 0x1cffc0u: goto label_1cffc0;
        case 0x1cffd8u: goto label_1cffd8;
        case 0x1cfffcu: goto label_1cfffc;
        case 0x1d0018u: goto label_1d0018;
        case 0x1d0028u: goto label_1d0028;
        case 0x1d0038u: goto label_1d0038;
        default: break;
    }

    ctx->pc = 0x1cfed0u;

    // 0x1cfed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cfed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cfed4: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cfed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x1cfed8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cfed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cfedc: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cfedcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cfee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cfee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cfee4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cfee4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfeec: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1cfeecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1cfef0: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1CFEF0u;
    SET_GPR_U32(ctx, 31, 0x1CFEF8u);
    ctx->pc = 0x1CFEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFEF0u;
    // 0x1cfef4: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1CFEF0u, 0x1CFEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFEF8u;
label_1cfef8:
    // 0x1cfef8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFEF8u;
    {
        const bool branch_taken_0x1cfef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEF8u;
        // 0x1cfefc: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfef8) {
            ctx->pc = 0x1CFF1Cu;
            goto label_1cff1c;
        }
    }
    ctx->pc = 0x1CFF00u;
    // 0x1cff00: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cff00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cff04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff08: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1cff08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1cff0c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFF0Cu;
    SET_GPR_U32(ctx, 31, 0x1CFF14u);
    ctx->pc = 0x1CFF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF0Cu;
    // 0x1cff10: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFF0Cu, 0x1CFF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF14u;
label_1cff14:
    // 0x1cff14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cff14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff18: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cff18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_1cff1c:
    // 0x1cff1c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cff1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cff20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff24: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1cff24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1cff28: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1CFF28u;
    SET_GPR_U32(ctx, 31, 0x1CFF30u);
    ctx->pc = 0x1CFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF28u;
    // 0x1cff2c: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1CFF28u, 0x1CFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF30u;
label_1cff30:
    // 0x1cff30: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CFF30u;
    {
        const bool branch_taken_0x1cff30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF30u;
        // 0x1cff34: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff30) {
            ctx->pc = 0x1CFF70u;
            goto label_1cff70;
        }
    }
    ctx->pc = 0x1CFF38u;
    // 0x1cff38: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFF38u;
    {
        const bool branch_taken_0x1cff38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF38u;
        // 0x1cff3c: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff38) {
            ctx->pc = 0x1CFF5Cu;
            goto label_1cff5c;
        }
    }
    ctx->pc = 0x1CFF40u;
    // 0x1cff40: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cff40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x1cff44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff48: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1cff48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1cff4c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFF4Cu;
    SET_GPR_U32(ctx, 31, 0x1CFF54u);
    ctx->pc = 0x1CFF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF4Cu;
    // 0x1cff50: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFF4Cu, 0x1CFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF54u;
label_1cff54:
    // 0x1cff54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFF54u;
    {
        const bool branch_taken_0x1cff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF54u;
        // 0x1cff58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff54) {
            ctx->pc = 0x1CFF6Cu;
            goto label_1cff6c;
        }
    }
    ctx->pc = 0x1CFF5Cu;
label_1cff5c:
    // 0x1cff5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff60: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1cff60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1cff64: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFF64u;
    SET_GPR_U32(ctx, 31, 0x1CFF6Cu);
    ctx->pc = 0x1CFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF64u;
    // 0x1cff68: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFF64u, 0x1CFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF6Cu;
label_1cff6c:
    // 0x1cff6c: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cff6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_1cff70:
    // 0x1cff70: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cff70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cff74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff78: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1cff78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1cff7c: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1CFF7Cu;
    SET_GPR_U32(ctx, 31, 0x1CFF84u);
    ctx->pc = 0x1CFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFF7Cu;
    // 0x1cff80: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1CFF7Cu, 0x1CFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFF84u;
label_1cff84:
    // 0x1cff84: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CFF84u;
    {
        const bool branch_taken_0x1cff84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF84u;
        // 0x1cff88: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff84) {
            ctx->pc = 0x1CFFC4u;
            goto label_1cffc4;
        }
    }
    ctx->pc = 0x1CFF8Cu;
    // 0x1cff8c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFF8Cu;
    {
        const bool branch_taken_0x1cff8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFF8Cu;
        // 0x1cff90: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cff8c) {
            ctx->pc = 0x1CFFB0u;
            goto label_1cffb0;
        }
    }
    ctx->pc = 0x1CFF94u;
    // 0x1cff94: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cff94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x1cff98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cff9c: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1cff9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1cffa0: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFFA0u;
    SET_GPR_U32(ctx, 31, 0x1CFFA8u);
    ctx->pc = 0x1CFFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFA0u;
    // 0x1cffa4: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFFA0u, 0x1CFFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFA8u;
label_1cffa8:
    // 0x1cffa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFFA8u;
    {
        const bool branch_taken_0x1cffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFFA8u;
        // 0x1cffac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cffa8) {
            ctx->pc = 0x1CFFC0u;
            goto label_1cffc0;
        }
    }
    ctx->pc = 0x1CFFB0u;
label_1cffb0:
    // 0x1cffb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cffb4: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1cffb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1cffb8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFFB8u;
    SET_GPR_U32(ctx, 31, 0x1CFFC0u);
    ctx->pc = 0x1CFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFB8u;
    // 0x1cffbc: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFFB8u, 0x1CFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFC0u;
label_1cffc0:
    // 0x1cffc0: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x1cffc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_1cffc4:
    // 0x1cffc4: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cffc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cffc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cffc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cffcc: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1cffccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1cffd0: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1CFFD0u;
    SET_GPR_U32(ctx, 31, 0x1CFFD8u);
    ctx->pc = 0x1CFFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFD0u;
    // 0x1cffd4: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1CFFD0u, 0x1CFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFD8u;
label_1cffd8:
    // 0x1cffd8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CFFD8u;
    {
        const bool branch_taken_0x1cffd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cffd8) {
            ctx->pc = 0x1D0018u;
            goto label_1d0018;
        }
    }
    ctx->pc = 0x1CFFE0u;
    // 0x1cffe0: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFFE0u;
    {
        const bool branch_taken_0x1cffe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFFE0u;
        // 0x1cffe4: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cffe0) {
            ctx->pc = 0x1D0004u;
            goto label_1d0004;
        }
    }
    ctx->pc = 0x1CFFE8u;
    // 0x1cffe8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cffe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cffec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cffecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfff0: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1cfff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1cfff4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1CFFF4u;
    SET_GPR_U32(ctx, 31, 0x1CFFFCu);
    ctx->pc = 0x1CFFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFFF4u;
    // 0x1cfff8: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1CFFF4u, 0x1CFFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFFFCu;
label_1cfffc:
    // 0x1cfffc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CFFFCu;
    {
        const bool branch_taken_0x1cfffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFFFCu;
        // 0x1d0000: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfffc) {
            ctx->pc = 0x1D0018u;
            goto label_1d0018;
        }
    }
    ctx->pc = 0x1D0004u;
label_1d0004:
    // 0x1d0004: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1d0004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1d0008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d000c: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x1d000cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x1d0010: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1D0010u;
    SET_GPR_U32(ctx, 31, 0x1D0018u);
    ctx->pc = 0x1D0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0010u;
    // 0x1d0014: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1D0010u, 0x1D0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0018u;
label_1d0018:
    // 0x1d0018: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D0018u;
    {
        const bool branch_taken_0x1d0018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0018) {
            ctx->pc = 0x1D0030u;
            goto label_1d0030;
        }
    }
    ctx->pc = 0x1D0020u;
    // 0x1d0020: 0xc190688  jal         func_641A20
    ctx->pc = 0x1D0020u;
    SET_GPR_U32(ctx, 31, 0x1D0028u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x1D0020u, 0x1D0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0028u;
label_1d0028:
    // 0x1d0028: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0028u;
    {
        const bool branch_taken_0x1d0028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0028u;
        // 0x1d002c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0028) {
            ctx->pc = 0x1D0038u;
            goto label_1d0038;
        }
    }
    ctx->pc = 0x1D0030u;
label_1d0030:
    // 0x1d0030: 0xc190688  jal         func_641A20
    ctx->pc = 0x1D0030u;
    SET_GPR_U32(ctx, 31, 0x1D0038u);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x1D0030u, 0x1D0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0038u;
label_1d0038:
    // 0x1d0038: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d0038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d003c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d003cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0040: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d0040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0044: 0xa380d7dd  sb          $zero, -0x2823($gp)
    ctx->pc = 0x1d0044u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957021), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d0048: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0048u;
        // 0x1d004c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0050u;
}
