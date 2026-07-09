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

// Function: sub_00551C88
// Address: 0x551c88 - 0x551ed0
void sub_00551C88_0x551c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00551C88_0x551c88");
#endif

    switch (ctx->pc) {
        case 0x551c88u: goto label_551c88;
        case 0x551c8cu: goto label_551c8c;
        case 0x551c90u: goto label_551c90;
        case 0x551c94u: goto label_551c94;
        case 0x551c98u: goto label_551c98;
        case 0x551c9cu: goto label_551c9c;
        case 0x551ca0u: goto label_551ca0;
        case 0x551ca4u: goto label_551ca4;
        case 0x551ca8u: goto label_551ca8;
        case 0x551cacu: goto label_551cac;
        case 0x551cb0u: goto label_551cb0;
        case 0x551cb4u: goto label_551cb4;
        case 0x551cb8u: goto label_551cb8;
        case 0x551cbcu: goto label_551cbc;
        case 0x551cc0u: goto label_551cc0;
        case 0x551cc4u: goto label_551cc4;
        case 0x551cc8u: goto label_551cc8;
        case 0x551cccu: goto label_551ccc;
        case 0x551cd0u: goto label_551cd0;
        case 0x551cd4u: goto label_551cd4;
        case 0x551cd8u: goto label_551cd8;
        case 0x551cdcu: goto label_551cdc;
        case 0x551ce0u: goto label_551ce0;
        case 0x551ce4u: goto label_551ce4;
        case 0x551ce8u: goto label_551ce8;
        case 0x551cecu: goto label_551cec;
        case 0x551cf0u: goto label_551cf0;
        case 0x551cf4u: goto label_551cf4;
        case 0x551cf8u: goto label_551cf8;
        case 0x551cfcu: goto label_551cfc;
        case 0x551d00u: goto label_551d00;
        case 0x551d04u: goto label_551d04;
        case 0x551d08u: goto label_551d08;
        case 0x551d0cu: goto label_551d0c;
        case 0x551d10u: goto label_551d10;
        case 0x551d14u: goto label_551d14;
        case 0x551d18u: goto label_551d18;
        case 0x551d1cu: goto label_551d1c;
        case 0x551d20u: goto label_551d20;
        case 0x551d24u: goto label_551d24;
        case 0x551d28u: goto label_551d28;
        case 0x551d2cu: goto label_551d2c;
        case 0x551d30u: goto label_551d30;
        case 0x551d34u: goto label_551d34;
        case 0x551d38u: goto label_551d38;
        case 0x551d3cu: goto label_551d3c;
        case 0x551d40u: goto label_551d40;
        case 0x551d44u: goto label_551d44;
        case 0x551d48u: goto label_551d48;
        case 0x551d4cu: goto label_551d4c;
        case 0x551d50u: goto label_551d50;
        case 0x551d54u: goto label_551d54;
        case 0x551d58u: goto label_551d58;
        case 0x551d5cu: goto label_551d5c;
        case 0x551d60u: goto label_551d60;
        case 0x551d64u: goto label_551d64;
        case 0x551d68u: goto label_551d68;
        case 0x551d6cu: goto label_551d6c;
        case 0x551d70u: goto label_551d70;
        case 0x551d74u: goto label_551d74;
        case 0x551d78u: goto label_551d78;
        case 0x551d7cu: goto label_551d7c;
        case 0x551d80u: goto label_551d80;
        case 0x551d84u: goto label_551d84;
        case 0x551d88u: goto label_551d88;
        case 0x551d8cu: goto label_551d8c;
        case 0x551d90u: goto label_551d90;
        case 0x551d94u: goto label_551d94;
        case 0x551d98u: goto label_551d98;
        case 0x551d9cu: goto label_551d9c;
        case 0x551da0u: goto label_551da0;
        case 0x551da4u: goto label_551da4;
        case 0x551da8u: goto label_551da8;
        case 0x551dacu: goto label_551dac;
        case 0x551db0u: goto label_551db0;
        case 0x551db4u: goto label_551db4;
        case 0x551db8u: goto label_551db8;
        case 0x551dbcu: goto label_551dbc;
        case 0x551dc0u: goto label_551dc0;
        case 0x551dc4u: goto label_551dc4;
        case 0x551dc8u: goto label_551dc8;
        case 0x551dccu: goto label_551dcc;
        case 0x551dd0u: goto label_551dd0;
        case 0x551dd4u: goto label_551dd4;
        case 0x551dd8u: goto label_551dd8;
        case 0x551ddcu: goto label_551ddc;
        case 0x551de0u: goto label_551de0;
        case 0x551de4u: goto label_551de4;
        case 0x551de8u: goto label_551de8;
        case 0x551decu: goto label_551dec;
        case 0x551df0u: goto label_551df0;
        case 0x551df4u: goto label_551df4;
        case 0x551df8u: goto label_551df8;
        case 0x551dfcu: goto label_551dfc;
        case 0x551e00u: goto label_551e00;
        case 0x551e04u: goto label_551e04;
        case 0x551e08u: goto label_551e08;
        case 0x551e0cu: goto label_551e0c;
        case 0x551e10u: goto label_551e10;
        case 0x551e14u: goto label_551e14;
        case 0x551e18u: goto label_551e18;
        case 0x551e1cu: goto label_551e1c;
        case 0x551e20u: goto label_551e20;
        case 0x551e24u: goto label_551e24;
        case 0x551e28u: goto label_551e28;
        case 0x551e2cu: goto label_551e2c;
        case 0x551e30u: goto label_551e30;
        case 0x551e34u: goto label_551e34;
        case 0x551e38u: goto label_551e38;
        case 0x551e3cu: goto label_551e3c;
        case 0x551e40u: goto label_551e40;
        case 0x551e44u: goto label_551e44;
        case 0x551e48u: goto label_551e48;
        case 0x551e4cu: goto label_551e4c;
        case 0x551e50u: goto label_551e50;
        case 0x551e54u: goto label_551e54;
        case 0x551e58u: goto label_551e58;
        case 0x551e5cu: goto label_551e5c;
        case 0x551e60u: goto label_551e60;
        case 0x551e64u: goto label_551e64;
        case 0x551e68u: goto label_551e68;
        case 0x551e6cu: goto label_551e6c;
        case 0x551e70u: goto label_551e70;
        case 0x551e74u: goto label_551e74;
        case 0x551e78u: goto label_551e78;
        case 0x551e7cu: goto label_551e7c;
        case 0x551e80u: goto label_551e80;
        case 0x551e84u: goto label_551e84;
        case 0x551e88u: goto label_551e88;
        case 0x551e8cu: goto label_551e8c;
        case 0x551e90u: goto label_551e90;
        case 0x551e94u: goto label_551e94;
        case 0x551e98u: goto label_551e98;
        case 0x551e9cu: goto label_551e9c;
        case 0x551ea0u: goto label_551ea0;
        case 0x551ea4u: goto label_551ea4;
        case 0x551ea8u: goto label_551ea8;
        case 0x551eacu: goto label_551eac;
        case 0x551eb0u: goto label_551eb0;
        case 0x551eb4u: goto label_551eb4;
        case 0x551eb8u: goto label_551eb8;
        case 0x551ebcu: goto label_551ebc;
        case 0x551ec0u: goto label_551ec0;
        case 0x551ec4u: goto label_551ec4;
        case 0x551ec8u: goto label_551ec8;
        case 0x551eccu: goto label_551ecc;
        default: break;
    }

    ctx->pc = 0x551c88u;

