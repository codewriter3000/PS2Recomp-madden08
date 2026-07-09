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

// Function: sub_00747D38
// Address: 0x747d38 - 0x747e00
void sub_00747D38_0x747d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747D38_0x747d38");
#endif

    switch (ctx->pc) {
        case 0x747d38u: goto label_747d38;
        case 0x747d3cu: goto label_747d3c;
        case 0x747d40u: goto label_747d40;
        case 0x747d44u: goto label_747d44;
        case 0x747d48u: goto label_747d48;
        case 0x747d4cu: goto label_747d4c;
        case 0x747d50u: goto label_747d50;
        case 0x747d54u: goto label_747d54;
        case 0x747d58u: goto label_747d58;
        case 0x747d5cu: goto label_747d5c;
        case 0x747d60u: goto label_747d60;
        case 0x747d64u: goto label_747d64;
        case 0x747d68u: goto label_747d68;
        case 0x747d6cu: goto label_747d6c;
        case 0x747d70u: goto label_747d70;
        case 0x747d74u: goto label_747d74;
        case 0x747d78u: goto label_747d78;
        case 0x747d7cu: goto label_747d7c;
        case 0x747d80u: goto label_747d80;
        case 0x747d84u: goto label_747d84;
        case 0x747d88u: goto label_747d88;
        case 0x747d8cu: goto label_747d8c;
        case 0x747d90u: goto label_747d90;
        case 0x747d94u: goto label_747d94;
        case 0x747d98u: goto label_747d98;
        case 0x747d9cu: goto label_747d9c;
        case 0x747da0u: goto label_747da0;
        case 0x747da4u: goto label_747da4;
        case 0x747da8u: goto label_747da8;
        case 0x747dacu: goto label_747dac;
        case 0x747db0u: goto label_747db0;
        case 0x747db4u: goto label_747db4;
        case 0x747db8u: goto label_747db8;
        case 0x747dbcu: goto label_747dbc;
        case 0x747dc0u: goto label_747dc0;
        case 0x747dc4u: goto label_747dc4;
        case 0x747dc8u: goto label_747dc8;
        case 0x747dccu: goto label_747dcc;
        case 0x747dd0u: goto label_747dd0;
        case 0x747dd4u: goto label_747dd4;
        case 0x747dd8u: goto label_747dd8;
        case 0x747ddcu: goto label_747ddc;
        case 0x747de0u: goto label_747de0;
        case 0x747de4u: goto label_747de4;
        case 0x747de8u: goto label_747de8;
        case 0x747decu: goto label_747dec;
        case 0x747df0u: goto label_747df0;
        case 0x747df4u: goto label_747df4;
        case 0x747df8u: goto label_747df8;
        case 0x747dfcu: goto label_747dfc;
        default: break;
    }

    ctx->pc = 0x747d38u;

label_747d38:
    // 0x747d38: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x747d38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747d3c:
    // 0x747d3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747d3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_747d40:
    // 0x747d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747d44:
    // 0x747d44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x747d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_747d48:
    // 0x747d48: 0x8f84cd98  lw          $a0, -0x3268($gp)
    ctx->pc = 0x747d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954392)));
label_747d4c:
    // 0x747d4c: 0xac620048  sw          $v0, 0x48($v1)
    ctx->pc = 0x747d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 2));
label_747d50:
    // 0x747d50: 0xc1d1b9c  jal         func_746E70
label_747d54:
    if (ctx->pc == 0x747D54u) {
        ctx->pc = 0x747D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D50u;
        // 0x747d54: 0xac60004c  sw          $zero, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D58u;
        goto label_747d58;
    }
    ctx->pc = 0x747D50u;
    SET_GPR_U32(ctx, 31, 0x747D58u);
    ctx->pc = 0x747D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747D50u;
    // 0x747d54: 0xac60004c  sw          $zero, 0x4C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746E70u, 0x747D50u, 0x747D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747D58u;
label_747d58:
    // 0x747d58: 0x8f84cda4  lw          $a0, -0x325C($gp)
    ctx->pc = 0x747d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954404)));
label_747d5c:
    // 0x747d5c: 0xc1d1d96  jal         func_747658
label_747d60:
    if (ctx->pc == 0x747D60u) {
        ctx->pc = 0x747D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D5Cu;
        // 0x747d60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D64u;
        goto label_747d64;
    }
    ctx->pc = 0x747D5Cu;
    SET_GPR_U32(ctx, 31, 0x747D64u);
    ctx->pc = 0x747D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747D5Cu;
    // 0x747d60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747658u, 0x747D5Cu, 0x747D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747D64u;
label_747d64:
    // 0x747d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747d68:
    // 0x747d68: 0x3e00008  jr          $ra
label_747d6c:
    if (ctx->pc == 0x747D6Cu) {
        ctx->pc = 0x747D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D68u;
        // 0x747d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D70u;
        goto label_747d70;
    }
    ctx->pc = 0x747D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D68u;
        // 0x747d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747D70u;
label_747d70:
    // 0x747d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_747d74:
    // 0x747d74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x747d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747d78:
    // 0x747d78: 0x4a10009  bgez        $a1, . + 4 + (0x9 << 2)
