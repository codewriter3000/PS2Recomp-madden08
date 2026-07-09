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

// Function: sub_00386D18
// Address: 0x386d18 - 0x386e18
void sub_00386D18_0x386d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386D18_0x386d18");
#endif

    switch (ctx->pc) {
        case 0x386d18u: goto label_386d18;
        case 0x386d1cu: goto label_386d1c;
        case 0x386d20u: goto label_386d20;
        case 0x386d24u: goto label_386d24;
        case 0x386d28u: goto label_386d28;
        case 0x386d2cu: goto label_386d2c;
        case 0x386d30u: goto label_386d30;
        case 0x386d34u: goto label_386d34;
        case 0x386d38u: goto label_386d38;
        case 0x386d3cu: goto label_386d3c;
        case 0x386d40u: goto label_386d40;
        case 0x386d44u: goto label_386d44;
        case 0x386d48u: goto label_386d48;
        case 0x386d4cu: goto label_386d4c;
        case 0x386d50u: goto label_386d50;
        case 0x386d54u: goto label_386d54;
        case 0x386d58u: goto label_386d58;
        case 0x386d5cu: goto label_386d5c;
        case 0x386d60u: goto label_386d60;
        case 0x386d64u: goto label_386d64;
        case 0x386d68u: goto label_386d68;
        case 0x386d6cu: goto label_386d6c;
        case 0x386d70u: goto label_386d70;
        case 0x386d74u: goto label_386d74;
        case 0x386d78u: goto label_386d78;
        case 0x386d7cu: goto label_386d7c;
        case 0x386d80u: goto label_386d80;
        case 0x386d84u: goto label_386d84;
        case 0x386d88u: goto label_386d88;
        case 0x386d8cu: goto label_386d8c;
        case 0x386d90u: goto label_386d90;
        case 0x386d94u: goto label_386d94;
        case 0x386d98u: goto label_386d98;
        case 0x386d9cu: goto label_386d9c;
        case 0x386da0u: goto label_386da0;
        case 0x386da4u: goto label_386da4;
        case 0x386da8u: goto label_386da8;
        case 0x386dacu: goto label_386dac;
        case 0x386db0u: goto label_386db0;
        case 0x386db4u: goto label_386db4;
        case 0x386db8u: goto label_386db8;
        case 0x386dbcu: goto label_386dbc;
        case 0x386dc0u: goto label_386dc0;
        case 0x386dc4u: goto label_386dc4;
        case 0x386dc8u: goto label_386dc8;
        case 0x386dccu: goto label_386dcc;
        case 0x386dd0u: goto label_386dd0;
        case 0x386dd4u: goto label_386dd4;
        case 0x386dd8u: goto label_386dd8;
        case 0x386ddcu: goto label_386ddc;
        case 0x386de0u: goto label_386de0;
        case 0x386de4u: goto label_386de4;
        case 0x386de8u: goto label_386de8;
        case 0x386decu: goto label_386dec;
        case 0x386df0u: goto label_386df0;
        case 0x386df4u: goto label_386df4;
        case 0x386df8u: goto label_386df8;
        case 0x386dfcu: goto label_386dfc;
        case 0x386e00u: goto label_386e00;
        case 0x386e04u: goto label_386e04;
        case 0x386e08u: goto label_386e08;
        case 0x386e0cu: goto label_386e0c;
        case 0x386e10u: goto label_386e10;
        case 0x386e14u: goto label_386e14;
        default: break;
    }

    ctx->pc = 0x386d18u;

label_386d18:
    // 0x386d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386d1c:
    // 0x386d1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386d20:
    // 0x386d20: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x386d20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386d24:
    // 0x386d24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x386d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_386d28:
    // 0x386d28: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x386d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_386d2c:
    // 0x386d2c: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x386d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_386d30:
    // 0x386d30: 0x60f809  jalr        $v1
label_386d34:
    if (ctx->pc == 0x386D34u) {
        ctx->pc = 0x386D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D30u;
        // 0x386d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D38u;
        goto label_386d38;
    }
    ctx->pc = 0x386D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386D38u);
        ctx->pc = 0x386D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D30u;
        // 0x386d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D30u, 0x386D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386D38u;
label_386d38:
    // 0x386d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386d3c:
    // 0x386d3c: 0x3e00008  jr          $ra
label_386d40:
    if (ctx->pc == 0x386D40u) {
        ctx->pc = 0x386D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D3Cu;
        // 0x386d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D44u;
        goto label_386d44;
    }
    ctx->pc = 0x386D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D3Cu;
        // 0x386d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386D44u;
label_386d44:
    // 0x386d44: 0x0  nop
    ctx->pc = 0x386d44u;
    // NOP
