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

// Function: sub_00383DA0
// Address: 0x383da0 - 0x383eb0
void sub_00383DA0_0x383da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00383DA0_0x383da0");
#endif

    switch (ctx->pc) {
        case 0x383da0u: goto label_383da0;
        case 0x383da4u: goto label_383da4;
        case 0x383da8u: goto label_383da8;
        case 0x383dacu: goto label_383dac;
        case 0x383db0u: goto label_383db0;
        case 0x383db4u: goto label_383db4;
        case 0x383db8u: goto label_383db8;
        case 0x383dbcu: goto label_383dbc;
        case 0x383dc0u: goto label_383dc0;
        case 0x383dc4u: goto label_383dc4;
        case 0x383dc8u: goto label_383dc8;
        case 0x383dccu: goto label_383dcc;
        case 0x383dd0u: goto label_383dd0;
        case 0x383dd4u: goto label_383dd4;
        case 0x383dd8u: goto label_383dd8;
        case 0x383ddcu: goto label_383ddc;
        case 0x383de0u: goto label_383de0;
        case 0x383de4u: goto label_383de4;
        case 0x383de8u: goto label_383de8;
        case 0x383decu: goto label_383dec;
        case 0x383df0u: goto label_383df0;
        case 0x383df4u: goto label_383df4;
        case 0x383df8u: goto label_383df8;
        case 0x383dfcu: goto label_383dfc;
        case 0x383e00u: goto label_383e00;
        case 0x383e04u: goto label_383e04;
        case 0x383e08u: goto label_383e08;
        case 0x383e0cu: goto label_383e0c;
        case 0x383e10u: goto label_383e10;
        case 0x383e14u: goto label_383e14;
        case 0x383e18u: goto label_383e18;
        case 0x383e1cu: goto label_383e1c;
        case 0x383e20u: goto label_383e20;
        case 0x383e24u: goto label_383e24;
        case 0x383e28u: goto label_383e28;
        case 0x383e2cu: goto label_383e2c;
        case 0x383e30u: goto label_383e30;
        case 0x383e34u: goto label_383e34;
        case 0x383e38u: goto label_383e38;
        case 0x383e3cu: goto label_383e3c;
        case 0x383e40u: goto label_383e40;
        case 0x383e44u: goto label_383e44;
        case 0x383e48u: goto label_383e48;
        case 0x383e4cu: goto label_383e4c;
        case 0x383e50u: goto label_383e50;
        case 0x383e54u: goto label_383e54;
        case 0x383e58u: goto label_383e58;
        case 0x383e5cu: goto label_383e5c;
        case 0x383e60u: goto label_383e60;
        case 0x383e64u: goto label_383e64;
        case 0x383e68u: goto label_383e68;
        case 0x383e6cu: goto label_383e6c;
        case 0x383e70u: goto label_383e70;
        case 0x383e74u: goto label_383e74;
        case 0x383e78u: goto label_383e78;
        case 0x383e7cu: goto label_383e7c;
        case 0x383e80u: goto label_383e80;
        case 0x383e84u: goto label_383e84;
        case 0x383e88u: goto label_383e88;
        case 0x383e8cu: goto label_383e8c;
        case 0x383e90u: goto label_383e90;
        case 0x383e94u: goto label_383e94;
        case 0x383e98u: goto label_383e98;
        case 0x383e9cu: goto label_383e9c;
        case 0x383ea0u: goto label_383ea0;
        case 0x383ea4u: goto label_383ea4;
        case 0x383ea8u: goto label_383ea8;
        case 0x383eacu: goto label_383eac;
        default: break;
    }

    ctx->pc = 0x383da0u;

label_383da0:
    // 0x383da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_383da4:
    // 0x383da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_383da8:
    // 0x383da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_383dac:
    // 0x383dac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383db0:
    // 0x383db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383db4:
    // 0x383db4: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x383db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383db8:
    // 0x383db8: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x383db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_383dbc:
    // 0x383dbc: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x383dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_383dc0:
    // 0x383dc0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x383dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_383dc4:
    // 0x383dc4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x383dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_383dc8:
    // 0x383dc8: 0x40f809  jalr        $v0