label_551c88:
    // 0x551c88: 0x8f828f28  lw          $v0, -0x70D8($gp)
    ctx->pc = 0x551c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938408)));
label_551c8c:
    // 0x551c8c: 0x3e00008  jr          $ra
label_551c90:
    if (ctx->pc == 0x551C90u) {
        ctx->pc = 0x551C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551C8Cu;
        // 0x551c90: 0x4100b  movn        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551C94u;
        goto label_551c94;
    }
    ctx->pc = 0x551C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551C8Cu;
        // 0x551c90: 0x4100b  movn        $v0, $zero, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551C8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551C94u;
label_551c94:
    // 0x551c94: 0x0  nop
    ctx->pc = 0x551c94u;
    // NOP
label_551c98:
    // 0x551c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x551c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_551c9c:
    // 0x551c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x551c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_551ca0:
    // 0x551ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551ca4:
    // 0x551ca4: 0xc1f1ba6  jal         func_7C6E98
label_551ca8:
    if (ctx->pc == 0x551CA8u) {
        ctx->pc = 0x551CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CA4u;
        // 0x551ca8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551CACu;
        goto label_551cac;
    }
    ctx->pc = 0x551CA4u;
    SET_GPR_U32(ctx, 31, 0x551CACu);
    ctx->pc = 0x551CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CA4u;
    // 0x551ca8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x551CA4u, 0x551CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CACu;
