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

// Function: FUN_00465d50
// Address: 0x465d50 - 0x465dc4
void FUN_00465d50_0x465d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465d50_0x465d50");
#endif

    switch (ctx->pc) {
        case 0x465d50u: goto label_465d50;
        case 0x465d54u: goto label_465d54;
        case 0x465d58u: goto label_465d58;
        case 0x465d5cu: goto label_465d5c;
        case 0x465d60u: goto label_465d60;
        case 0x465d64u: goto label_465d64;
        case 0x465d68u: goto label_465d68;
        case 0x465d6cu: goto label_465d6c;
        case 0x465d70u: goto label_465d70;
        case 0x465d74u: goto label_465d74;
        case 0x465d78u: goto label_465d78;
        case 0x465d7cu: goto label_465d7c;
        case 0x465d80u: goto label_465d80;
        case 0x465d84u: goto label_465d84;
        case 0x465d88u: goto label_465d88;
        case 0x465d8cu: goto label_465d8c;
        case 0x465d90u: goto label_465d90;
        case 0x465d94u: goto label_465d94;
        case 0x465d98u: goto label_465d98;
        case 0x465d9cu: goto label_465d9c;
        case 0x465da0u: goto label_465da0;
        case 0x465da4u: goto label_465da4;
        case 0x465da8u: goto label_465da8;
        case 0x465dacu: goto label_465dac;
        case 0x465db0u: goto label_465db0;
        case 0x465db4u: goto label_465db4;
        case 0x465db8u: goto label_465db8;
        case 0x465dbcu: goto label_465dbc;
        case 0x465dc0u: goto label_465dc0;
        default: break;
    }

    ctx->pc = 0x465d50u;

label_465d50:
    // 0x465d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_465d54:
    // 0x465d54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_465d58:
    // 0x465d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_465d5c:
    // 0x465d5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465d5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465d60:
    // 0x465d60: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x465d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_465d64:
    // 0x465d64: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x465d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_465d68:
    // 0x465d68: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_465d6c:
    if (ctx->pc == 0x465D6Cu) {
        ctx->pc = 0x465D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D68u;
        // 0x465d6c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D70u;
        goto label_465d70;
    }
    ctx->pc = 0x465D68u;
    {
        const bool branch_taken_0x465d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x465D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D68u;
        // 0x465d6c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465d68) {
            ctx->pc = 0x465DA8u;
            goto label_465da8;
        }
    }
    ctx->pc = 0x465D70u;
label_465d70:
    // 0x465d70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x465d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_465d74:
    // 0x465d74: 0x24422bf0  addiu       $v0, $v0, 0x2BF0
    ctx->pc = 0x465d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11248));
label_465d78:
    // 0x465d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x465d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_465d7c:
    // 0x465d7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x465d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_465d80:
    // 0x465d80: 0x800008  jr          $a0
label_465d84:
    if (ctx->pc == 0x465D84u) {
        ctx->pc = 0x465D88u;
        goto label_465d88;
    }
    ctx->pc = 0x465D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x465D88u: goto label_465d88;
            case 0x465D90u: goto label_465d90;
            case 0x465DA8u: goto label_465da8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465D80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x465D88u;
label_465d88:
    // 0x465d88: 0x1000000a  b           . + 4 + (0xA << 2)
label_465d8c:
    if (ctx->pc == 0x465D8Cu) {
        ctx->pc = 0x465D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D88u;
        // 0x465d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465D90u;
        goto label_465d90;
    }
    ctx->pc = 0x465D88u;
    {
        const bool branch_taken_0x465d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x465D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465D88u;
        // 0x465d8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465d88) {
            ctx->pc = 0x465DB4u;
            goto label_465db4;
        }
    }
    ctx->pc = 0x465D90u;
label_465d90:
    // 0x465d90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x465d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_465d94:
    // 0x465d94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x465d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465d98:
    // 0x465d98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x465d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_465d9c:
    // 0x465d9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x465d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_465da0:
    // 0x465da0: 0x60f809  jalr        $v1
label_465da4:
    if (ctx->pc == 0x465DA4u) {
        ctx->pc = 0x465DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA0u;
        // 0x465da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DA8u;
        goto label_465da8;
    }
    ctx->pc = 0x465DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x465DA8u);
        ctx->pc = 0x465DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA0u;
        // 0x465da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465DA0u, 0x465DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465DA8u;
label_465da8:
    // 0x465da8: 0xc115d3c  jal         func_4574F0
label_465dac:
    if (ctx->pc == 0x465DACu) {
        ctx->pc = 0x465DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DA8u;
        // 0x465dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DB0u;
        goto label_465db0;
    }
    ctx->pc = 0x465DA8u;
    SET_GPR_U32(ctx, 31, 0x465DB0u);
    ctx->pc = 0x465DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465DA8u;
    // 0x465dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465DA8u, 0x465DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465DB0u;
label_465db0:
    // 0x465db0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x465db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465db4:
    // 0x465db4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_465db8:
    // 0x465db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_465dbc:
    // 0x465dbc: 0x3e00008  jr          $ra
label_465dc0:
    if (ctx->pc == 0x465DC0u) {
        ctx->pc = 0x465DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DBCu;
        // 0x465dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465DC4u;
        goto label_fallthrough_0x465dbc;
    }
    ctx->pc = 0x465DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465DBCu;
        // 0x465dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465dbc:
    ctx->pc = 0x465DC4u;
}