label_383dcc:
    if (ctx->pc == 0x383DCCu) {
        ctx->pc = 0x383DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383DC8u;
        // 0x383dcc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383DD0u;
        goto label_383dd0;
    }
    ctx->pc = 0x383DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x383DD0u);
        ctx->pc = 0x383DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383DC8u;
        // 0x383dcc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383DC8u, 0x383DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383DD0u;
label_383dd0:
    // 0x383dd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x383dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_383dd4:
    // 0x383dd4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x383dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383dd8:
    // 0x383dd8: 0xc115d5a  jal         func_457568
label_383ddc:
    if (ctx->pc == 0x383DDCu) {
        ctx->pc = 0x383DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383DD8u;
        // 0x383ddc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383DE0u;
        goto label_383de0;
    }
    ctx->pc = 0x383DD8u;
    SET_GPR_U32(ctx, 31, 0x383DE0u);
    ctx->pc = 0x383DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383DD8u;
    // 0x383ddc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383DD8u, 0x383DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383DE0u;
label_383de0:
    // 0x383de0: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x383de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_383de4:
    // 0x383de4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383de8:
    // 0x383de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383dec:
    // 0x383dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383df0:
    // 0x383df0: 0x3e00008  jr          $ra
label_383df4:
    if (ctx->pc == 0x383DF4u) {
        ctx->pc = 0x383DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383DF0u;
        // 0x383df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383DF8u;
        goto label_383df8;
    }
    ctx->pc = 0x383DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383DF0u;
        // 0x383df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383DF8u;
label_383df8:
    // 0x383df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x383df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_383dfc:
    // 0x383dfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x383dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_383e00:
    // 0x383e00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x383e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_383e04:
    // 0x383e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383e08:
    // 0x383e08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_383e0c:
    // 0x383e0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x383e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383e10:
    // 0x383e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383e14:
    // 0x383e14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x383e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383e18:
    // 0x383e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_383e1c:
    // 0x383e1c: 0xc115d5a  jal         func_457568
label_383e20:
    if (ctx->pc == 0x383E20u) {
        ctx->pc = 0x383E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E1Cu;
        // 0x383e20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E24u;
        goto label_383e24;
    }
    ctx->pc = 0x383E1Cu;
    SET_GPR_U32(ctx, 31, 0x383E24u);
    ctx->pc = 0x383E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E1Cu;
    // 0x383e20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383E1Cu, 0x383E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E24u;
label_383e24:
    // 0x383e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x383e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_383e28:
    // 0x383e28: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
label_383e2c:
    if (ctx->pc == 0x383E2Cu) {
        ctx->pc = 0x383E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E28u;
        // 0x383e2c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E30u;
        goto label_383e30;
    }
    ctx->pc = 0x383E28u;
    {
        const bool branch_taken_0x383e28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x383E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E28u;
        // 0x383e2c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e28) {
            ctx->pc = 0x383E60u;
            goto label_383e60;
        }
    }
    ctx->pc = 0x383E30u;
label_383e30:
    // 0x383e30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_383e34:
    // 0x383e34: 0x56220012  bnel        $s1, $v0, . + 4 + (0x12 << 2)
label_383e38:
    if (ctx->pc == 0x383E38u) {
        ctx->pc = 0x383E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E34u;
        // 0x383e38: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E3Cu;
        goto label_383e3c;
    }
    ctx->pc = 0x383E34u;
    {
        const bool branch_taken_0x383e34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x383e34) {
            ctx->pc = 0x383E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383E34u;
            // 0x383e38: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383E80u;
            goto label_383e80;
        }
    }
    ctx->pc = 0x383E3Cu;
label_383e3c:
    // 0x383e3c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_383e40:
    // 0x383e40: 0xc115d5a  jal         func_457568