label_551cac:
    // 0x551cac: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x551cacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_551cb0:
    // 0x551cb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x551cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_551cb4:
    // 0x551cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x551cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551cb8:
    // 0x551cb8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x551cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_551cbc:
    // 0x551cbc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x551cbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551cc0:
    // 0x551cc0: 0xc1ecdfc  jal         func_7B37F0
label_551cc4:
    if (ctx->pc == 0x551CC4u) {
        ctx->pc = 0x551CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CC0u;
        // 0x551cc4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551CC8u;
        goto label_551cc8;
    }
    ctx->pc = 0x551CC0u;
    SET_GPR_U32(ctx, 31, 0x551CC8u);
    ctx->pc = 0x551CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CC0u;
    // 0x551cc4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x551CC0u, 0x551CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CC8u;
label_551cc8:
    // 0x551cc8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x551cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_551ccc:
    // 0x551ccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x551cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_551cd0:
    // 0x551cd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551cd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551cd4:
    // 0x551cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551cd8:
    // 0x551cd8: 0x3e00008  jr          $ra
label_551cdc:
    if (ctx->pc == 0x551CDCu) {
        ctx->pc = 0x551CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CD8u;
        // 0x551cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551CE0u;
        goto label_551ce0;
    }
    ctx->pc = 0x551CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CD8u;
        // 0x551cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551CE0u;
label_551ce0:
    // 0x551ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_551ce4:
    // 0x551ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551ce8:
    // 0x551ce8: 0xc1ece44  jal         func_7B3910
label_551cec:
    if (ctx->pc == 0x551CECu) {
        ctx->pc = 0x551CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CE8u;
        // 0x551cec: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551CF0u;
        goto label_551cf0;
    }
    ctx->pc = 0x551CE8u;
    SET_GPR_U32(ctx, 31, 0x551CF0u);
    ctx->pc = 0x551CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CE8u;
    // 0x551cec: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x551CE8u, 0x551CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CF0u;
label_551cf0:
    // 0x551cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551cf4:
    // 0x551cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551cf8:
    // 0x551cf8: 0x3e00008  jr          $ra
label_551cfc:
    if (ctx->pc == 0x551CFCu) {
        ctx->pc = 0x551CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CF8u;
        // 0x551cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D00u;
        goto label_551d00;
    }
    ctx->pc = 0x551CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CF8u;
        // 0x551cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551D00u;
label_551d00:
    // 0x551d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_551d04:
    // 0x551d04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_551d08:
    // 0x551d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_551d0c:
    // 0x551d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x551d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_551d10:
    // 0x551d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551d14:
    // 0x551d14: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_551d18:
    if (ctx->pc == 0x551D18u) {
        ctx->pc = 0x551D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D14u;
        // 0x551d18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D1Cu;
        goto label_551d1c;
    }
    ctx->pc = 0x551D14u;
    {
        const bool branch_taken_0x551d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x551D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D14u;
        // 0x551d18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551d14) {
            ctx->pc = 0x551D44u;
            goto label_551d44;
        }
    }
    ctx->pc = 0x551D1Cu;
label_551d1c:
    // 0x551d1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_551d20:
    // 0x551d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551d24:
    // 0x551d24: 0xc1ecdd4  jal         func_7B3750
label_551d28:
    if (ctx->pc == 0x551D28u) {
        ctx->pc = 0x551D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D24u;
        // 0x551d28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D2Cu;
        goto label_551d2c;
    }
    ctx->pc = 0x551D24u;
    SET_GPR_U32(ctx, 31, 0x551D2Cu);
    ctx->pc = 0x551D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D24u;
    // 0x551d28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551D24u, 0x551D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D2Cu;