label_747d7c:
    if (ctx->pc == 0x747D7Cu) {
        ctx->pc = 0x747D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D78u;
        // 0x747d7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D80u;
        goto label_747d80;
    }
    ctx->pc = 0x747D78u;
    {
        const bool branch_taken_0x747d78 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x747D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D78u;
        // 0x747d7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747d78) {
            ctx->pc = 0x747DA0u;
            goto label_747da0;
        }
    }
    ctx->pc = 0x747D80u;
label_747d80:
    // 0x747d80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x747d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_747d84:
    // 0x747d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x747d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_747d88:
    // 0x747d88: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x747d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_747d8c:
    // 0x747d8c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x747d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_747d90:
    // 0x747d90: 0x60f809  jalr        $v1
label_747d94:
    if (ctx->pc == 0x747D94u) {
        ctx->pc = 0x747D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D90u;
        // 0x747d94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747D98u;
        goto label_747d98;
    }
    ctx->pc = 0x747D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x747D98u);
        ctx->pc = 0x747D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D90u;
        // 0x747d94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747D90u, 0x747D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747D98u;
label_747d98:
    // 0x747d98: 0x1000000b  b           . + 4 + (0xB << 2)
label_747d9c:
    if (ctx->pc == 0x747D9Cu) {
        ctx->pc = 0x747D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D98u;
        // 0x747d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DA0u;
        goto label_747da0;
    }
    ctx->pc = 0x747D98u;
    {
        const bool branch_taken_0x747d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x747D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747D98u;
        // 0x747d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747d98) {
            ctx->pc = 0x747DC8u;
            goto label_747dc8;
        }
    }
    ctx->pc = 0x747DA0u;
label_747da0:
    // 0x747da0: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x747da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_747da4:
    // 0x747da4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_747da8:
    if (ctx->pc == 0x747DA8u) {
        ctx->pc = 0x747DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DA4u;
        // 0x747da8: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DACu;
        goto label_747dac;
    }
    ctx->pc = 0x747DA4u;
    {
        const bool branch_taken_0x747da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DA4u;
        // 0x747da8: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x747da4) {
            ctx->pc = 0x747DC4u;
            goto label_747dc4;
        }
    }
    ctx->pc = 0x747DACu;
label_747dac:
    // 0x747dac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_747db0:
    if (ctx->pc == 0x747DB0u) {
        ctx->pc = 0x747DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DACu;
        // 0x747db0: 0xacc00044  sw          $zero, 0x44($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DB4u;
        goto label_747db4;
    }
    ctx->pc = 0x747DACu;
    {
        const bool branch_taken_0x747dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x747DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DACu;
        // 0x747db0: 0xacc00044  sw          $zero, 0x44($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747dac) {
            ctx->pc = 0x747DC4u;
            goto label_747dc4;
        }
    }
    ctx->pc = 0x747DB4u;
label_747db4:
    // 0x747db4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x747db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_747db8:
    // 0x747db8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x747db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_747dbc:
    // 0x747dbc: 0xc1d1fc0  jal         func_747F00
label_747dc0:
    if (ctx->pc == 0x747DC0u) {
        ctx->pc = 0x747DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DBCu;
        // 0x747dc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DC4u;
        goto label_747dc4;
    }
    ctx->pc = 0x747DBCu;
    SET_GPR_U32(ctx, 31, 0x747DC4u);
    ctx->pc = 0x747DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747DBCu;
    // 0x747dc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x747DBCu, 0x747DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747DC4u;
label_747dc4:
    // 0x747dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747dc8:
    // 0x747dc8: 0x3e00008  jr          $ra
label_747dcc:
    if (ctx->pc == 0x747DCCu) {
        ctx->pc = 0x747DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DC8u;
        // 0x747dcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DD0u;
        goto label_747dd0;
    }
    ctx->pc = 0x747DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DC8u;
        // 0x747dcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747DD0u;
label_747dd0:
    // 0x747dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_747dd4:
    // 0x747dd4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x747dd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_747dd8:
    // 0x747dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x747dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747ddc:
    // 0x747ddc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x747ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_747de0:
    // 0x747de0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_747de4:
    if (ctx->pc == 0x747DE4u) {
        ctx->pc = 0x747DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DE0u;
        // 0x747de4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DE8u;
        goto label_747de8;
    }
    ctx->pc = 0x747DE0u;
    {
        const bool branch_taken_0x747de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DE0u;
        // 0x747de4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747de0) {
            ctx->pc = 0x747DF4u;
            goto label_747df4;
        }
    }
    ctx->pc = 0x747DE8u;
label_747de8:
    // 0x747de8: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x747de8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
label_747dec:
    // 0x747dec: 0xc1d1fc0  jal         func_747F00
label_747df0:
    if (ctx->pc == 0x747DF0u) {
        ctx->pc = 0x747DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DECu;
        // 0x747df0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747DF4u;
        goto label_747df4;
    }
    ctx->pc = 0x747DECu;
    SET_GPR_U32(ctx, 31, 0x747DF4u);
    ctx->pc = 0x747DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x747DECu;
    // 0x747df0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x747DECu, 0x747DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747DF4u;
label_747df4:
    // 0x747df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_747df8:
    // 0x747df8: 0x3e00008  jr          $ra
label_747dfc:
    if (ctx->pc == 0x747DFCu) {
        ctx->pc = 0x747DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DF8u;
        // 0x747dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747E00u;
        goto label_fallthrough_0x747df8;
    }
    ctx->pc = 0x747DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747DF8u;
        // 0x747dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x747df8:
    ctx->pc = 0x747E00u;
}
