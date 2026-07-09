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

// Function: sub_00353D38
// Address: 0x353d38 - 0x353f28
void sub_00353D38_0x353d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00353D38_0x353d38");
#endif

    switch (ctx->pc) {
        case 0x353d38u: goto label_353d38;
        case 0x353d3cu: goto label_353d3c;
        case 0x353d40u: goto label_353d40;
        case 0x353d44u: goto label_353d44;
        case 0x353d48u: goto label_353d48;
        case 0x353d4cu: goto label_353d4c;
        case 0x353d50u: goto label_353d50;
        case 0x353d54u: goto label_353d54;
        case 0x353d58u: goto label_353d58;
        case 0x353d5cu: goto label_353d5c;
        case 0x353d60u: goto label_353d60;
        case 0x353d64u: goto label_353d64;
        case 0x353d68u: goto label_353d68;
        case 0x353d6cu: goto label_353d6c;
        case 0x353d70u: goto label_353d70;
        case 0x353d74u: goto label_353d74;
        case 0x353d78u: goto label_353d78;
        case 0x353d7cu: goto label_353d7c;
        case 0x353d80u: goto label_353d80;
        case 0x353d84u: goto label_353d84;
        case 0x353d88u: goto label_353d88;
        case 0x353d8cu: goto label_353d8c;
        case 0x353d90u: goto label_353d90;
        case 0x353d94u: goto label_353d94;
        case 0x353d98u: goto label_353d98;
        case 0x353d9cu: goto label_353d9c;
        case 0x353da0u: goto label_353da0;
        case 0x353da4u: goto label_353da4;
        case 0x353da8u: goto label_353da8;
        case 0x353dacu: goto label_353dac;
        case 0x353db0u: goto label_353db0;
        case 0x353db4u: goto label_353db4;
        case 0x353db8u: goto label_353db8;
        case 0x353dbcu: goto label_353dbc;
        case 0x353dc0u: goto label_353dc0;
        case 0x353dc4u: goto label_353dc4;
        case 0x353dc8u: goto label_353dc8;
        case 0x353dccu: goto label_353dcc;
        case 0x353dd0u: goto label_353dd0;
        case 0x353dd4u: goto label_353dd4;
        case 0x353dd8u: goto label_353dd8;
        case 0x353ddcu: goto label_353ddc;
        case 0x353de0u: goto label_353de0;
        case 0x353de4u: goto label_353de4;
        case 0x353de8u: goto label_353de8;
        case 0x353decu: goto label_353dec;
        case 0x353df0u: goto label_353df0;
        case 0x353df4u: goto label_353df4;
        case 0x353df8u: goto label_353df8;
        case 0x353dfcu: goto label_353dfc;
        case 0x353e00u: goto label_353e00;
        case 0x353e04u: goto label_353e04;
        case 0x353e08u: goto label_353e08;
        case 0x353e0cu: goto label_353e0c;
        case 0x353e10u: goto label_353e10;
        case 0x353e14u: goto label_353e14;
        case 0x353e18u: goto label_353e18;
        case 0x353e1cu: goto label_353e1c;
        case 0x353e20u: goto label_353e20;
        case 0x353e24u: goto label_353e24;
        case 0x353e28u: goto label_353e28;
        case 0x353e2cu: goto label_353e2c;
        case 0x353e30u: goto label_353e30;
        case 0x353e34u: goto label_353e34;
        case 0x353e38u: goto label_353e38;
        case 0x353e3cu: goto label_353e3c;
        case 0x353e40u: goto label_353e40;
        case 0x353e44u: goto label_353e44;
        case 0x353e48u: goto label_353e48;
        case 0x353e4cu: goto label_353e4c;
        case 0x353e50u: goto label_353e50;
        case 0x353e54u: goto label_353e54;
        case 0x353e58u: goto label_353e58;
        case 0x353e5cu: goto label_353e5c;
        case 0x353e60u: goto label_353e60;
        case 0x353e64u: goto label_353e64;
        case 0x353e68u: goto label_353e68;
        case 0x353e6cu: goto label_353e6c;
        case 0x353e70u: goto label_353e70;
        case 0x353e74u: goto label_353e74;
        case 0x353e78u: goto label_353e78;
        case 0x353e7cu: goto label_353e7c;
        case 0x353e80u: goto label_353e80;
        case 0x353e84u: goto label_353e84;
        case 0x353e88u: goto label_353e88;
        case 0x353e8cu: goto label_353e8c;
        case 0x353e90u: goto label_353e90;
        case 0x353e94u: goto label_353e94;
        case 0x353e98u: goto label_353e98;
        case 0x353e9cu: goto label_353e9c;
        case 0x353ea0u: goto label_353ea0;
        case 0x353ea4u: goto label_353ea4;
        case 0x353ea8u: goto label_353ea8;
        case 0x353eacu: goto label_353eac;
        case 0x353eb0u: goto label_353eb0;
        case 0x353eb4u: goto label_353eb4;
        case 0x353eb8u: goto label_353eb8;
        case 0x353ebcu: goto label_353ebc;
        case 0x353ec0u: goto label_353ec0;
        case 0x353ec4u: goto label_353ec4;
        case 0x353ec8u: goto label_353ec8;
        case 0x353eccu: goto label_353ecc;
        case 0x353ed0u: goto label_353ed0;
        case 0x353ed4u: goto label_353ed4;
        case 0x353ed8u: goto label_353ed8;
        case 0x353edcu: goto label_353edc;
        case 0x353ee0u: goto label_353ee0;
        case 0x353ee4u: goto label_353ee4;
        case 0x353ee8u: goto label_353ee8;
        case 0x353eecu: goto label_353eec;
        case 0x353ef0u: goto label_353ef0;
        case 0x353ef4u: goto label_353ef4;
        case 0x353ef8u: goto label_353ef8;
        case 0x353efcu: goto label_353efc;
        case 0x353f00u: goto label_353f00;
        case 0x353f04u: goto label_353f04;
        case 0x353f08u: goto label_353f08;
        case 0x353f0cu: goto label_353f0c;
        case 0x353f10u: goto label_353f10;
        case 0x353f14u: goto label_353f14;
        case 0x353f18u: goto label_353f18;
        case 0x353f1cu: goto label_353f1c;
        case 0x353f20u: goto label_353f20;
        case 0x353f24u: goto label_353f24;
        default: break;
    }

    ctx->pc = 0x353d38u;