label_551d2c:
    // 0x551d2c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x551d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_551d30:
    // 0x551d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x551d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_551d34:
    // 0x551d34: 0xc1eb582  jal         func_7AD608
label_551d38:
    if (ctx->pc == 0x551D38u) {
        ctx->pc = 0x551D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D34u;
        // 0x551d38: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D3Cu;
        goto label_551d3c;
    }
    ctx->pc = 0x551D34u;
    SET_GPR_U32(ctx, 31, 0x551D3Cu);
    ctx->pc = 0x551D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D34u;
    // 0x551d38: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x551D34u, 0x551D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D3Cu;
label_551d3c:
    // 0x551d3c: 0x1000000f  b           . + 4 + (0xF << 2)
label_551d40:
    if (ctx->pc == 0x551D40u) {
        ctx->pc = 0x551D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D3Cu;
        // 0x551d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D44u;
        goto label_551d44;
    }
    ctx->pc = 0x551D3Cu;
    {
        const bool branch_taken_0x551d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x551D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D3Cu;
        // 0x551d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x551d3c) {
            ctx->pc = 0x551D7Cu;
            goto label_551d7c;
        }
    }
    ctx->pc = 0x551D44u;
label_551d44:
    // 0x551d44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x551d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_551d48:
    // 0x551d48: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x551d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_551d4c:
    // 0x551d4c: 0xc206886  jal         func_81A218
label_551d50:
    if (ctx->pc == 0x551D50u) {
        ctx->pc = 0x551D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D4Cu;
        // 0x551d50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D54u;
        goto label_551d54;
    }
    ctx->pc = 0x551D4Cu;
    SET_GPR_U32(ctx, 31, 0x551D54u);
    ctx->pc = 0x551D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D4Cu;
    // 0x551d50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551D4Cu, 0x551D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D54u;
label_551d54:
    // 0x551d54: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_551d58:
    // 0x551d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_551d5c:
    // 0x551d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551d60:
    // 0x551d60: 0xc1ecdd4  jal         func_7B3750
label_551d64:
    if (ctx->pc == 0x551D64u) {
        ctx->pc = 0x551D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D60u;
        // 0x551d64: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D68u;
        goto label_551d68;
    }
    ctx->pc = 0x551D60u;
    SET_GPR_U32(ctx, 31, 0x551D68u);
    ctx->pc = 0x551D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D60u;
    // 0x551d64: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551D60u, 0x551D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D68u;
label_551d68:
    // 0x551d68: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x551d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_551d6c:
    // 0x551d6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x551d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_551d70:
    // 0x551d70: 0xc206886  jal         func_81A218
label_551d74:
    if (ctx->pc == 0x551D74u) {
        ctx->pc = 0x551D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D70u;
        // 0x551d74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D78u;
        goto label_551d78;
    }
    ctx->pc = 0x551D70u;
    SET_GPR_U32(ctx, 31, 0x551D78u);
    ctx->pc = 0x551D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551D70u;
    // 0x551d74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x551D70u, 0x551D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551D78u;
label_551d78:
    // 0x551d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_551d7c:
    // 0x551d7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x551d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_551d80:
    // 0x551d80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_551d84:
    // 0x551d84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_551d88:
    // 0x551d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551d8c:
    // 0x551d8c: 0x3e00008  jr          $ra
label_551d90:
    if (ctx->pc == 0x551D90u) {
        ctx->pc = 0x551D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D8Cu;
        // 0x551d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551D94u;
        goto label_551d94;
    }
    ctx->pc = 0x551D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551D8Cu;
        // 0x551d90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551D94u;
label_551d94:
    // 0x551d94: 0x0  nop
    ctx->pc = 0x551d94u;
    // NOP
