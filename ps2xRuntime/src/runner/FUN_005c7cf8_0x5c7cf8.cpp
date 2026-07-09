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

// Function: FUN_005c7cf8
// Address: 0x5c7cf8 - 0x5c7eb0
void FUN_005c7cf8_0x5c7cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c7cf8_0x5c7cf8");
#endif

    switch (ctx->pc) {
        case 0x5c7d4cu: goto label_5c7d4c;
        case 0x5c7d68u: goto label_5c7d68;
        case 0x5c7d94u: goto label_5c7d94;
        case 0x5c7dccu: goto label_5c7dcc;
        case 0x5c7de8u: goto label_5c7de8;
        case 0x5c7e00u: goto label_5c7e00;
        case 0x5c7e18u: goto label_5c7e18;
        case 0x5c7e30u: goto label_5c7e30;
        case 0x5c7e48u: goto label_5c7e48;
        case 0x5c7e60u: goto label_5c7e60;
        case 0x5c7e78u: goto label_5c7e78;
        case 0x5c7e90u: goto label_5c7e90;
        default: break;
    }

    ctx->pc = 0x5c7cf8u;

    // 0x5c7cf8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c7cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c7cfc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x5c7cfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c7d00: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c7d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c7d04: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x5c7d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5c7d08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c7d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c7d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c7d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c7d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c7d14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5c7d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c7d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c7d1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c7d1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c7d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c7d24: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5c7d24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d28: 0x16220016  bne         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C7D28u;
    {
        const bool branch_taken_0x5c7d28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C7D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7D28u;
        // 0x5c7d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7d28) {
            ctx->pc = 0x5C7D84u;
            goto label_5c7d84;
        }
    }
    ctx->pc = 0x5C7D30u;
    // 0x5c7d30: 0x10e00014  beqz        $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C7D30u;
    {
        const bool branch_taken_0x5c7d30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7D30u;
        // 0x5c7d34: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7d30) {
            ctx->pc = 0x5C7D84u;
            goto label_5c7d84;
        }
    }
    ctx->pc = 0x5C7D38u;
    // 0x5c7d38: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5c7d38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5c7d3c: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C7D3Cu;
    {
        const bool branch_taken_0x5c7d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c7d3c) {
            ctx->pc = 0x5C7D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C7D3Cu;
            // 0x5c7d40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C7D88u;
            goto label_5c7d88;
        }
    }
    ctx->pc = 0x5C7D44u;
    // 0x5c7d44: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C7D44u;
    SET_GPR_U32(ctx, 31, 0x5C7D4Cu);
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C7D44u, 0x5C7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7D4Cu;
label_5c7d4c:
    // 0x5c7d4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5c7d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d50: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x5C7D50u;
    {
        const bool branch_taken_0x5c7d50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7D50u;
        // 0x5c7d54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7d50) {
            ctx->pc = 0x5C7D84u;
            goto label_5c7d84;
        }
    }
    ctx->pc = 0x5C7D58u;
    // 0x5c7d58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5c7d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d5c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5c7d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c7d60: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C7D60u;
    SET_GPR_U32(ctx, 31, 0x5C7D68u);
    ctx->pc = 0x5C7D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7D60u;
    // 0x5c7d64: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C7D60u, 0x5C7D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7D68u;
label_5c7d68:
    // 0x5c7d68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c7d68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d6c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5c7d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c7d70: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C7D70u;
    {
        const bool branch_taken_0x5c7d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7D70u;
        // 0x5c7d74: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7d70) {
            ctx->pc = 0x5C7D84u;
            goto label_5c7d84;
        }
    }
    ctx->pc = 0x5C7D78u;
    // 0x5c7d78: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5c7d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5c7d7c: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5c7d7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5c7d80: 0x2c740001  sltiu       $s4, $v1, 0x1
    ctx->pc = 0x5c7d80u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5c7d84:
    // 0x5c7d84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c7d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5c7d88:
    // 0x5c7d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7d8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7D8Cu;
    SET_GPR_U32(ctx, 31, 0x5C7D94u);
    ctx->pc = 0x5C7D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7D8Cu;
    // 0x5c7d90: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7D8Cu, 0x5C7D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7D94u;
label_5c7d94:
    // 0x5c7d94: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x5c7d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x5c7d98: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5C7D98u;
    {
        const bool branch_taken_0x5c7d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7D98u;
        // 0x5c7d9c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7d98) {
            ctx->pc = 0x5C7E90u;
            goto label_5c7e90;
        }
    }
    ctx->pc = 0x5C7DA0u;
    // 0x5c7da0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5c7da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5c7da4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5c7da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5c7da8: 0x2442c3e0  addiu       $v0, $v0, -0x3C20
    ctx->pc = 0x5c7da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951904));
    // 0x5c7dac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c7dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c7db0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c7db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c7db4: 0x800008  jr          $a0
    ctx->pc = 0x5C7DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C7DBCu: goto label_5c7dbc;
            case 0x5C7DD4u: goto label_5c7dd4;
            case 0x5C7DF0u: goto label_5c7df0;
            case 0x5C7E08u: goto label_5c7e08;
            case 0x5C7E20u: goto label_5c7e20;
            case 0x5C7E38u: goto label_5c7e38;
            case 0x5C7E50u: goto label_5c7e50;
            case 0x5C7E68u: goto label_5c7e68;
            case 0x5C7E80u: goto label_5c7e80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7DB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C7DBCu;
