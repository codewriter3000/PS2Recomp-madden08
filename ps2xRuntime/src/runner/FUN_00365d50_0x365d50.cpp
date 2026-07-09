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

// Function: FUN_00365d50
// Address: 0x365d50 - 0x365e94
void FUN_00365d50_0x365d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365d50_0x365d50");
#endif

    switch (ctx->pc) {
        case 0x365d50u: goto label_365d50;
        case 0x365d54u: goto label_365d54;
        case 0x365d58u: goto label_365d58;
        case 0x365d5cu: goto label_365d5c;
        case 0x365d60u: goto label_365d60;
        case 0x365d64u: goto label_365d64;
        case 0x365d68u: goto label_365d68;
        case 0x365d6cu: goto label_365d6c;
        case 0x365d70u: goto label_365d70;
        case 0x365d74u: goto label_365d74;
        case 0x365d78u: goto label_365d78;
        case 0x365d7cu: goto label_365d7c;
        case 0x365d80u: goto label_365d80;
        case 0x365d84u: goto label_365d84;
        case 0x365d88u: goto label_365d88;
        case 0x365d8cu: goto label_365d8c;
        case 0x365d90u: goto label_365d90;
        case 0x365d94u: goto label_365d94;
        case 0x365d98u: goto label_365d98;
        case 0x365d9cu: goto label_365d9c;
        case 0x365da0u: goto label_365da0;
        case 0x365da4u: goto label_365da4;
        case 0x365da8u: goto label_365da8;
        case 0x365dacu: goto label_365dac;
        case 0x365db0u: goto label_365db0;
        case 0x365db4u: goto label_365db4;
        case 0x365db8u: goto label_365db8;
        case 0x365dbcu: goto label_365dbc;
        case 0x365dc0u: goto label_365dc0;
        case 0x365dc4u: goto label_365dc4;
        case 0x365dc8u: goto label_365dc8;
        case 0x365dccu: goto label_365dcc;
        case 0x365dd0u: goto label_365dd0;
        case 0x365dd4u: goto label_365dd4;
        case 0x365dd8u: goto label_365dd8;
        case 0x365ddcu: goto label_365ddc;
        case 0x365de0u: goto label_365de0;
        case 0x365de4u: goto label_365de4;
        case 0x365de8u: goto label_365de8;
        case 0x365decu: goto label_365dec;
        case 0x365df0u: goto label_365df0;
        case 0x365df4u: goto label_365df4;
        case 0x365df8u: goto label_365df8;
        case 0x365dfcu: goto label_365dfc;
        case 0x365e00u: goto label_365e00;
        case 0x365e04u: goto label_365e04;
        case 0x365e08u: goto label_365e08;
        case 0x365e0cu: goto label_365e0c;
        case 0x365e10u: goto label_365e10;
        case 0x365e14u: goto label_365e14;
        case 0x365e18u: goto label_365e18;
        case 0x365e1cu: goto label_365e1c;
        case 0x365e20u: goto label_365e20;
        case 0x365e24u: goto label_365e24;
        case 0x365e28u: goto label_365e28;
        case 0x365e2cu: goto label_365e2c;
        case 0x365e30u: goto label_365e30;
        case 0x365e34u: goto label_365e34;
        case 0x365e38u: goto label_365e38;
        case 0x365e3cu: goto label_365e3c;
        case 0x365e40u: goto label_365e40;
        case 0x365e44u: goto label_365e44;
        case 0x365e48u: goto label_365e48;
        case 0x365e4cu: goto label_365e4c;
        case 0x365e50u: goto label_365e50;
        case 0x365e54u: goto label_365e54;
        case 0x365e58u: goto label_365e58;
        case 0x365e5cu: goto label_365e5c;
        case 0x365e60u: goto label_365e60;
        case 0x365e64u: goto label_365e64;
        case 0x365e68u: goto label_365e68;
        case 0x365e6cu: goto label_365e6c;
        case 0x365e70u: goto label_365e70;
        case 0x365e74u: goto label_365e74;
        case 0x365e78u: goto label_365e78;
        case 0x365e7cu: goto label_365e7c;
        case 0x365e80u: goto label_365e80;
        case 0x365e84u: goto label_365e84;
        case 0x365e88u: goto label_365e88;
        case 0x365e8cu: goto label_365e8c;
        case 0x365e90u: goto label_365e90;
        default: break;
    }

    ctx->pc = 0x365d50u;

