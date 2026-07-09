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

// Function: FUN_003b0d30
// Address: 0x3b0d30 - 0x3b0db0
void FUN_003b0d30_0x3b0d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0d30_0x3b0d30");
#endif

    switch (ctx->pc) {
        case 0x3b0d30u: goto label_3b0d30;
        case 0x3b0d34u: goto label_3b0d34;
        case 0x3b0d38u: goto label_3b0d38;
        case 0x3b0d3cu: goto label_3b0d3c;
        case 0x3b0d40u: goto label_3b0d40;
        case 0x3b0d44u: goto label_3b0d44;
        case 0x3b0d48u: goto label_3b0d48;
        case 0x3b0d4cu: goto label_3b0d4c;
        case 0x3b0d50u: goto label_3b0d50;
        case 0x3b0d54u: goto label_3b0d54;
        case 0x3b0d58u: goto label_3b0d58;
        case 0x3b0d5cu: goto label_3b0d5c;
        case 0x3b0d60u: goto label_3b0d60;
        case 0x3b0d64u: goto label_3b0d64;
        case 0x3b0d68u: goto label_3b0d68;
        case 0x3b0d6cu: goto label_3b0d6c;
        case 0x3b0d70u: goto label_3b0d70;
        case 0x3b0d74u: goto label_3b0d74;
        case 0x3b0d78u: goto label_3b0d78;
        case 0x3b0d7cu: goto label_3b0d7c;
        case 0x3b0d80u: goto label_3b0d80;
        case 0x3b0d84u: goto label_3b0d84;
        case 0x3b0d88u: goto label_3b0d88;
        case 0x3b0d8cu: goto label_3b0d8c;
        case 0x3b0d90u: goto label_3b0d90;
        case 0x3b0d94u: goto label_3b0d94;
        case 0x3b0d98u: goto label_3b0d98;
        case 0x3b0d9cu: goto label_3b0d9c;
        case 0x3b0da0u: goto label_3b0da0;
        case 0x3b0da4u: goto label_3b0da4;
        case 0x3b0da8u: goto label_3b0da8;
        case 0x3b0dacu: goto label_3b0dac;
        default: break;
    }

    ctx->pc = 0x3b0d30u;

label_3b0d30:
    // 0x3b0d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b0d34:
    // 0x3b0d34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b0d38:
    // 0x3b0d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0d3c:
    // 0x3b0d3c: 0xc0df54c  jal         func_37D530
label_3b0d40:
    if (ctx->pc == 0x3B0D40u) {
        ctx->pc = 0x3B0D44u;
        goto label_3b0d44;
    }
    ctx->pc = 0x3B0D3Cu;
    SET_GPR_U32(ctx, 31, 0x3B0D44u);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3B0D3Cu, 0x3B0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0D44u;
label_3b0d44:
    // 0x3b0d44: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b0d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b0d48:
    // 0x3b0d48: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0d48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0d4c:
    // 0x3b0d4c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3b0d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0d50:
    // 0x3b0d50: 0xa0f809  jalr        $a1
label_3b0d54:
    if (ctx->pc == 0x3B0D54u) {
        ctx->pc = 0x3B0D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D50u;
        // 0x3b0d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0D58u;
        goto label_3b0d58;
    }
    ctx->pc = 0x3B0D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B0D58u);
        ctx->pc = 0x3B0D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D50u;
        // 0x3b0d54: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0D50u, 0x3B0D58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0D58u;
label_3b0d58:
    // 0x3b0d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b0d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0d5c:
    // 0x3b0d5c: 0x8f853084  lw          $a1, 0x3084($gp)
    ctx->pc = 0x3b0d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12420)));
label_3b0d60:
    // 0x3b0d60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b0d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b0d64:
    // 0x3b0d64: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3b0d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3b0d68:
    // 0x3b0d68: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b0d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b0d6c:
    // 0x3b0d6c: 0x40f809  jalr        $v0
label_3b0d70:
    if (ctx->pc == 0x3B0D70u) {
        ctx->pc = 0x3B0D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D6Cu;
        // 0x3b0d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0D74u;
        goto label_3b0d74;
    }
    ctx->pc = 0x3B0D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0D74u);
        ctx->pc = 0x3B0D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D6Cu;
        // 0x3b0d70: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0D6Cu, 0x3B0D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0D74u;
label_3b0d74:
    // 0x3b0d74: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0d78:
    // 0x3b0d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0d7c:
    // 0x3b0d7c: 0xc0dfde4  jal         func_37F790
label_3b0d80:
    if (ctx->pc == 0x3B0D80u) {
        ctx->pc = 0x3B0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D7Cu;
        // 0x3b0d80: 0x24a57790  addiu       $a1, $a1, 0x7790 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0D84u;
        goto label_3b0d84;
    }
    ctx->pc = 0x3B0D7Cu;
    SET_GPR_U32(ctx, 31, 0x3B0D84u);
    ctx->pc = 0x3B0D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0D7Cu;
    // 0x3b0d80: 0x24a57790  addiu       $a1, $a1, 0x7790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3B0D7Cu, 0x3B0D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0D84u;
label_3b0d84:
    // 0x3b0d84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3b0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b0d88:
    // 0x3b0d88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b0d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3b0d8c:
    // 0x3b0d8c: 0x24a57768  addiu       $a1, $a1, 0x7768
    ctx->pc = 0x3b0d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30568));
label_3b0d90:
    // 0x3b0d90: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3b0d90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3b0d94:
    // 0x3b0d94: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3b0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3b0d98:
    // 0x3b0d98: 0x40f809  jalr        $v0
label_3b0d9c:
    if (ctx->pc == 0x3B0D9Cu) {
        ctx->pc = 0x3B0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D98u;
        // 0x3b0d9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0DA0u;
        goto label_3b0da0;
    }
    ctx->pc = 0x3B0D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0DA0u);
        ctx->pc = 0x3B0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0D98u;
        // 0x3b0d9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0D98u, 0x3B0DA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0DA0u;
label_3b0da0:
    // 0x3b0da0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0da0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0da4:
    // 0x3b0da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0da8:
    // 0x3b0da8: 0x3e00008  jr          $ra
label_3b0dac:
    if (ctx->pc == 0x3B0DACu) {
        ctx->pc = 0x3B0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0DA8u;
        // 0x3b0dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0DB0u;
        goto label_fallthrough_0x3b0da8;
    }
    ctx->pc = 0x3B0DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0DA8u;
        // 0x3b0dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0da8:
    ctx->pc = 0x3B0DB0u;
}
