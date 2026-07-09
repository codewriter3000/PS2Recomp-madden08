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

// Function: sub_00276CF8
// Address: 0x276cf8 - 0x276ef8
void sub_00276CF8_0x276cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00276CF8_0x276cf8");
#endif

    switch (ctx->pc) {
        case 0x276d10u: goto label_276d10;
        case 0x276d28u: goto label_276d28;
        case 0x276d34u: goto label_276d34;
        case 0x276d40u: goto label_276d40;
        case 0x276d4cu: goto label_276d4c;
        case 0x276d54u: goto label_276d54;
        case 0x276d64u: goto label_276d64;
        case 0x276d74u: goto label_276d74;
        case 0x276d84u: goto label_276d84;
        case 0x276d94u: goto label_276d94;
        case 0x276da4u: goto label_276da4;
        case 0x276dbcu: goto label_276dbc;
        case 0x276dccu: goto label_276dcc;
        case 0x276de4u: goto label_276de4;
        case 0x276df4u: goto label_276df4;
        case 0x276e0cu: goto label_276e0c;
        case 0x276e1cu: goto label_276e1c;
        case 0x276e34u: goto label_276e34;
        case 0x276e44u: goto label_276e44;
        case 0x276e5cu: goto label_276e5c;
        case 0x276e74u: goto label_276e74;
        case 0x276e94u: goto label_276e94;
        case 0x276eb4u: goto label_276eb4;
        case 0x276ed4u: goto label_276ed4;
        case 0x276ee4u: goto label_276ee4;
        default: break;
    }

    ctx->pc = 0x276cf8u;

    // 0x276cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x276cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x276cfc: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276d00: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x276D00u;
    {
        const bool branch_taken_0x276d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276D00u;
        // 0x276d04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276d00) {
            ctx->pc = 0x276EE8u;
            goto label_276ee8;
        }
    }
    ctx->pc = 0x276D08u;
    // 0x276d08: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x276D08u;
    SET_GPR_U32(ctx, 31, 0x276D10u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x276D08u, 0x276D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D10u;
label_276d10:
    // 0x276d10: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276d14: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276d18: 0x24a5fb58  addiu       $a1, $a1, -0x4A8
    ctx->pc = 0x276d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966104));
    // 0x276d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276D20u;
    SET_GPR_U32(ctx, 31, 0x276D28u);
    ctx->pc = 0x276D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D20u;
    // 0x276d24: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276D20u, 0x276D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D28u;
label_276d28:
    // 0x276d28: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276d2c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x276D2Cu;
    SET_GPR_U32(ctx, 31, 0x276D34u);
    ctx->pc = 0x276D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D2Cu;
    // 0x276d30: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x276D2Cu, 0x276D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D34u;
label_276d34:
    // 0x276d34: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276d38: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x276D38u;
    SET_GPR_U32(ctx, 31, 0x276D40u);
    ctx->pc = 0x276D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D38u;
    // 0x276d3c: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x276D38u, 0x276D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D40u;
label_276d40:
    // 0x276d40: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276d44: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x276D44u;
    SET_GPR_U32(ctx, 31, 0x276D4Cu);
    ctx->pc = 0x276D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D44u;
    // 0x276d48: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x276D44u, 0x276D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D4Cu;
label_276d4c:
    // 0x276d4c: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x276D4Cu;
    SET_GPR_U32(ctx, 31, 0x276D54u);
    ctx->pc = 0x276D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D4Cu;
    // 0x276d50: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x276D4Cu, 0x276D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D54u;
label_276d54:
    // 0x276d54: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x276d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x276d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d5c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276D5Cu;
    SET_GPR_U32(ctx, 31, 0x276D64u);
    ctx->pc = 0x276D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D5Cu;
    // 0x276d60: 0x34a54e46  ori         $a1, $a1, 0x4E46 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20038);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276D5Cu, 0x276D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D64u;
label_276d64:
    // 0x276d64: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x276d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d6c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276D6Cu;
    SET_GPR_U32(ctx, 31, 0x276D74u);
    ctx->pc = 0x276D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D6Cu;
    // 0x276d70: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276D6Cu, 0x276D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D74u;