label_551d98:
    // 0x551d98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_551d9c:
    // 0x551d9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_551da0:
    // 0x551da0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_551da4:
    // 0x551da4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_551da8:
    // 0x551da8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x551da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_551dac:
    // 0x551dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551db0:
    // 0x551db0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x551db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_551db4:
    // 0x551db4: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x551db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_551db8:
    // 0x551db8: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x551db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_551dbc:
    // 0x551dbc: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x551dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_551dc0:
    // 0x551dc0: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x551dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_551dc4:
    // 0x551dc4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x551dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_551dc8:
    // 0x551dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551dcc:
    // 0x551dcc: 0xc1ecdd4  jal         func_7B3750
label_551dd0:
    if (ctx->pc == 0x551DD0u) {
        ctx->pc = 0x551DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551DCCu;
        // 0x551dd0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551DD4u;
        goto label_551dd4;
    }
    ctx->pc = 0x551DCCu;
    SET_GPR_U32(ctx, 31, 0x551DD4u);
    ctx->pc = 0x551DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551DCCu;
    // 0x551dd0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551DCCu, 0x551DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551DD4u;
label_551dd4:
    // 0x551dd4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x551dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_551dd8:
    // 0x551dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_551ddc:
    // 0x551ddc: 0xc1eb55c  jal         func_7AD570
label_551de0:
    if (ctx->pc == 0x551DE0u) {
        ctx->pc = 0x551DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551DDCu;
        // 0x551de0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551DE4u;
        goto label_551de4;
    }
    ctx->pc = 0x551DDCu;
    SET_GPR_U32(ctx, 31, 0x551DE4u);
    ctx->pc = 0x551DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551DDCu;
    // 0x551de0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551DDCu, 0x551DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551DE4u;
label_551de4:
    // 0x551de4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_551de8:
    // 0x551de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_551dec:
    // 0x551dec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_551df0:
    // 0x551df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551df4:
    // 0x551df4: 0x3e00008  jr          $ra
label_551df8:
    if (ctx->pc == 0x551DF8u) {
        ctx->pc = 0x551DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551DF4u;
        // 0x551df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551DFCu;
        goto label_551dfc;
    }
    ctx->pc = 0x551DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551DF4u;
        // 0x551df8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551DFCu;
label_551dfc:
    // 0x551dfc: 0x0  nop
    ctx->pc = 0x551dfcu;
    // NOP
label_551e00:
    // 0x551e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_551e04:
    // 0x551e04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_551e08:
    // 0x551e08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_551e0c:
    // 0x551e0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_551e10:
    // 0x551e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x551e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_551e14:
    // 0x551e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551e18:
    // 0x551e18: 0x24b10008  addiu       $s1, $a1, 0x8
    ctx->pc = 0x551e18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_551e1c:
    // 0x551e1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551e20:
    // 0x551e20: 0xc1ecdd4  jal         func_7B3750
label_551e24:
    if (ctx->pc == 0x551E24u) {
        ctx->pc = 0x551E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E20u;
        // 0x551e24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E28u;
        goto label_551e28;
    }
    ctx->pc = 0x551E20u;
    SET_GPR_U32(ctx, 31, 0x551E28u);
    ctx->pc = 0x551E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E20u;
    // 0x551e24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551E20u, 0x551E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E28u;
label_551e28:
    // 0x551e28: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x551e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_551e2c:
    // 0x551e2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x551e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_551e30:
    // 0x551e30: 0xc1eb55c  jal         func_7AD570
label_551e34:
    if (ctx->pc == 0x551E34u) {
        ctx->pc = 0x551E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E30u;
        // 0x551e34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E38u;
        goto label_551e38;
    }
    ctx->pc = 0x551E30u;
    SET_GPR_U32(ctx, 31, 0x551E38u);
    ctx->pc = 0x551E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E30u;
    // 0x551e34: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551E30u, 0x551E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E38u;
label_551e38:
    // 0x551e38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_551e3c:
    // 0x551e3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_551e40:
    // 0x551e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_551e44:
    // 0x551e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551e48:
    // 0x551e48: 0x3e00008  jr          $ra
label_551e4c:
    if (ctx->pc == 0x551E4Cu) {
        ctx->pc = 0x551E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E48u;
        // 0x551e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E50u;
        goto label_551e50;
    }
    ctx->pc = 0x551E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E48u;
        // 0x551e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551E50u;