label_365d50:
    // 0x365d50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x365d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_365d54:
    // 0x365d54: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x365d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365d58:
    // 0x365d58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x365d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_365d5c:
    // 0x365d5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x365d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_365d60:
    // 0x365d60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x365d60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365d64:
    // 0x365d64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x365d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_365d68:
    // 0x365d68: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x365d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_365d6c:
    // 0x365d6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365d6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365d70:
    // 0x365d70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x365d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_365d74:
    // 0x365d74: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x365d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_365d78:
    // 0x365d78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x365d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_365d7c:
    // 0x365d7c: 0x24a504e8  addiu       $a1, $a1, 0x4E8
    ctx->pc = 0x365d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
label_365d80:
    // 0x365d80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x365d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_365d84:
    // 0x365d84: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x365d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_365d88:
    // 0x365d88: 0x2463018c  addiu       $v1, $v1, 0x18C
    ctx->pc = 0x365d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 396));
label_365d8c:
    // 0x365d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365d90:
    // 0x365d90: 0x2239821  addu        $s3, $s1, $v1
    ctx->pc = 0x365d90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_365d94:
    // 0x365d94: 0x245404e0  addiu       $s4, $v0, 0x4E0
    ctx->pc = 0x365d94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 1248));
label_365d98:
    // 0x365d98: 0x267000ac  addiu       $s0, $s3, 0xAC
    ctx->pc = 0x365d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 172));
label_365d9c:
    // 0x365d9c: 0xc1eb944  jal         func_7AE510
label_365da0:
    if (ctx->pc == 0x365DA0u) {
        ctx->pc = 0x365DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D9Cu;
        // 0x365da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DA4u;
        goto label_365da4;
    }
    ctx->pc = 0x365D9Cu;
    SET_GPR_U32(ctx, 31, 0x365DA4u);
    ctx->pc = 0x365DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365D9Cu;
    // 0x365da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365D9Cu, 0x365DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365DA4u;
label_365da4:
    // 0x365da4: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
label_365da8:
    if (ctx->pc == 0x365DA8u) {
        ctx->pc = 0x365DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DA4u;
        // 0x365da8: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DACu;
        goto label_365dac;
    }
    ctx->pc = 0x365DA4u;
    {
        const bool branch_taken_0x365da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DA4u;
        // 0x365da8: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365da4) {
            ctx->pc = 0x365E68u;
            goto label_365e68;
        }
    }
    ctx->pc = 0x365DACu;
label_365dac:
    // 0x365dac: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x365dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_365db0:
    // 0x365db0: 0x2623008c  addiu       $v1, $s1, 0x8C
    ctx->pc = 0x365db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 140));
label_365db4:
    // 0x365db4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x365db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_365db8:
    // 0x365db8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x365db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_365dbc:
    // 0x365dbc: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
label_365dc0:
    if (ctx->pc == 0x365DC0u) {
        ctx->pc = 0x365DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DBCu;
        // 0x365dc0: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DC4u;
        goto label_365dc4;
    }
    ctx->pc = 0x365DBCu;
    {
        const bool branch_taken_0x365dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x365DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DBCu;
        // 0x365dc0: 0x240200d8  addiu       $v0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365dbc) {
            ctx->pc = 0x365E68u;
            goto label_365e68;
        }
    }
    ctx->pc = 0x365DC4u;
label_365dc4:
    // 0x365dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x365dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_365dc8:
    // 0x365dc8: 0xc115ad6  jal         func_456B58
label_365dcc:
    if (ctx->pc == 0x365DCCu) {
        ctx->pc = 0x365DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DC8u;
        // 0x365dcc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DD0u;
        goto label_365dd0;
    }
    ctx->pc = 0x365DC8u;
    SET_GPR_U32(ctx, 31, 0x365DD0u);
    ctx->pc = 0x365DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365DC8u;
    // 0x365dcc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x365DC8u, 0x365DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365DD0u;
label_365dd0:
    // 0x365dd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x365dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365dd4:
    // 0x365dd4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x365dd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_365dd8:
    // 0x365dd8: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x365dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_365ddc:
    // 0x365ddc: 0xa0f809  jalr        $a1
label_365de0:
    if (ctx->pc == 0x365DE0u) {
        ctx->pc = 0x365DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DDCu;
        // 0x365de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365DE4u;
        goto label_365de4;
    }
    ctx->pc = 0x365DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x365DE4u);
        ctx->pc = 0x365DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365DDCu;
        // 0x365de0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365DDCu, 0x365DE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365DE4u;
label_365de4:
    // 0x365de4: 0x8c4b0004  lw          $t3, 0x4($v0)
    ctx->pc = 0x365de4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_365de8:
    // 0x365de8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x365de8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365dec:
    // 0x365dec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x365decu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365df0:
    // 0x365df0: 0x26270028  addiu       $a3, $s1, 0x28
    ctx->pc = 0x365df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_365df4:
    // 0x365df4: 0x85640030  lh          $a0, 0x30($t3)
    ctx->pc = 0x365df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 48)));