label_276d74:
    // 0x276d74: 0x3c054448  lui         $a1, 0x4448
    ctx->pc = 0x276d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17480 << 16));
    // 0x276d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d7c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276D7Cu;
    SET_GPR_U32(ctx, 31, 0x276D84u);
    ctx->pc = 0x276D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D7Cu;
    // 0x276d80: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276D7Cu, 0x276D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D84u;
label_276d84:
    // 0x276d84: 0x3c055854  lui         $a1, 0x5854
    ctx->pc = 0x276d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22612 << 16));
    // 0x276d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d8c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276D8Cu;
    SET_GPR_U32(ctx, 31, 0x276D94u);
    ctx->pc = 0x276D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D8Cu;
    // 0x276d90: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276D8Cu, 0x276D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276D94u;
label_276d94:
    // 0x276d94: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x276d98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276d9c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276D9Cu;
    SET_GPR_U32(ctx, 31, 0x276DA4u);
    ctx->pc = 0x276DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276D9Cu;
    // 0x276da0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276D9Cu, 0x276DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276DA4u;
label_276da4:
    // 0x276da4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276DA4u;
    {
        const bool branch_taken_0x276da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276da4) {
            ctx->pc = 0x276DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276DA4u;
            // 0x276da8: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276DC0u;
            goto label_276dc0;
        }
    }
    ctx->pc = 0x276DACu;
    // 0x276dac: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x276dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x276db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276db4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276DB4u;
    SET_GPR_U32(ctx, 31, 0x276DBCu);
    ctx->pc = 0x276DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276DB4u;
    // 0x276db8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276DB4u, 0x276DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276DBCu;
label_276dbc:
    // 0x276dbc: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x276dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
label_276dc0:
    // 0x276dc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276dc4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276DC4u;
    SET_GPR_U32(ctx, 31, 0x276DCCu);
    ctx->pc = 0x276DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276DC4u;
    // 0x276dc8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276DC4u, 0x276DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276DCCu;
label_276dcc:
    // 0x276dcc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276DCCu;
    {
        const bool branch_taken_0x276dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276dcc) {
            ctx->pc = 0x276DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276DCCu;
            // 0x276dd0: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276DE8u;
            goto label_276de8;
        }
    }
    ctx->pc = 0x276DD4u;
    // 0x276dd4: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x276dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x276dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276ddc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276DDCu;
    SET_GPR_U32(ctx, 31, 0x276DE4u);
    ctx->pc = 0x276DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276DDCu;
    // 0x276de0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276DDCu, 0x276DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276DE4u;
label_276de4:
    // 0x276de4: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x276de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
label_276de8:
    // 0x276de8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276dec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276DECu;
    SET_GPR_U32(ctx, 31, 0x276DF4u);
    ctx->pc = 0x276DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276DECu;
    // 0x276df0: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276DECu, 0x276DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276DF4u;
label_276df4:
    // 0x276df4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276DF4u;
    {
        const bool branch_taken_0x276df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276df4) {
            ctx->pc = 0x276DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276DF4u;
            // 0x276df8: 0x3c05564d  lui         $a1, 0x564D (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276E10u;
            goto label_276e10;
        }
    }
    ctx->pc = 0x276DFCu;
    // 0x276dfc: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x276dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x276e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276e04: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276E04u;
    SET_GPR_U32(ctx, 31, 0x276E0Cu);
    ctx->pc = 0x276E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276E04u;
    // 0x276e08: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276E04u, 0x276E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E0Cu;
label_276e0c:
    // 0x276e0c: 0x3c05564d  lui         $a1, 0x564D
    ctx->pc = 0x276e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
label_276e10:
    // 0x276e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276e14: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276E14u;
    SET_GPR_U32(ctx, 31, 0x276E1Cu);
    ctx->pc = 0x276E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276E14u;
    // 0x276e18: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276E14u, 0x276E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E1Cu;
label_276e1c:
    // 0x276e1c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x276E1Cu;
    {
        const bool branch_taken_0x276e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276e1c) {
            ctx->pc = 0x276E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276E1Cu;
            // 0x276e20: 0x3c054955  lui         $a1, 0x4955 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276E38u;
            goto label_276e38;
        }
    }
    ctx->pc = 0x276E24u;
    // 0x276e24: 0x3c05564d  lui         $a1, 0x564D
    ctx->pc = 0x276e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22093 << 16));
    // 0x276e28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276e2c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276E2Cu;
    SET_GPR_U32(ctx, 31, 0x276E34u);
    ctx->pc = 0x276E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276E2Cu;
    // 0x276e30: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276E2Cu, 0x276E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E34u;
