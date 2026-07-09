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

// Function: FUN_00392d38
// Address: 0x392d38 - 0x392db0
void FUN_00392d38_0x392d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392d38_0x392d38");
#endif

    switch (ctx->pc) {
        case 0x392d38u: goto label_392d38;
        case 0x392d3cu: goto label_392d3c;
        case 0x392d40u: goto label_392d40;
        case 0x392d44u: goto label_392d44;
        case 0x392d48u: goto label_392d48;
        case 0x392d4cu: goto label_392d4c;
        case 0x392d50u: goto label_392d50;
        case 0x392d54u: goto label_392d54;
        case 0x392d58u: goto label_392d58;
        case 0x392d5cu: goto label_392d5c;
        case 0x392d60u: goto label_392d60;
        case 0x392d64u: goto label_392d64;
        case 0x392d68u: goto label_392d68;
        case 0x392d6cu: goto label_392d6c;
        case 0x392d70u: goto label_392d70;
        case 0x392d74u: goto label_392d74;
        case 0x392d78u: goto label_392d78;
        case 0x392d7cu: goto label_392d7c;
        case 0x392d80u: goto label_392d80;
        case 0x392d84u: goto label_392d84;
        case 0x392d88u: goto label_392d88;
        case 0x392d8cu: goto label_392d8c;
        case 0x392d90u: goto label_392d90;
        case 0x392d94u: goto label_392d94;
        case 0x392d98u: goto label_392d98;
        case 0x392d9cu: goto label_392d9c;
        case 0x392da0u: goto label_392da0;
        case 0x392da4u: goto label_392da4;
        case 0x392da8u: goto label_392da8;
        case 0x392dacu: goto label_392dac;
        default: break;
    }

    ctx->pc = 0x392d38u;

label_392d38:
    // 0x392d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_392d3c:
    // 0x392d3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x392d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392d40:
    // 0x392d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392d44:
    // 0x392d44: 0xc0e4764  jal         func_391D90
label_392d48:
    if (ctx->pc == 0x392D48u) {
        ctx->pc = 0x392D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D44u;
        // 0x392d48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D4Cu;
        goto label_392d4c;
    }
    ctx->pc = 0x392D44u;
    SET_GPR_U32(ctx, 31, 0x392D4Cu);
    ctx->pc = 0x392D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392D44u;
    // 0x392d48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392D44u, 0x392D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392D4Cu;
label_392d4c:
    // 0x392d4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392d4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392d50:
    // 0x392d50: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392d54:
    // 0x392d54: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392d54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392d58:
    // 0x392d58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_392d5c:
    if (ctx->pc == 0x392D5Cu) {
        ctx->pc = 0x392D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D58u;
        // 0x392d5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D60u;
        goto label_392d60;
    }
    ctx->pc = 0x392D58u;
    {
        const bool branch_taken_0x392d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D58u;
        // 0x392d5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392d58) {
            ctx->pc = 0x392D9Cu;
            goto label_392d9c;
        }
    }
    ctx->pc = 0x392D60u;
label_392d60:
    // 0x392d60: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_392d64:
    // 0x392d64: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392d68:
    // 0x392d68: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392d6c:
    // 0x392d6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392d70:
    // 0x392d70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392d74:
    // 0x392d74: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392d78:
    // 0x392d78: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
label_392d7c:
    if (ctx->pc == 0x392D7Cu) {
        ctx->pc = 0x392D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D78u;
        // 0x392d7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D80u;
        goto label_392d80;
    }
    ctx->pc = 0x392D78u;
    {
        const bool branch_taken_0x392d78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D78u;
        // 0x392d7c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392d78) {
            ctx->pc = 0x392DA0u;
            goto label_392da0;
        }
    }
    ctx->pc = 0x392D80u;
label_392d80:
    // 0x392d80: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x392d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392d84:
    // 0x392d84: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x392d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392d88:
    // 0x392d88: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x392d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_392d8c:
    // 0x392d8c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x392d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_392d90:
    // 0x392d90: 0x40f809  jalr        $v0
label_392d94:
    if (ctx->pc == 0x392D94u) {
        ctx->pc = 0x392D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D90u;
        // 0x392d94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392D98u;
        goto label_392d98;
    }
    ctx->pc = 0x392D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392D98u);
        ctx->pc = 0x392D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392D90u;
        // 0x392d94: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392D90u, 0x392D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392D98u;
label_392d98:
    // 0x392d98: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x392d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392d9c:
    // 0x392d9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x392d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392da0:
    // 0x392da0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x392da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_392da4:
    // 0x392da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392da8:
    // 0x392da8: 0x3e00008  jr          $ra
label_392dac:
    if (ctx->pc == 0x392DACu) {
        ctx->pc = 0x392DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DA8u;
        // 0x392dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392DB0u;
        goto label_fallthrough_0x392da8;
    }
    ctx->pc = 0x392DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392DA8u;
        // 0x392dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392da8:
    ctx->pc = 0x392DB0u;
}
