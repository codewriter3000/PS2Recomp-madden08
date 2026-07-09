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

// Function: sub_00460CF0
// Address: 0x460cf0 - 0x460e90
void sub_00460CF0_0x460cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00460CF0_0x460cf0");
#endif

    switch (ctx->pc) {
        case 0x460cf0u: goto label_460cf0;
        case 0x460cf4u: goto label_460cf4;
        case 0x460cf8u: goto label_460cf8;
        case 0x460cfcu: goto label_460cfc;
        case 0x460d00u: goto label_460d00;
        case 0x460d04u: goto label_460d04;
        case 0x460d08u: goto label_460d08;
        case 0x460d0cu: goto label_460d0c;
        case 0x460d10u: goto label_460d10;
        case 0x460d14u: goto label_460d14;
        case 0x460d18u: goto label_460d18;
        case 0x460d1cu: goto label_460d1c;
        case 0x460d20u: goto label_460d20;
        case 0x460d24u: goto label_460d24;
        case 0x460d28u: goto label_460d28;
        case 0x460d2cu: goto label_460d2c;
        case 0x460d30u: goto label_460d30;
        case 0x460d34u: goto label_460d34;
        case 0x460d38u: goto label_460d38;
        case 0x460d3cu: goto label_460d3c;
        case 0x460d40u: goto label_460d40;
        case 0x460d44u: goto label_460d44;
        case 0x460d48u: goto label_460d48;
        case 0x460d4cu: goto label_460d4c;
        case 0x460d50u: goto label_460d50;
        case 0x460d54u: goto label_460d54;
        case 0x460d58u: goto label_460d58;
        case 0x460d5cu: goto label_460d5c;
        case 0x460d60u: goto label_460d60;
        case 0x460d64u: goto label_460d64;
        case 0x460d68u: goto label_460d68;
        case 0x460d6cu: goto label_460d6c;
        case 0x460d70u: goto label_460d70;
        case 0x460d74u: goto label_460d74;
        case 0x460d78u: goto label_460d78;
        case 0x460d7cu: goto label_460d7c;
        case 0x460d80u: goto label_460d80;
        case 0x460d84u: goto label_460d84;
        case 0x460d88u: goto label_460d88;
        case 0x460d8cu: goto label_460d8c;
        case 0x460d90u: goto label_460d90;
        case 0x460d94u: goto label_460d94;
        case 0x460d98u: goto label_460d98;
        case 0x460d9cu: goto label_460d9c;
        case 0x460da0u: goto label_460da0;
        case 0x460da4u: goto label_460da4;
        case 0x460da8u: goto label_460da8;
        case 0x460dacu: goto label_460dac;
        case 0x460db0u: goto label_460db0;
        case 0x460db4u: goto label_460db4;
        case 0x460db8u: goto label_460db8;
        case 0x460dbcu: goto label_460dbc;
        case 0x460dc0u: goto label_460dc0;
        case 0x460dc4u: goto label_460dc4;
        case 0x460dc8u: goto label_460dc8;
        case 0x460dccu: goto label_460dcc;
        case 0x460dd0u: goto label_460dd0;
        case 0x460dd4u: goto label_460dd4;
        case 0x460dd8u: goto label_460dd8;
        case 0x460ddcu: goto label_460ddc;
        case 0x460de0u: goto label_460de0;
        case 0x460de4u: goto label_460de4;
        case 0x460de8u: goto label_460de8;
        case 0x460decu: goto label_460dec;
        case 0x460df0u: goto label_460df0;
        case 0x460df4u: goto label_460df4;
        case 0x460df8u: goto label_460df8;
        case 0x460dfcu: goto label_460dfc;
        case 0x460e00u: goto label_460e00;
        case 0x460e04u: goto label_460e04;
        case 0x460e08u: goto label_460e08;
        case 0x460e0cu: goto label_460e0c;
        case 0x460e10u: goto label_460e10;
        case 0x460e14u: goto label_460e14;
        case 0x460e18u: goto label_460e18;
        case 0x460e1cu: goto label_460e1c;
        case 0x460e20u: goto label_460e20;
        case 0x460e24u: goto label_460e24;
        case 0x460e28u: goto label_460e28;
        case 0x460e2cu: goto label_460e2c;
        case 0x460e30u: goto label_460e30;
        case 0x460e34u: goto label_460e34;
        case 0x460e38u: goto label_460e38;
        case 0x460e3cu: goto label_460e3c;
        case 0x460e40u: goto label_460e40;
        case 0x460e44u: goto label_460e44;
        case 0x460e48u: goto label_460e48;
        case 0x460e4cu: goto label_460e4c;
        case 0x460e50u: goto label_460e50;
        case 0x460e54u: goto label_460e54;
        case 0x460e58u: goto label_460e58;
        case 0x460e5cu: goto label_460e5c;
        case 0x460e60u: goto label_460e60;
        case 0x460e64u: goto label_460e64;
        case 0x460e68u: goto label_460e68;
        case 0x460e6cu: goto label_460e6c;
        case 0x460e70u: goto label_460e70;
        case 0x460e74u: goto label_460e74;
        case 0x460e78u: goto label_460e78;
        case 0x460e7cu: goto label_460e7c;
        case 0x460e80u: goto label_460e80;
        case 0x460e84u: goto label_460e84;
        case 0x460e88u: goto label_460e88;
        case 0x460e8cu: goto label_460e8c;
        default: break;
    }

    ctx->pc = 0x460cf0u;