label_365df8:
    // 0x365df8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x365df8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365dfc:
    // 0x365dfc: 0x8d630034  lw          $v1, 0x34($t3)
    ctx->pc = 0x365dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 52)));
label_365e00:
    // 0x365e00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x365e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e04:
    // 0x365e04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x365e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365e08:
    // 0x365e08: 0x60f809  jalr        $v1
label_365e0c:
    if (ctx->pc == 0x365E0Cu) {
        ctx->pc = 0x365E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E08u;
        // 0x365e0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E10u;
        goto label_365e10;
    }
    ctx->pc = 0x365E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365E10u);
        ctx->pc = 0x365E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E08u;
        // 0x365e0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E08u, 0x365E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365E10u;
label_365e10:
    // 0x365e10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365e10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365e14:
    // 0x365e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365e18:
    // 0x365e18: 0xc0d987c  jal         func_3661F0
label_365e1c:
    if (ctx->pc == 0x365E1Cu) {
        ctx->pc = 0x365E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E18u;
        // 0x365e1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E20u;
        goto label_365e20;
    }
    ctx->pc = 0x365E18u;
    SET_GPR_U32(ctx, 31, 0x365E20u);
    ctx->pc = 0x365E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365E18u;
    // 0x365e1c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3661F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3661F0u, 0x365E18u, 0x365E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E20u;
label_365e20:
    // 0x365e20: 0x8f882e60  lw          $t0, 0x2E60($gp)
    ctx->pc = 0x365e20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11872)));
label_365e24:
    // 0x365e24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x365e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_365e28:
    // 0x365e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e2c:
    // 0x365e2c: 0x24c604f0  addiu       $a2, $a2, 0x4F0
    ctx->pc = 0x365e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1264));
label_365e30:
    // 0x365e30: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x365e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_365e34:
    // 0x365e34: 0xc1170f4  jal         func_45C3D0
label_365e38:
    if (ctx->pc == 0x365E38u) {
        ctx->pc = 0x365E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E34u;
        // 0x365e38: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E3Cu;
        goto label_365e3c;
    }
    ctx->pc = 0x365E34u;
    SET_GPR_U32(ctx, 31, 0x365E3Cu);
    ctx->pc = 0x365E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365E34u;
    // 0x365e38: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x365E34u, 0x365E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E3Cu;
label_365e3c:
    // 0x365e3c: 0xc117224  jal         func_45C890
label_365e40:
    if (ctx->pc == 0x365E40u) {
        ctx->pc = 0x365E44u;
        goto label_365e44;
    }
    ctx->pc = 0x365E3Cu;
    SET_GPR_U32(ctx, 31, 0x365E44u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x365E3Cu, 0x365E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365E44u;
label_365e44:
    // 0x365e44: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x365e44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365e48:
    // 0x365e48: 0x266500b1  addiu       $a1, $s3, 0xB1
    ctx->pc = 0x365e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 177));
label_365e4c:
    // 0x365e4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x365e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365e50:
    // 0x365e50: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x365e50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_365e54:
    // 0x365e54: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x365e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_365e58:
    // 0x365e58: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x365e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_365e5c:
    // 0x365e5c: 0x60f809  jalr        $v1
label_365e60:
    if (ctx->pc == 0x365E60u) {
        ctx->pc = 0x365E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E5Cu;
        // 0x365e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E64u;
        goto label_365e64;
    }
    ctx->pc = 0x365E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365E64u);
        ctx->pc = 0x365E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E5Cu;
        // 0x365e60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E5Cu, 0x365E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365E64u;
label_365e64:
    // 0x365e64: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x365e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365e68:
    // 0x365e68: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x365e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_365e6c:
    // 0x365e6c: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x365e6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_365e70:
    // 0x365e70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x365e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365e74:
    // 0x365e74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x365e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365e78:
    // 0x365e78: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x365e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365e7c:
    // 0x365e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365e80:
    // 0x365e80: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x365e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_365e84:
    // 0x365e84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x365e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_365e88:
    // 0x365e88: 0x24420238  addiu       $v0, $v0, 0x238
    ctx->pc = 0x365e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 568));
label_365e8c:
    // 0x365e8c: 0x3e00008  jr          $ra
label_365e90:
    if (ctx->pc == 0x365E90u) {
        ctx->pc = 0x365E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E8Cu;
        // 0x365e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365E94u;
        goto label_fallthrough_0x365e8c;
    }
    ctx->pc = 0x365E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365E8Cu;
        // 0x365e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365e8c:
    ctx->pc = 0x365E94u;
}