label_386d48:
    // 0x386d48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386d4c:
    // 0x386d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x386d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386d50:
    // 0x386d50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386d54:
    // 0x386d54: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x386d54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_386d58:
    // 0x386d58: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x386d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_386d5c:
    // 0x386d5c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386d60:
    // 0x386d60: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x386d60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_386d64:
    // 0x386d64: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x386d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_386d68:
    // 0x386d68: 0x60f809  jalr        $v1
label_386d6c:
    if (ctx->pc == 0x386D6Cu) {
        ctx->pc = 0x386D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D68u;
        // 0x386d6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D70u;
        goto label_386d70;
    }
    ctx->pc = 0x386D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386D70u);
        ctx->pc = 0x386D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D68u;
        // 0x386d6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D68u, 0x386D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386D70u;
label_386d70:
    // 0x386d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386d74:
    // 0x386d74: 0x3e00008  jr          $ra
label_386d78:
    if (ctx->pc == 0x386D78u) {
        ctx->pc = 0x386D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D74u;
        // 0x386d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D7Cu;
        goto label_386d7c;
    }
    ctx->pc = 0x386D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D74u;
        // 0x386d78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386D7Cu;
label_386d7c:
    // 0x386d7c: 0x0  nop
    ctx->pc = 0x386d7cu;
    // NOP
label_386d80:
    // 0x386d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386d84:
    // 0x386d84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x386d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386d88:
    // 0x386d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386d8c:
    // 0x386d8c: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x386d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_386d90:
    // 0x386d90: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x386d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_386d94:
    // 0x386d94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386d98:
    // 0x386d98: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x386d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_386d9c:
    // 0x386d9c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x386d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_386da0:
    // 0x386da0: 0x60f809  jalr        $v1
label_386da4:
    if (ctx->pc == 0x386DA4u) {
        ctx->pc = 0x386DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DA0u;
        // 0x386da4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DA8u;
        goto label_386da8;
    }
    ctx->pc = 0x386DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386DA8u);
        ctx->pc = 0x386DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DA0u;
        // 0x386da4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DA0u, 0x386DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386DA8u;
label_386da8:
    // 0x386da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386dac:
    // 0x386dac: 0x3e00008  jr          $ra
label_386db0:
    if (ctx->pc == 0x386DB0u) {
        ctx->pc = 0x386DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DACu;
        // 0x386db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DB4u;
        goto label_386db4;
    }
    ctx->pc = 0x386DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DACu;
        // 0x386db0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386DB4u;
label_386db4:
    // 0x386db4: 0x0  nop
    ctx->pc = 0x386db4u;
    // NOP
label_386db8:
    // 0x386db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386dbc:
    // 0x386dbc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x386dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_386dc0:
    // 0x386dc0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x386dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_386dc4:
    // 0x386dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386dc8:
    // 0x386dc8: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x386dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
label_386dcc:
    // 0x386dcc: 0xc0e3cea  jal         func_38F3A8
label_386dd0:
    if (ctx->pc == 0x386DD0u) {
        ctx->pc = 0x386DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DCCu;
        // 0x386dd0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DD4u;
        goto label_386dd4;
    }
    ctx->pc = 0x386DCCu;
    SET_GPR_U32(ctx, 31, 0x386DD4u);
    ctx->pc = 0x386DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386DCCu;
    // 0x386dd0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x386DCCu, 0x386DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386DD4u;
label_386dd4:
    // 0x386dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386dd8:
    // 0x386dd8: 0x3e00008  jr          $ra
label_386ddc:
    if (ctx->pc == 0x386DDCu) {
        ctx->pc = 0x386DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DD8u;
        // 0x386ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386DE0u;
        goto label_386de0;
    }
    ctx->pc = 0x386DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386DD8u;
        // 0x386ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386DE0u;
label_386de0:
    // 0x386de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386de4:
    // 0x386de4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x386de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_386de8:
    // 0x386de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386dec:
    // 0x386dec: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x386decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_386df0:
    // 0x386df0: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x386df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_386df4:
    // 0x386df4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386df8:
    // 0x386df8: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x386df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_386dfc:
    // 0x386dfc: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x386dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_386e00:
    // 0x386e00: 0x60f809  jalr        $v1
label_386e04:
    if (ctx->pc == 0x386E04u) {
        ctx->pc = 0x386E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E00u;
        // 0x386e04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E08u;
        goto label_386e08;
    }
    ctx->pc = 0x386E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386E08u);
        ctx->pc = 0x386E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E00u;
        // 0x386e04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E00u, 0x386E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386E08u;
label_386e08:
    // 0x386e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386e0c:
    // 0x386e0c: 0x3e00008  jr          $ra
label_386e10:
    if (ctx->pc == 0x386E10u) {
        ctx->pc = 0x386E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E0Cu;
        // 0x386e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386E14u;
        goto label_386e14;
    }
    ctx->pc = 0x386E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386E0Cu;
        // 0x386e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386E14u;
label_386e14:
    // 0x386e14: 0x0  nop
    ctx->pc = 0x386e14u;
    // NOP
}