label_353d38:
    // 0x353d38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x353d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_353d3c:
    // 0x353d3c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x353d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_353d40:
    // 0x353d40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x353d40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353d44:
    // 0x353d44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x353d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_353d48:
    // 0x353d48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x353d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_353d4c:
    // 0x353d4c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x353d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_353d50:
    // 0x353d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353d54:
    // 0x353d54: 0xc115cd0  jal         func_457340
label_353d58:
    if (ctx->pc == 0x353D58u) {
        ctx->pc = 0x353D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D54u;
        // 0x353d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D5Cu;
        goto label_353d5c;
    }
    ctx->pc = 0x353D54u;
    SET_GPR_U32(ctx, 31, 0x353D5Cu);
    ctx->pc = 0x353D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353D54u;
    // 0x353d58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x353D54u, 0x353D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353D5Cu;
label_353d5c:
    // 0x353d5c: 0xc1197a4  jal         func_465E90
label_353d60:
    if (ctx->pc == 0x353D60u) {
        ctx->pc = 0x353D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D5Cu;
        // 0x353d60: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D64u;
        goto label_353d64;
    }
    ctx->pc = 0x353D5Cu;
    SET_GPR_U32(ctx, 31, 0x353D64u);
    ctx->pc = 0x353D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353D5Cu;
    // 0x353d60: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x353D5Cu, 0x353D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353D64u;
label_353d64:
    // 0x353d64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x353d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_353d68:
    // 0x353d68: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x353d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_353d6c:
    // 0x353d6c: 0x24639498  addiu       $v1, $v1, -0x6B68
    ctx->pc = 0x353d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939800));
label_353d70:
    // 0x353d70: 0x244294c8  addiu       $v0, $v0, -0x6B38
    ctx->pc = 0x353d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939848));
label_353d74:
    // 0x353d74: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x353d74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_353d78:
    // 0x353d78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x353d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353d7c:
    // 0x353d7c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x353d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_353d80:
    // 0x353d80: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x353d80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_353d84:
    // 0x353d84: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x353d84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_353d88:
    // 0x353d88: 0xc115d28  jal         func_4574A0
label_353d8c:
    if (ctx->pc == 0x353D8Cu) {
        ctx->pc = 0x353D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353D88u;
        // 0x353d8c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353D90u;
        goto label_353d90;
    }
    ctx->pc = 0x353D88u;
    SET_GPR_U32(ctx, 31, 0x353D90u);
    ctx->pc = 0x353D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353D88u;
    // 0x353d8c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x353D88u, 0x353D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353D90u;