label_460cf0:
    // 0x460cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x460cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_460cf4:
    // 0x460cf4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x460cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_460cf8:
    // 0x460cf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x460cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_460cfc:
    // 0x460cfc: 0x244261b0  addiu       $v0, $v0, 0x61B0
    ctx->pc = 0x460cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25008));
label_460d00:
    // 0x460d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x460d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_460d04:
    // 0x460d04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x460d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_460d08:
    // 0x460d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460d0c:
    // 0x460d0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x460d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460d10:
    // 0x460d10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x460d10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_460d14:
    // 0x460d14: 0xc115d7a  jal         func_4575E8
label_460d18:
    if (ctx->pc == 0x460D18u) {
        ctx->pc = 0x460D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D14u;
        // 0x460d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D1Cu;
        goto label_460d1c;
    }
    ctx->pc = 0x460D14u;
    SET_GPR_U32(ctx, 31, 0x460D1Cu);
    ctx->pc = 0x460D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D14u;
    // 0x460d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x460D14u, 0x460D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D1Cu;
label_460d1c:
    // 0x460d1c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x460d1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_460d20:
    // 0x460d20: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_460d24:
    if (ctx->pc == 0x460D24u) {
        ctx->pc = 0x460D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D20u;
        // 0x460d24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D28u;
        goto label_460d28;
    }
    ctx->pc = 0x460D20u;
    {
        const bool branch_taken_0x460d20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x460D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D20u;
        // 0x460d24: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460d20) {
            ctx->pc = 0x460D34u;
            goto label_460d34;
        }
    }
    ctx->pc = 0x460D28u;
label_460d28:
    // 0x460d28: 0xc115cfa  jal         func_4573E8
label_460d2c:
    if (ctx->pc == 0x460D2Cu) {
        ctx->pc = 0x460D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D28u;
        // 0x460d2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D30u;
        goto label_460d30;
    }
    ctx->pc = 0x460D28u;
    SET_GPR_U32(ctx, 31, 0x460D30u);
    ctx->pc = 0x460D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D28u;
    // 0x460d2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x460D28u, 0x460D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D30u;
label_460d30:
    // 0x460d30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x460d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_460d34:
    // 0x460d34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x460d34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_460d38:
    // 0x460d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460d3c:
    // 0x460d3c: 0x3e00008  jr          $ra
label_460d40:
    if (ctx->pc == 0x460D40u) {
        ctx->pc = 0x460D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D3Cu;
        // 0x460d40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D44u;
        goto label_460d44;
    }
    ctx->pc = 0x460D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D3Cu;
        // 0x460d40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x460D44u;
label_460d44:
    // 0x460d44: 0x0  nop
    ctx->pc = 0x460d44u;
    // NOP
label_460d48:
    // 0x460d48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x460d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_460d4c:
    // 0x460d4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x460d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_460d50:
    // 0x460d50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x460d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_460d54:
    // 0x460d54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x460d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_460d58:
    // 0x460d58: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x460d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_460d5c:
    // 0x460d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460d60:
    // 0x460d60: 0xc117a02  jal         func_45E808