label_276e34:
    // 0x276e34: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x276e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
label_276e38:
    // 0x276e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276e3c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x276E3Cu;
    SET_GPR_U32(ctx, 31, 0x276E44u);
    ctx->pc = 0x276E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276E3Cu;
    // 0x276e40: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x276E3Cu, 0x276E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E44u;
label_276e44:
    // 0x276e44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276E44u;
    {
        const bool branch_taken_0x276e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276E44u;
        // 0x276e48: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276e44) {
            ctx->pc = 0x276E60u;
            goto label_276e60;
        }
    }
    ctx->pc = 0x276E4Cu;
    // 0x276e4c: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x276e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x276e50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276e54: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x276E54u;
    SET_GPR_U32(ctx, 31, 0x276E5Cu);
    ctx->pc = 0x276E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276E54u;
    // 0x276e58: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x276E54u, 0x276E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E5Cu;
label_276e5c:
    // 0x276e5c: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_276e60:
    // 0x276e60: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x276e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x276e64: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276E64u;
    {
        const bool branch_taken_0x276e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x276E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276E64u;
        // 0x276e68: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276e64) {
            ctx->pc = 0x276E80u;
            goto label_276e80;
        }
    }
    ctx->pc = 0x276E6Cu;
    // 0x276e6c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x276E6Cu;
    SET_GPR_U32(ctx, 31, 0x276E74u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x276E6Cu, 0x276E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E74u;
label_276e74:
    // 0x276e74: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276e78: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x276e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x276e7c: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_276e80:
    // 0x276e80: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x276e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x276e84: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276E84u;
    {
        const bool branch_taken_0x276e84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x276E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276E84u;
        // 0x276e88: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276e84) {
            ctx->pc = 0x276EA0u;
            goto label_276ea0;
        }
    }
    ctx->pc = 0x276E8Cu;
    // 0x276e8c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x276E8Cu;
    SET_GPR_U32(ctx, 31, 0x276E94u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x276E8Cu, 0x276E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276E94u;
label_276e94:
    // 0x276e94: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276e98: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x276e98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x276e9c: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_276ea0:
    // 0x276ea0: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x276ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x276ea4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x276EA4u;
    {
        const bool branch_taken_0x276ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x276EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276EA4u;
        // 0x276ea8: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276ea4) {
            ctx->pc = 0x276EC0u;
            goto label_276ec0;
        }
    }
    ctx->pc = 0x276EACu;
    // 0x276eac: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x276EACu;
    SET_GPR_U32(ctx, 31, 0x276EB4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x276EACu, 0x276EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276EB4u;
label_276eb4:
    // 0x276eb4: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276eb8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x276eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x276ebc: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_276ec0:
    // 0x276ec0: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x276ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x276ec4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x276EC4u;
    {
        const bool branch_taken_0x276ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x276ec4) {
            ctx->pc = 0x276EDCu;
            goto label_276edc;
        }
    }
    ctx->pc = 0x276ECCu;
    // 0x276ecc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x276ECCu;
    SET_GPR_U32(ctx, 31, 0x276ED4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x276ECCu, 0x276ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276ED4u;
label_276ed4:
    // 0x276ed4: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x276ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276ed8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x276ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_276edc:
    // 0x276edc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x276EDCu;
    SET_GPR_U32(ctx, 31, 0x276EE4u);
    ctx->pc = 0x276EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276EDCu;
    // 0x276ee0: 0x8f84f13c  lw          $a0, -0xEC4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x276EDCu, 0x276EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276EE4u;
label_276ee4:
    // 0x276ee4: 0xaf80f13c  sw          $zero, -0xEC4($gp)
    ctx->pc = 0x276ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963516), GPR_U32(ctx, 0));
label_276ee8:
    // 0x276ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x276ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276eec: 0x3e00008  jr          $ra
    ctx->pc = 0x276EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276EECu;
        // 0x276ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276EF4u;
    // 0x276ef4: 0x0  nop
    ctx->pc = 0x276ef4u;
    // NOP
}