label_353d90:
    // 0x353d90: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x353d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353d94:
    // 0x353d94: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x353d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_353d98:
    // 0x353d98: 0x24a54120  addiu       $a1, $a1, 0x4120
    ctx->pc = 0x353d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16672));
label_353d9c:
    // 0x353d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x353d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353da0:
    // 0x353da0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x353da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_353da4:
    // 0x353da4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x353da4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353da8:
    // 0x353da8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x353da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_353dac:
    // 0x353dac: 0xc0fcab4  jal         func_3F2AD0
label_353db0:
    if (ctx->pc == 0x353DB0u) {
        ctx->pc = 0x353DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DACu;
        // 0x353db0: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DB4u;
        goto label_353db4;
    }
    ctx->pc = 0x353DACu;
    SET_GPR_U32(ctx, 31, 0x353DB4u);
    ctx->pc = 0x353DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353DACu;
    // 0x353db0: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2AD0u, 0x353DACu, 0x353DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353DB4u;
label_353db4:
    // 0x353db4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_353db8:
    if (ctx->pc == 0x353DB8u) {
        ctx->pc = 0x353DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DB4u;
        // 0x353db8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DBCu;
        goto label_353dbc;
    }
    ctx->pc = 0x353DB4u;
    {
        const bool branch_taken_0x353db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x353DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DB4u;
        // 0x353db8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353db4) {
            ctx->pc = 0x353DC0u;
            goto label_353dc0;
        }
    }
    ctx->pc = 0x353DBCu;
label_353dbc:
    // 0x353dbc: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x353dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_353dc0:
    // 0x353dc0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x353dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_353dc4:
    // 0x353dc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x353dc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_353dc8:
    // 0x353dc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x353dc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353dcc:
    // 0x353dcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x353dccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353dd0:
    // 0x353dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353dd4:
    // 0x353dd4: 0x3e00008  jr          $ra
label_353dd8:
    if (ctx->pc == 0x353DD8u) {
        ctx->pc = 0x353DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DD4u;
        // 0x353dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353DDCu;
        goto label_353ddc;
    }
    ctx->pc = 0x353DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353DD4u;
        // 0x353dd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353DDCu;
label_353ddc:
    // 0x353ddc: 0x0  nop
    ctx->pc = 0x353ddcu;
    // NOP
label_353de0:
    // 0x353de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353de4:
    // 0x353de4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x353de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_353de8:
    // 0x353de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353dec:
    // 0x353dec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x353decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_353df0:
    // 0x353df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353df4:
    // 0x353df4: 0x24429498  addiu       $v0, $v0, -0x6B68
    ctx->pc = 0x353df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939800));
label_353df8:
    // 0x353df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353dfc:
    // 0x353dfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x353dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353e00:
    // 0x353e00: 0x246394c8  addiu       $v1, $v1, -0x6B38
    ctx->pc = 0x353e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939848));
label_353e04:
    // 0x353e04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x353e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_353e08:
    // 0x353e08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x353e08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_353e0c:
    // 0x353e0c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x353e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_353e10:
    // 0x353e10: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x353e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_353e14:
    // 0x353e14: 0xc1197b6  jal         func_465ED8
label_353e18:
    if (ctx->pc == 0x353E18u) {
        ctx->pc = 0x353E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E14u;
        // 0x353e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E1Cu;
        goto label_353e1c;
    }
    ctx->pc = 0x353E14u;
    SET_GPR_U32(ctx, 31, 0x353E1Cu);
    ctx->pc = 0x353E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E14u;
    // 0x353e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x353E14u, 0x353E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E1Cu;
label_353e1c:
    // 0x353e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353e20:
    // 0x353e20: 0xc115cda  jal         func_457368
label_353e24:
    if (ctx->pc == 0x353E24u) {
        ctx->pc = 0x353E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E20u;
        // 0x353e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E28u;
        goto label_353e28;
    }
    ctx->pc = 0x353E20u;
    SET_GPR_U32(ctx, 31, 0x353E28u);
    ctx->pc = 0x353E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E20u;
    // 0x353e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353E20u, 0x353E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E28u;
