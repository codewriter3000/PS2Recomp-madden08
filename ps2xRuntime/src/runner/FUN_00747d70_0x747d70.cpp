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

// Function: FUN_00747d70
// Address: 0x747d70 - 0x747dd0
void FUN_00747d70_0x747d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00747d70_0x747d70");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x747d70u;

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
        goto label_fallthrough_0x747dc8;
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
label_fallthrough_0x747dc8:
    ctx->pc = 0x747DD0u;
}
