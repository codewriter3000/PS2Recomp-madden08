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

// Function: FUN_003a5d20
// Address: 0x3a5d20 - 0x3a5dc8
void FUN_003a5d20_0x3a5d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5d20_0x3a5d20");
#endif

    switch (ctx->pc) {
        case 0x3a5d20u: goto label_3a5d20;
        case 0x3a5d24u: goto label_3a5d24;
        case 0x3a5d28u: goto label_3a5d28;
        case 0x3a5d2cu: goto label_3a5d2c;
        case 0x3a5d30u: goto label_3a5d30;
        case 0x3a5d34u: goto label_3a5d34;
        case 0x3a5d38u: goto label_3a5d38;
        case 0x3a5d3cu: goto label_3a5d3c;
        case 0x3a5d40u: goto label_3a5d40;
        case 0x3a5d44u: goto label_3a5d44;
        case 0x3a5d48u: goto label_3a5d48;
        case 0x3a5d4cu: goto label_3a5d4c;
        case 0x3a5d50u: goto label_3a5d50;
        case 0x3a5d54u: goto label_3a5d54;
        case 0x3a5d58u: goto label_3a5d58;
        case 0x3a5d5cu: goto label_3a5d5c;
        case 0x3a5d60u: goto label_3a5d60;
        case 0x3a5d64u: goto label_3a5d64;
        case 0x3a5d68u: goto label_3a5d68;
        case 0x3a5d6cu: goto label_3a5d6c;
        case 0x3a5d70u: goto label_3a5d70;
        case 0x3a5d74u: goto label_3a5d74;
        case 0x3a5d78u: goto label_3a5d78;
        case 0x3a5d7cu: goto label_3a5d7c;
        case 0x3a5d80u: goto label_3a5d80;
        case 0x3a5d84u: goto label_3a5d84;
        case 0x3a5d88u: goto label_3a5d88;
        case 0x3a5d8cu: goto label_3a5d8c;
        case 0x3a5d90u: goto label_3a5d90;
        case 0x3a5d94u: goto label_3a5d94;
        case 0x3a5d98u: goto label_3a5d98;
        case 0x3a5d9cu: goto label_3a5d9c;
        case 0x3a5da0u: goto label_3a5da0;
        case 0x3a5da4u: goto label_3a5da4;
        case 0x3a5da8u: goto label_3a5da8;
        case 0x3a5dacu: goto label_3a5dac;
        case 0x3a5db0u: goto label_3a5db0;
        case 0x3a5db4u: goto label_3a5db4;
        case 0x3a5db8u: goto label_3a5db8;
        case 0x3a5dbcu: goto label_3a5dbc;
        case 0x3a5dc0u: goto label_3a5dc0;
        case 0x3a5dc4u: goto label_3a5dc4;
        default: break;
    }

    ctx->pc = 0x3a5d20u;

label_3a5d20:
    // 0x3a5d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a5d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a5d24:
    // 0x3a5d24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a5d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a5d28:
    // 0x3a5d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a5d2c:
    // 0x3a5d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a5d30:
    // 0x3a5d30: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3a5d30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3a5d34:
    // 0x3a5d34: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3a5d38:
    if (ctx->pc == 0x3A5D38u) {
        ctx->pc = 0x3A5D3Cu;
        goto label_3a5d3c;
    }
    ctx->pc = 0x3A5D34u;
    {
        const bool branch_taken_0x3a5d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a5d34) {
            ctx->pc = 0x3A5D70u;
            goto label_3a5d70;
        }
    }
    ctx->pc = 0x3A5D3Cu;
label_3a5d3c:
    // 0x3a5d3c: 0xc115ad6  jal         func_456B58
label_3a5d40:
    if (ctx->pc == 0x3A5D40u) {
        ctx->pc = 0x3A5D44u;
        goto label_3a5d44;
    }
    ctx->pc = 0x3A5D3Cu;
    SET_GPR_U32(ctx, 31, 0x3A5D44u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A5D3Cu, 0x3A5D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5D44u;
label_3a5d44:
    // 0x3a5d44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a5d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a5d48:
    // 0x3a5d48: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a5d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a5d4c:
    // 0x3a5d4c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3a5d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a5d50:
    // 0x3a5d50: 0xa0f809  jalr        $a1
label_3a5d54:
    if (ctx->pc == 0x3A5D54u) {
        ctx->pc = 0x3A5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D50u;
        // 0x3a5d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5D58u;
        goto label_3a5d58;
    }
    ctx->pc = 0x3A5D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5D58u);
        ctx->pc = 0x3A5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D50u;
        // 0x3a5d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5D50u, 0x3A5D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5D58u;