label_353e28:
    // 0x353e28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353e28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_353e2c:
    // 0x353e2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_353e30:
    if (ctx->pc == 0x353E30u) {
        ctx->pc = 0x353E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E2Cu;
        // 0x353e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E34u;
        goto label_353e34;
    }
    ctx->pc = 0x353E2Cu;
    {
        const bool branch_taken_0x353e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E2Cu;
        // 0x353e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e2c) {
            ctx->pc = 0x353E40u;
            goto label_353e40;
        }
    }
    ctx->pc = 0x353E34u;
label_353e34:
    // 0x353e34: 0xc115cfa  jal         func_4573E8
label_353e38:
    if (ctx->pc == 0x353E38u) {
        ctx->pc = 0x353E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E34u;
        // 0x353e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E3Cu;
        goto label_353e3c;
    }
    ctx->pc = 0x353E34u;
    SET_GPR_U32(ctx, 31, 0x353E3Cu);
    ctx->pc = 0x353E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E34u;
    // 0x353e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353E34u, 0x353E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E3Cu;
label_353e3c:
    // 0x353e3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353e40:
    // 0x353e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353e44:
    // 0x353e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353e48:
    // 0x353e48: 0x3e00008  jr          $ra
label_353e4c:
    if (ctx->pc == 0x353E4Cu) {
        ctx->pc = 0x353E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E48u;
        // 0x353e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E50u;
        goto label_353e50;
    }
    ctx->pc = 0x353E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E48u;
        // 0x353e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353E50u;
label_353e50:
    // 0x353e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_353e54:
    // 0x353e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353e58:
    // 0x353e58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_353e5c:
    // 0x353e5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_353e60:
    // 0x353e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353e64:
    // 0x353e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353e68:
    // 0x353e68: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x353e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_353e6c:
    // 0x353e6c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_353e70:
    if (ctx->pc == 0x353E70u) {
        ctx->pc = 0x353E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E6Cu;
        // 0x353e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E74u;
        goto label_353e74;
    }
    ctx->pc = 0x353E6Cu;
    {
        const bool branch_taken_0x353e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x353E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E6Cu;
        // 0x353e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e6c) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E74u;
label_353e74:
    // 0x353e74: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x353e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_353e78:
    // 0x353e78: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_353e7c:
    if (ctx->pc == 0x353E7Cu) {
        ctx->pc = 0x353E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E78u;
        // 0x353e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E80u;
        goto label_353e80;
    }
    ctx->pc = 0x353E78u;
    {
        const bool branch_taken_0x353e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e78) {
            ctx->pc = 0x353E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E78u;
            // 0x353e7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353E90u;
            goto label_353e90;
        }
    }
    ctx->pc = 0x353E80u;
label_353e80:
    // 0x353e80: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
label_353e84:
    if (ctx->pc == 0x353E84u) {
        ctx->pc = 0x353E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E80u;
        // 0x353e84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E88u;
        goto label_353e88;
    }
    ctx->pc = 0x353E80u;
    {
        const bool branch_taken_0x353e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e80) {
            ctx->pc = 0x353E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E80u;
            // 0x353e84: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E88u;
label_353e88:
    // 0x353e88: 0x1000000c  b           . + 4 + (0xC << 2)
label_353e8c:
    if (ctx->pc == 0x353E8Cu) {
        ctx->pc = 0x353E90u;
        goto label_353e90;
    }
    ctx->pc = 0x353E88u;
    {
        const bool branch_taken_0x353e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e88) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353E90u;
label_353e90:
    // 0x353e90: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_353e94:
    if (ctx->pc == 0x353E94u) {
        ctx->pc = 0x353E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E90u;
        // 0x353e94: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353E98u;
        goto label_353e98;
    }
    ctx->pc = 0x353E90u;
    {
        const bool branch_taken_0x353e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x353e90) {
            ctx->pc = 0x353E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x353E90u;
            // 0x353e94: 0x8e07000c  lw          $a3, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353EA0u;
            goto label_353ea0;
        }
    }
    ctx->pc = 0x353E98u;
label_353e98:
    // 0x353e98: 0x10000008  b           . + 4 + (0x8 << 2)
label_353e9c:
    if (ctx->pc == 0x353E9Cu) {
        ctx->pc = 0x353EA0u;
        goto label_353ea0;
    }
    ctx->pc = 0x353E98u;
    {
        const bool branch_taken_0x353e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x353e98) {
            ctx->pc = 0x353EBCu;
            goto label_353ebc;
        }
    }
    ctx->pc = 0x353EA0u;
