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

// Function: sub_001E0D38
// Address: 0x1e0d38 - 0x1e0e60
void sub_001E0D38_0x1e0d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0D38_0x1e0d38");
#endif

    switch (ctx->pc) {
        case 0x1e0d60u: goto label_1e0d60;
        case 0x1e0d78u: goto label_1e0d78;
        case 0x1e0d94u: goto label_1e0d94;
        case 0x1e0db4u: goto label_1e0db4;
        case 0x1e0dd4u: goto label_1e0dd4;
        case 0x1e0de0u: goto label_1e0de0;
        case 0x1e0df0u: goto label_1e0df0;
        case 0x1e0e04u: goto label_1e0e04;
        case 0x1e0e18u: goto label_1e0e18;
        case 0x1e0e2cu: goto label_1e0e2c;
        case 0x1e0e40u: goto label_1e0e40;
        default: break;
    }

    ctx->pc = 0x1e0d38u;

    // 0x1e0d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e0d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e0d3c: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1e0d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1e0d40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e0d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0d44: 0x248491a0  addiu       $a0, $a0, -0x6E60
    ctx->pc = 0x1e0d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
    // 0x1e0d48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e0d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1e0d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e0d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e0d50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e0d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e0d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e0d58: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1E0D58u;
    SET_GPR_U32(ctx, 31, 0x1E0D60u);
    ctx->pc = 0x1E0D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D58u;
    // 0x1e0d5c: 0x2411000d  addiu       $s1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1E0D58u, 0x1E0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D60u;
label_1e0d60:
    // 0x1e0d60: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1e0d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1e0d64: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1e0d64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1e0d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d6c: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e0d6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e0d70: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1E0D70u;
    SET_GPR_U32(ctx, 31, 0x1E0D78u);
    ctx->pc = 0x1E0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D70u;
    // 0x1e0d74: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1E0D70u, 0x1E0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D78u;
label_1e0d78:
    // 0x1e0d78: 0x14510007  bne         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0D78u;
    {
        const bool branch_taken_0x1e0d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D78u;
        // 0x1e0d7c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d78) {
            ctx->pc = 0x1E0D98u;
            goto label_1e0d98;
        }
    }
    ctx->pc = 0x1E0D80u;
    // 0x1e0d80: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1e0d80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1e0d84: 0x24a59ca0  addiu       $a1, $a1, -0x6360
    ctx->pc = 0x1e0d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941856));
    // 0x1e0d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0d8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0D8Cu;
    SET_GPR_U32(ctx, 31, 0x1E0D94u);
    ctx->pc = 0x1E0D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0D8Cu;
    // 0x1e0d90: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0D8Cu, 0x1E0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0D94u;
label_1e0d94:
    // 0x1e0d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0d98:
    // 0x1e0d98: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0D98u;
    {
        const bool branch_taken_0x1e0d98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0D98u;
        // 0x1e0d9c: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0d98) {
            ctx->pc = 0x1E0DD8u;
            goto label_1e0dd8;
        }
    }
    ctx->pc = 0x1E0DA0u;
    // 0x1e0da0: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1e0da0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1e0da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0da8: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1e0da8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1e0dac: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1E0DACu;
    SET_GPR_U32(ctx, 31, 0x1E0DB4u);
    ctx->pc = 0x1E0DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DACu;
    // 0x1e0db0: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1E0DACu, 0x1E0DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DB4u;
label_1e0db4:
    // 0x1e0db4: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0DB4u;
    {
        const bool branch_taken_0x1e0db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0DB4u;
        // 0x1e0db8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0db4) {
            ctx->pc = 0x1E0DD8u;
            goto label_1e0dd8;
        }
    }
    ctx->pc = 0x1E0DBCu;
    // 0x1e0dbc: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1e0dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1e0dc0: 0x24a59cd0  addiu       $a1, $a1, -0x6330
    ctx->pc = 0x1e0dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941904));
    // 0x1e0dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0dc8: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x1e0dc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x1e0dcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0DCCu;
    SET_GPR_U32(ctx, 31, 0x1E0DD4u);
    ctx->pc = 0x1E0DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0DCCu;
    // 0x1e0dd0: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0DCCu, 0x1E0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DD4u;
label_1e0dd4:
    // 0x1e0dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0dd8:
    // 0x1e0dd8: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1E0DD8u;
    SET_GPR_U32(ctx, 31, 0x1E0DE0u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1E0DD8u, 0x1E0DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DE0u;
label_1e0de0:
    // 0x1e0de0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0DE0u;
    {
        const bool branch_taken_0x1e0de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0DE0u;
        // 0x1e0de4: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0de0) {
            ctx->pc = 0x1E0E20u;
            goto label_1e0e20;
        }
    }
    ctx->pc = 0x1E0DE8u;
    // 0x1e0de8: 0xc077a86  jal         func_1DEA18
    ctx->pc = 0x1E0DE8u;
    SET_GPR_U32(ctx, 31, 0x1E0DF0u);
    ctx->pc = 0x1DEA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEA18u, 0x1E0DE8u, 0x1E0DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0DF0u;
label_1e0df0:
    // 0x1e0df0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0df4: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E0DF4u;
    {
        const bool branch_taken_0x1e0df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0DF4u;
        // 0x1e0df8: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0df4) {
            ctx->pc = 0x1E0E20u;
            goto label_1e0e20;
        }
    }
    ctx->pc = 0x1E0DFCu;
    // 0x1e0dfc: 0xc0775e2  jal         func_1DD788
    ctx->pc = 0x1E0DFCu;
    SET_GPR_U32(ctx, 31, 0x1E0E04u);
    ctx->pc = 0x1DD788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD788u, 0x1E0DFCu, 0x1E0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E04u;
label_1e0e04:
    // 0x1e0e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e08: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0E08u;
    {
        const bool branch_taken_0x1e0e08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e08) {
            ctx->pc = 0x1E0E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E0E08u;
            // 0x1e0e0c: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E0E20u;
            goto label_1e0e20;
        }
    }
    ctx->pc = 0x1E0E10u;
    // 0x1e0e10: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1E0E10u;
    SET_GPR_U32(ctx, 31, 0x1E0E18u);
    ctx->pc = 0x1E0E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E10u;
    // 0x1e0e14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1E0E10u, 0x1E0E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E18u;
label_1e0e18:
    // 0x1e0e18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e1c: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e0e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
label_1e0e20:
    // 0x1e0e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e24: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E0E24u;
    SET_GPR_U32(ctx, 31, 0x1E0E2Cu);
    ctx->pc = 0x1E0E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E24u;
    // 0x1e0e28: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E0E24u, 0x1E0E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E2Cu;
label_1e0e2c:
    // 0x1e0e2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0E2Cu;
    {
        const bool branch_taken_0x1e0e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E2Cu;
        // 0x1e0e30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e2c) {
            ctx->pc = 0x1E0E44u;
            goto label_1e0e44;
        }
    }
    ctx->pc = 0x1E0E34u;
    // 0x1e0e34: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x1e0e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x1e0e38: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E0E38u;
    SET_GPR_U32(ctx, 31, 0x1E0E40u);
    ctx->pc = 0x1E0E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0E38u;
    // 0x1e0e3c: 0x34a55044  ori         $a1, $a1, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E0E38u, 0x1E0E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0E40u;
label_1e0e40:
    // 0x1e0e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0e44:
    // 0x1e0e44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e0e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e0e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0e4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e0e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e0e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E54u;
        // 0x1e0e58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0E5Cu;
    // 0x1e0e5c: 0x0  nop
    ctx->pc = 0x1e0e5cu;
    // NOP
}