label_383e44:
    if (ctx->pc == 0x383E44u) {
        ctx->pc = 0x383E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E40u;
        // 0x383e44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E48u;
        goto label_383e48;
    }
    ctx->pc = 0x383E40u;
    SET_GPR_U32(ctx, 31, 0x383E48u);
    ctx->pc = 0x383E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E40u;
    // 0x383e44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383E40u, 0x383E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E48u;
label_383e48:
    // 0x383e48: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383e4c:
    // 0x383e4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383e50:
    // 0x383e50: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x383e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_383e54:
    // 0x383e54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383e58:
    // 0x383e58: 0x10000005  b           . + 4 + (0x5 << 2)
label_383e5c:
    if (ctx->pc == 0x383E5Cu) {
        ctx->pc = 0x383E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E58u;
        // 0x383e5c: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E60u;
        goto label_383e60;
    }
    ctx->pc = 0x383E58u;
    {
        const bool branch_taken_0x383e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E58u;
        // 0x383e5c: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e58) {
            ctx->pc = 0x383E70u;
            goto label_383e70;
        }
    }
    ctx->pc = 0x383E60u;
label_383e60:
    // 0x383e60: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_383e64:
    // 0x383e64: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383e68:
    // 0x383e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383e6c:
    // 0x383e6c: 0x24a50340  addiu       $a1, $a1, 0x340
    ctx->pc = 0x383e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 832));
label_383e70:
    // 0x383e70: 0xc0e3cea  jal         func_38F3A8
label_383e74:
    if (ctx->pc == 0x383E74u) {
        ctx->pc = 0x383E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E70u;
        // 0x383e74: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E78u;
        goto label_383e78;
    }
    ctx->pc = 0x383E70u;
    SET_GPR_U32(ctx, 31, 0x383E78u);
    ctx->pc = 0x383E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E70u;
    // 0x383e74: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383E70u, 0x383E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E78u;
label_383e78:
    // 0x383e78: 0x10000007  b           . + 4 + (0x7 << 2)
label_383e7c:
    if (ctx->pc == 0x383E7Cu) {
        ctx->pc = 0x383E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E78u;
        // 0x383e7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E80u;
        goto label_383e80;
    }
    ctx->pc = 0x383E78u;
    {
        const bool branch_taken_0x383e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E78u;
        // 0x383e7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e78) {
            ctx->pc = 0x383E98u;
            goto label_383e98;
        }
    }
    ctx->pc = 0x383E80u;
label_383e80:
    // 0x383e80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_383e84:
    // 0x383e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383e88:
    // 0x383e88: 0x24a50350  addiu       $a1, $a1, 0x350
    ctx->pc = 0x383e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
label_383e8c:
    // 0x383e8c: 0xc0e3cea  jal         func_38F3A8
label_383e90:
    if (ctx->pc == 0x383E90u) {
        ctx->pc = 0x383E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E8Cu;
        // 0x383e90: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383E94u;
        goto label_383e94;
    }
    ctx->pc = 0x383E8Cu;
    SET_GPR_U32(ctx, 31, 0x383E94u);
    ctx->pc = 0x383E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E8Cu;
    // 0x383e90: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383E8Cu, 0x383E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E94u;
label_383e94:
    // 0x383e94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x383e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_383e98:
    // 0x383e98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x383e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383e9c:
    // 0x383e9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x383e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383ea0:
    // 0x383ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_383ea4:
    // 0x383ea4: 0x3e00008  jr          $ra
label_383ea8:
    if (ctx->pc == 0x383EA8u) {
        ctx->pc = 0x383EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383EA4u;
        // 0x383ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383EACu;
        goto label_383eac;
    }
    ctx->pc = 0x383EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383EA4u;
        // 0x383ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383EACu;
label_383eac:
    // 0x383eac: 0x0  nop
    ctx->pc = 0x383eacu;
    // NOP
}