label_551e50:
    // 0x551e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_551e54:
    // 0x551e54: 0x8f828f2c  lw          $v0, -0x70D4($gp)
    ctx->pc = 0x551e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
label_551e58:
    // 0x551e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551e5c:
    // 0x551e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_551e60:
    // 0x551e60: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_551e64:
    // 0x551e64: 0xc1ecdd4  jal         func_7B3750
label_551e68:
    if (ctx->pc == 0x551E68u) {
        ctx->pc = 0x551E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E64u;
        // 0x551e68: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E6Cu;
        goto label_551e6c;
    }
    ctx->pc = 0x551E64u;
    SET_GPR_U32(ctx, 31, 0x551E6Cu);
    ctx->pc = 0x551E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E64u;
    // 0x551e68: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551E64u, 0x551E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E6Cu;
label_551e6c:
    // 0x551e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551e70:
    // 0x551e70: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x551e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_551e74:
    // 0x551e74: 0x3e00008  jr          $ra
label_551e78:
    if (ctx->pc == 0x551E78u) {
        ctx->pc = 0x551E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E74u;
        // 0x551e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E7Cu;
        goto label_551e7c;
    }
    ctx->pc = 0x551E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E74u;
        // 0x551e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551E7Cu;
label_551e7c:
    // 0x551e7c: 0x0  nop
    ctx->pc = 0x551e7cu;
    // NOP
label_551e80:
    // 0x551e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_551e84:
    // 0x551e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_551e88:
    // 0x551e88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x551e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_551e8c:
    // 0x551e8c: 0xc4ac0008  lwc1        $f12, 0x8($a1)
    ctx->pc = 0x551e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_551e90:
    // 0x551e90: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x551e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_551e94:
    // 0x551e94: 0x40f809  jalr        $v0
label_551e98:
    if (ctx->pc == 0x551E98u) {
        ctx->pc = 0x551E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E94u;
        // 0x551e98: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551E9Cu;
        goto label_551e9c;
    }
    ctx->pc = 0x551E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x551E9Cu);
        ctx->pc = 0x551E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E94u;
        // 0x551e98: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E94u, 0x551E9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x551E9Cu;
label_551e9c:
    // 0x551e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_551ea0:
    // 0x551ea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x551ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_551ea4:
    // 0x551ea4: 0x3e00008  jr          $ra
label_551ea8:
    if (ctx->pc == 0x551EA8u) {
        ctx->pc = 0x551EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EA4u;
        // 0x551ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551EACu;
        goto label_551eac;
    }
    ctx->pc = 0x551EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EA4u;
        // 0x551ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551EACu;
label_551eac:
    // 0x551eac: 0x0  nop
    ctx->pc = 0x551eacu;
    // NOP
label_551eb0:
    // 0x551eb0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x551eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_551eb4:
    // 0x551eb4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x551eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_551eb8:
    // 0x551eb8: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
label_551ebc:
    if (ctx->pc == 0x551EBCu) {
        ctx->pc = 0x551EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EB8u;
        // 0x551ebc: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551EC0u;
        goto label_551ec0;
    }
    ctx->pc = 0x551EB8u;
    {
        const bool branch_taken_0x551eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x551eb8) {
            ctx->pc = 0x551EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x551EB8u;
            // 0x551ebc: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x551EC8u;
            goto label_551ec8;
        }
    }
    ctx->pc = 0x551EC0u;
label_551ec0:
    // 0x551ec0: 0x3e00008  jr          $ra
label_551ec4:
    if (ctx->pc == 0x551EC4u) {
        ctx->pc = 0x551EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EC0u;
        // 0x551ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551EC8u;
        goto label_551ec8;
    }
    ctx->pc = 0x551EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EC0u;
        // 0x551ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551EC8u;
label_551ec8:
    // 0x551ec8: 0x3e00008  jr          $ra
label_551ecc:
    if (ctx->pc == 0x551ECCu) {
        ctx->pc = 0x551ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EC8u;
        // 0x551ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x551ED0u;
        goto label_fallthrough_0x551ec8;
    }
    ctx->pc = 0x551EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551EC8u;
        // 0x551ecc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x551ec8:
    ctx->pc = 0x551ED0u;
}