label_5c7dbc:
    // 0x5c7dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7dc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7dc4: 0xc171c00  jal         func_5C7000
    ctx->pc = 0x5C7DC4u;
    SET_GPR_U32(ctx, 31, 0x5C7DCCu);
    ctx->pc = 0x5C7DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7DC4u;
    // 0x5c7dc8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7000u, 0x5C7DC4u, 0x5C7DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7DCCu;
label_5c7dcc:
    // 0x5c7dcc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x5C7DCCu;
    {
        const bool branch_taken_0x5c7dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7DCCu;
        // 0x5c7dd0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7dcc) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7DD4u;
label_5c7dd4:
    // 0x5c7dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7dd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ddc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5c7ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7de0: 0xc171c40  jal         func_5C7100
    ctx->pc = 0x5C7DE0u;
    SET_GPR_U32(ctx, 31, 0x5C7DE8u);
    ctx->pc = 0x5C7DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7DE0u;
    // 0x5c7de4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7100u, 0x5C7DE0u, 0x5C7DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7DE8u;
label_5c7de8:
    // 0x5c7de8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5C7DE8u;
    {
        const bool branch_taken_0x5c7de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7DE8u;
        // 0x5c7dec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7de8) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7DF0u;
label_5c7df0:
    // 0x5c7df0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7df4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7df8: 0xc171d0c  jal         func_5C7430
    ctx->pc = 0x5C7DF8u;
    SET_GPR_U32(ctx, 31, 0x5C7E00u);
    ctx->pc = 0x5C7DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7DF8u;
    // 0x5c7dfc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7430u, 0x5C7DF8u, 0x5C7E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E00u;
label_5c7e00:
    // 0x5c7e00: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5C7E00u;
    {
        const bool branch_taken_0x5c7e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E00u;
        // 0x5c7e04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e00) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E08u;
label_5c7e08:
    // 0x5c7e08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e10: 0xc171d2e  jal         func_5C74B8
    ctx->pc = 0x5C7E10u;
    SET_GPR_U32(ctx, 31, 0x5C7E18u);
    ctx->pc = 0x5C7E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E10u;
    // 0x5c7e14: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C74B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C74B8u, 0x5C7E10u, 0x5C7E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E18u;
label_5c7e18:
    // 0x5c7e18: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5C7E18u;
    {
        const bool branch_taken_0x5c7e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E18u;
        // 0x5c7e1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e18) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E20u;
label_5c7e20:
    // 0x5c7e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e28: 0xc171d50  jal         func_5C7540
    ctx->pc = 0x5C7E28u;
    SET_GPR_U32(ctx, 31, 0x5C7E30u);
    ctx->pc = 0x5C7E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E28u;
    // 0x5c7e2c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7540u, 0x5C7E28u, 0x5C7E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E30u;
label_5c7e30:
    // 0x5c7e30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5C7E30u;
    {
        const bool branch_taken_0x5c7e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E30u;
        // 0x5c7e34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e30) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E38u;
label_5c7e38:
    // 0x5c7e38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e40: 0xc171d70  jal         func_5C75C0
    ctx->pc = 0x5C7E40u;
    SET_GPR_U32(ctx, 31, 0x5C7E48u);
    ctx->pc = 0x5C7E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E40u;
    // 0x5c7e44: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C75C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C75C0u, 0x5C7E40u, 0x5C7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E48u;
label_5c7e48:
    // 0x5c7e48: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5C7E48u;
    {
        const bool branch_taken_0x5c7e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E48u;
        // 0x5c7e4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e48) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E50u;
label_5c7e50:
    // 0x5c7e50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e58: 0xc171e02  jal         func_5C7808
    ctx->pc = 0x5C7E58u;
    SET_GPR_U32(ctx, 31, 0x5C7E60u);
    ctx->pc = 0x5C7E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E58u;
    // 0x5c7e5c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7808u, 0x5C7E58u, 0x5C7E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E60u;
label_5c7e60:
    // 0x5c7e60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5C7E60u;
    {
        const bool branch_taken_0x5c7e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E60u;
        // 0x5c7e64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e60) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E68u;
label_5c7e68:
    // 0x5c7e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e70: 0xc171e94  jal         func_5C7A50
    ctx->pc = 0x5C7E70u;
    SET_GPR_U32(ctx, 31, 0x5C7E78u);
    ctx->pc = 0x5C7E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E70u;
    // 0x5c7e74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7A50u, 0x5C7E70u, 0x5C7E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E78u;
label_5c7e78:
    // 0x5c7e78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C7E78u;
    {
        const bool branch_taken_0x5c7e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7E78u;
        // 0x5c7e7c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7e78) {
            ctx->pc = 0x5C7E94u;
            goto label_5c7e94;
        }
    }
    ctx->pc = 0x5C7E80u;
label_5c7e80:
    // 0x5c7e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c7e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7e88: 0xc171eea  jal         func_5C7BA8
    ctx->pc = 0x5C7E88u;
    SET_GPR_U32(ctx, 31, 0x5C7E90u);
    ctx->pc = 0x5C7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7E88u;
    // 0x5c7e8c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C7BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C7BA8u, 0x5C7E88u, 0x5C7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7E90u;
label_5c7e90:
    // 0x5c7e90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c7e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5c7e94:
    // 0x5c7e94: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c7e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c7e98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c7e98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c7e9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c7e9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c7ea0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c7ea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7EA8u;
        // 0x5c7eac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7EB0u;
}