label_353ea0:
    // 0x353ea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x353ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_353ea4:
    // 0x353ea4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x353ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_353ea8:
    // 0x353ea8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x353ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_353eac:
    // 0x353eac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x353eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_353eb0:
    // 0x353eb0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x353eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_353eb4:
    // 0x353eb4: 0x60f809  jalr        $v1
label_353eb8:
    if (ctx->pc == 0x353EB8u) {
        ctx->pc = 0x353EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EB4u;
        // 0x353eb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EBCu;
        goto label_353ebc;
    }
    ctx->pc = 0x353EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x353EBCu);
        ctx->pc = 0x353EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EB4u;
        // 0x353eb8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353EB4u, 0x353EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x353EBCu;
label_353ebc:
    // 0x353ebc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_353ec0:
    if (ctx->pc == 0x353EC0u) {
        ctx->pc = 0x353EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EBCu;
        // 0x353ec0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EC4u;
        goto label_353ec4;
    }
    ctx->pc = 0x353EBCu;
    {
        const bool branch_taken_0x353ebc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x353EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EBCu;
        // 0x353ec0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353ebc) {
            ctx->pc = 0x353ED0u;
            goto label_353ed0;
        }
    }
    ctx->pc = 0x353EC4u;
label_353ec4:
    // 0x353ec4: 0xc115d3c  jal         func_4574F0
label_353ec8:
    if (ctx->pc == 0x353EC8u) {
        ctx->pc = 0x353EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EC4u;
        // 0x353ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353ECCu;
        goto label_353ecc;
    }
    ctx->pc = 0x353EC4u;
    SET_GPR_U32(ctx, 31, 0x353ECCu);
    ctx->pc = 0x353EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353EC4u;
    // 0x353ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353EC4u, 0x353ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353ECCu;
label_353ecc:
    // 0x353ecc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x353eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_353ed0:
    // 0x353ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353ed4:
    // 0x353ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353ed8:
    // 0x353ed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353edc:
    // 0x353edc: 0x3e00008  jr          $ra
label_353ee0:
    if (ctx->pc == 0x353EE0u) {
        ctx->pc = 0x353EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EDCu;
        // 0x353ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353EE4u;
        goto label_353ee4;
    }
    ctx->pc = 0x353EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353EDCu;
        // 0x353ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353EE4u;
label_353ee4:
    // 0x353ee4: 0x0  nop
    ctx->pc = 0x353ee4u;
    // NOP
label_353ee8:
    // 0x353ee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x353ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_353eec:
    // 0x353eec: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x353eecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_353ef0:
    // 0x353ef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x353ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_353ef4:
    // 0x353ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_353ef8:
    // 0x353ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x353ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_353efc:
    // 0x353efc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x353efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_353f00:
    // 0x353f00: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x353f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_353f04:
    // 0x353f04: 0xc0fcae4  jal         func_3F2B90
label_353f08:
    if (ctx->pc == 0x353F08u) {
        ctx->pc = 0x353F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F04u;
        // 0x353f08: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F0Cu;
        goto label_353f0c;
    }
    ctx->pc = 0x353F04u;
    SET_GPR_U32(ctx, 31, 0x353F0Cu);
    ctx->pc = 0x353F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353F04u;
    // 0x353f08: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2B90u, 0x353F04u, 0x353F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353F0Cu;
label_353f0c:
    // 0x353f0c: 0xc115d3c  jal         func_4574F0
label_353f10:
    if (ctx->pc == 0x353F10u) {
        ctx->pc = 0x353F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F0Cu;
        // 0x353f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F14u;
        goto label_353f14;
    }
    ctx->pc = 0x353F0Cu;
    SET_GPR_U32(ctx, 31, 0x353F14u);
    ctx->pc = 0x353F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353F0Cu;
    // 0x353f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x353F0Cu, 0x353F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353F14u;
label_353f14:
    // 0x353f14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x353f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_353f18:
    // 0x353f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_353f1c:
    // 0x353f1c: 0x3e00008  jr          $ra
label_353f20:
    if (ctx->pc == 0x353F20u) {
        ctx->pc = 0x353F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F1Cu;
        // 0x353f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x353F24u;
        goto label_353f24;
    }
    ctx->pc = 0x353F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353F1Cu;
        // 0x353f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353F24u;
label_353f24:
    // 0x353f24: 0x0  nop
    ctx->pc = 0x353f24u;
    // NOP
}