label_460d64:
    if (ctx->pc == 0x460D64u) {
        ctx->pc = 0x460D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D60u;
        // 0x460d64: 0x3c120091  lui         $s2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D68u;
        goto label_460d68;
    }
    ctx->pc = 0x460D60u;
    SET_GPR_U32(ctx, 31, 0x460D68u);
    ctx->pc = 0x460D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D60u;
    // 0x460d64: 0x3c120091  lui         $s2, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x460D60u, 0x460D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D68u;
label_460d68:
    // 0x460d68: 0xc117170  jal         func_45C5C0
label_460d6c:
    if (ctx->pc == 0x460D6Cu) {
        ctx->pc = 0x460D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D68u;
        // 0x460d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D70u;
        goto label_460d70;
    }
    ctx->pc = 0x460D68u;
    SET_GPR_U32(ctx, 31, 0x460D70u);
    ctx->pc = 0x460D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D68u;
    // 0x460d6c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x460D68u, 0x460D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D70u;
label_460d70:
    // 0x460d70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x460d70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460d74:
    // 0x460d74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x460d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_460d78:
    // 0x460d78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x460d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460d7c:
    // 0x460d7c: 0xc115ce6  jal         func_457398
label_460d80:
    if (ctx->pc == 0x460D80u) {
        ctx->pc = 0x460D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D7Cu;
        // 0x460d80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D84u;
        goto label_460d84;
    }
    ctx->pc = 0x460D7Cu;
    SET_GPR_U32(ctx, 31, 0x460D84u);
    ctx->pc = 0x460D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D7Cu;
    // 0x460d80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x460D7Cu, 0x460D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D84u;
label_460d84:
    // 0x460d84: 0xc117170  jal         func_45C5C0
label_460d88:
    if (ctx->pc == 0x460D88u) {
        ctx->pc = 0x460D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D84u;
        // 0x460d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460D8Cu;
        goto label_460d8c;
    }
    ctx->pc = 0x460D84u;
    SET_GPR_U32(ctx, 31, 0x460D8Cu);
    ctx->pc = 0x460D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D84u;
    // 0x460d88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x460D84u, 0x460D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460D8Cu;
label_460d8c:
    // 0x460d8c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x460d8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460d90:
    // 0x460d90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x460d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460d94:
    // 0x460d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x460d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_460d98:
    // 0x460d98: 0xc11600c  jal         func_458030
label_460d9c:
    if (ctx->pc == 0x460D9Cu) {
        ctx->pc = 0x460D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460D98u;
        // 0x460d9c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460DA0u;
        goto label_460da0;
    }
    ctx->pc = 0x460D98u;
    SET_GPR_U32(ctx, 31, 0x460DA0u);
    ctx->pc = 0x460D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460D98u;
    // 0x460d9c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x460D98u, 0x460DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460DA0u;
label_460da0:
    // 0x460da0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x460da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460da4:
    // 0x460da4: 0xc117a4c  jal         func_45E930
label_460da8:
    if (ctx->pc == 0x460DA8u) {
        ctx->pc = 0x460DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460DA4u;
        // 0x460da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460DACu;
        goto label_460dac;
    }
    ctx->pc = 0x460DA4u;
    SET_GPR_U32(ctx, 31, 0x460DACu);
    ctx->pc = 0x460DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460DA4u;
    // 0x460da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x460DA4u, 0x460DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460DACu;
label_460dac:
    // 0x460dac: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x460dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460db0:
    // 0x460db0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x460db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460db4:
    // 0x460db4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x460db4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_460db8:
    // 0x460db8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x460db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_460dbc:
    // 0x460dbc: 0x2652f9c0  addiu       $s2, $s2, -0x640
    ctx->pc = 0x460dbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965696));
label_460dc0:
    // 0x460dc0: 0x86110040  lh          $s1, 0x40($s0)
    ctx->pc = 0x460dc0u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_460dc4:
    // 0x460dc4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x460dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_460dc8:
    // 0x460dc8: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x460dc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_460dcc:
    // 0x460dcc: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x460dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_460dd0:
    // 0x460dd0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x460dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_460dd4:
    // 0x460dd4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x460dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_460dd8:
    // 0x460dd8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x460dd8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_460ddc:
    // 0x460ddc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x460ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_460de0:
    // 0x460de0: 0x40f809  jalr        $v0