label_3a5d58:
    // 0x3a5d58: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a5d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a5d5c:
    // 0x3a5d5c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a5d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a5d60:
    // 0x3a5d60: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3a5d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a5d64:
    // 0x3a5d64: 0xa0f809  jalr        $a1
label_3a5d68:
    if (ctx->pc == 0x3A5D68u) {
        ctx->pc = 0x3A5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D64u;
        // 0x3a5d68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5D6Cu;
        goto label_3a5d6c;
    }
    ctx->pc = 0x3A5D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5D6Cu);
        ctx->pc = 0x3A5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D64u;
        // 0x3a5d68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5D64u, 0x3A5D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5D6Cu;
label_3a5d6c:
    // 0x3a5d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5d70:
    // 0x3a5d70: 0xc115ad6  jal         func_456B58
label_3a5d74:
    if (ctx->pc == 0x3A5D74u) {
        ctx->pc = 0x3A5D78u;
        goto label_3a5d78;
    }
    ctx->pc = 0x3A5D70u;
    SET_GPR_U32(ctx, 31, 0x3A5D78u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A5D70u, 0x3A5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5D78u;
label_3a5d78:
    // 0x3a5d78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a5d7c:
    // 0x3a5d7c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a5d7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a5d80:
    // 0x3a5d80: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a5d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a5d84:
    // 0x3a5d84: 0xa0f809  jalr        $a1
label_3a5d88:
    if (ctx->pc == 0x3A5D88u) {
        ctx->pc = 0x3A5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D84u;
        // 0x3a5d88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5D8Cu;
        goto label_3a5d8c;
    }
    ctx->pc = 0x3A5D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A5D8Cu);
        ctx->pc = 0x3A5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D84u;
        // 0x3a5d88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5D84u, 0x3A5D8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5D8Cu;
label_3a5d8c:
    // 0x3a5d8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a5d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a5d90:
    // 0x3a5d90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a5d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a5d94:
    // 0x3a5d94: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a5d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a5d98:
    // 0x3a5d98: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a5d98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a5d9c:
    // 0x3a5d9c: 0xc0f809  jalr        $a2
label_3a5da0:
    if (ctx->pc == 0x3A5DA0u) {
        ctx->pc = 0x3A5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D9Cu;
        // 0x3a5da0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5DA4u;
        goto label_3a5da4;
    }
    ctx->pc = 0x3A5D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A5DA4u);
        ctx->pc = 0x3A5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5D9Cu;
        // 0x3a5da0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5D9Cu, 0x3A5DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5DA4u;
label_3a5da4:
    // 0x3a5da4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5da8:
    // 0x3a5da8: 0x8f845a68  lw          $a0, 0x5A68($gp)
    ctx->pc = 0x3a5da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23144)));
label_3a5dac:
    // 0x3a5dac: 0xc115d5a  jal         func_457568
label_3a5db0:
    if (ctx->pc == 0x3A5DB0u) {
        ctx->pc = 0x3A5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5DACu;
        // 0x3a5db0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5DB4u;
        goto label_3a5db4;
    }
    ctx->pc = 0x3A5DACu;
    SET_GPR_U32(ctx, 31, 0x3A5DB4u);
    ctx->pc = 0x3A5DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5DACu;
    // 0x3a5db0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3A5DACu, 0x3A5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5DB4u;
label_3a5db4:
    // 0x3a5db4: 0xaf905a68  sw          $s0, 0x5A68($gp)
    ctx->pc = 0x3a5db4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23144), GPR_U32(ctx, 16));
label_3a5db8:
    // 0x3a5db8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a5db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5dbc:
    // 0x3a5dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5dc0:
    // 0x3a5dc0: 0x3e00008  jr          $ra
label_3a5dc4:
    if (ctx->pc == 0x3A5DC4u) {
        ctx->pc = 0x3A5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5DC0u;
        // 0x3a5dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5DC8u;
        goto label_fallthrough_0x3a5dc0;
    }
    ctx->pc = 0x3A5DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5DC0u;
        // 0x3a5dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a5dc0:
    ctx->pc = 0x3A5DC8u;
}