label_460de4:
    if (ctx->pc == 0x460DE4u) {
        ctx->pc = 0x460DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460DE0u;
        // 0x460de4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460DE8u;
        goto label_460de8;
    }
    ctx->pc = 0x460DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x460DE8u);
        ctx->pc = 0x460DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460DE0u;
        // 0x460de4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460DE0u, 0x460DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460DE8u;
label_460de8:
    // 0x460de8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x460de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_460dec:
    // 0x460dec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x460decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_460df0:
    // 0x460df0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x460df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460df4:
    // 0x460df4: 0x60f809  jalr        $v1
label_460df8:
    if (ctx->pc == 0x460DF8u) {
        ctx->pc = 0x460DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460DF4u;
        // 0x460df8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460DFCu;
        goto label_460dfc;
    }
    ctx->pc = 0x460DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x460DFCu);
        ctx->pc = 0x460DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460DF4u;
        // 0x460df8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460DF4u, 0x460DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460DFCu;
label_460dfc:
    // 0x460dfc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x460dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460e00:
    // 0x460e00: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x460e00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
label_460e04:
    // 0x460e04: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x460e04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_460e08:
    // 0x460e08: 0x2652f9c8  addiu       $s2, $s2, -0x638
    ctx->pc = 0x460e08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965704));
label_460e0c:
    // 0x460e0c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x460e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_460e10:
    // 0x460e10: 0x86110040  lh          $s1, 0x40($s0)
    ctx->pc = 0x460e10u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
label_460e14:
    // 0x460e14: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x460e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_460e18:
    // 0x460e18: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x460e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_460e1c:
    // 0x460e1c: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x460e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_460e20:
    // 0x460e20: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x460e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
label_460e24:
    // 0x460e24: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x460e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_460e28:
    // 0x460e28: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x460e28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_460e2c:
    // 0x460e2c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x460e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_460e30:
    // 0x460e30: 0x40f809  jalr        $v0
label_460e34:
    if (ctx->pc == 0x460E34u) {
        ctx->pc = 0x460E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E30u;
        // 0x460e34: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460E38u;
        goto label_460e38;
    }
    ctx->pc = 0x460E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x460E38u);
        ctx->pc = 0x460E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E30u;
        // 0x460e34: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460E30u, 0x460E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460E38u;
label_460e38:
    // 0x460e38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x460e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_460e3c:
    // 0x460e3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x460e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_460e40:
    // 0x460e40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x460e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_460e44:
    // 0x460e44: 0x60f809  jalr        $v1
label_460e48:
    if (ctx->pc == 0x460E48u) {
        ctx->pc = 0x460E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E44u;
        // 0x460e48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460E4Cu;
        goto label_460e4c;
    }
    ctx->pc = 0x460E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x460E4Cu);
        ctx->pc = 0x460E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E44u;
        // 0x460e48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460E44u, 0x460E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460E4Cu;
label_460e4c:
    // 0x460e4c: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x460e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_460e50:
    // 0x460e50: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x460e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_460e54:
    // 0x460e54: 0x24a5f9d0  addiu       $a1, $a1, -0x630
    ctx->pc = 0x460e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965712));
label_460e58:
    // 0x460e58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x460e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_460e5c:
    // 0x460e5c: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x460e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_460e60:
    // 0x460e60: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x460e60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_460e64:
    // 0x460e64: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x460e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_460e68:
    // 0x460e68: 0x40f809  jalr        $v0
label_460e6c:
    if (ctx->pc == 0x460E6Cu) {
        ctx->pc = 0x460E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E68u;
        // 0x460e6c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460E70u;
        goto label_460e70;
    }
    ctx->pc = 0x460E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x460E70u);
        ctx->pc = 0x460E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E68u;
        // 0x460e6c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460E68u, 0x460E70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460E70u;
label_460e70:
    // 0x460e70: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x460e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_460e74:
    // 0x460e74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x460e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_460e78:
    // 0x460e78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x460e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_460e7c:
    // 0x460e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x460e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_460e80:
    // 0x460e80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x460e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_460e84:
    // 0x460e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460e88:
    // 0x460e88: 0x3e00008  jr          $ra
label_460e8c:
    if (ctx->pc == 0x460E8Cu) {
        ctx->pc = 0x460E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E88u;
        // 0x460e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460E90u;
        goto label_fallthrough_0x460e88;
    }
    ctx->pc = 0x460E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460E88u;
        // 0x460e8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x460e88:
    ctx->pc = 0x460E90u;
}
