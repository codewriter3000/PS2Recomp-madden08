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

// Function: FUN_00392c28
// Address: 0x392c28 - 0x392cb0
void FUN_00392c28_0x392c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392c28_0x392c28");
#endif

    switch (ctx->pc) {
        case 0x392c28u: goto label_392c28;
        case 0x392c2cu: goto label_392c2c;
        case 0x392c30u: goto label_392c30;
        case 0x392c34u: goto label_392c34;
        case 0x392c38u: goto label_392c38;
        case 0x392c3cu: goto label_392c3c;
        case 0x392c40u: goto label_392c40;
        case 0x392c44u: goto label_392c44;
        case 0x392c48u: goto label_392c48;
        case 0x392c4cu: goto label_392c4c;
        case 0x392c50u: goto label_392c50;
        case 0x392c54u: goto label_392c54;
        case 0x392c58u: goto label_392c58;
        case 0x392c5cu: goto label_392c5c;
        case 0x392c60u: goto label_392c60;
        case 0x392c64u: goto label_392c64;
        case 0x392c68u: goto label_392c68;
        case 0x392c6cu: goto label_392c6c;
        case 0x392c70u: goto label_392c70;
        case 0x392c74u: goto label_392c74;
        case 0x392c78u: goto label_392c78;
        case 0x392c7cu: goto label_392c7c;
        case 0x392c80u: goto label_392c80;
        case 0x392c84u: goto label_392c84;
        case 0x392c88u: goto label_392c88;
        case 0x392c8cu: goto label_392c8c;
        case 0x392c90u: goto label_392c90;
        case 0x392c94u: goto label_392c94;
        case 0x392c98u: goto label_392c98;
        case 0x392c9cu: goto label_392c9c;
        case 0x392ca0u: goto label_392ca0;
        case 0x392ca4u: goto label_392ca4;
        case 0x392ca8u: goto label_392ca8;
        case 0x392cacu: goto label_392cac;
        default: break;
    }

    ctx->pc = 0x392c28u;

label_392c28:
    // 0x392c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_392c2c:
    // 0x392c2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x392c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_392c30:
    // 0x392c30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x392c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_392c34:
    // 0x392c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392c38:
    // 0x392c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392c3c:
    // 0x392c3c: 0xc0e4764  jal         func_391D90
label_392c40:
    if (ctx->pc == 0x392C40u) {
        ctx->pc = 0x392C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C3Cu;
        // 0x392c40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C44u;
        goto label_392c44;
    }
    ctx->pc = 0x392C3Cu;
    SET_GPR_U32(ctx, 31, 0x392C44u);
    ctx->pc = 0x392C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392C3Cu;
    // 0x392c40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392C3Cu, 0x392C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392C44u;
label_392c44:
    // 0x392c44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392c44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392c48:
    // 0x392c48: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392c4c:
    // 0x392c4c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392c50:
    // 0x392c50: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_392c54:
    if (ctx->pc == 0x392C54u) {
        ctx->pc = 0x392C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C50u;
        // 0x392c54: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C58u;
        goto label_392c58;
    }
    ctx->pc = 0x392C50u;
    {
        const bool branch_taken_0x392c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C50u;
        // 0x392c54: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c50) {
            ctx->pc = 0x392C98u;
            goto label_392c98;
        }
    }
    ctx->pc = 0x392C58u;
label_392c58:
    // 0x392c58: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392c5c:
    // 0x392c5c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392c5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392c60:
    // 0x392c60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x392c60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_392c64:
    // 0x392c64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392c68:
    // 0x392c68: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392c6c:
    // 0x392c6c: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
label_392c70:
    if (ctx->pc == 0x392C70u) {
        ctx->pc = 0x392C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C6Cu;
        // 0x392c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C74u;
        goto label_392c74;
    }
    ctx->pc = 0x392C6Cu;
    {
        const bool branch_taken_0x392c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C6Cu;
        // 0x392c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c6c) {
            ctx->pc = 0x392C9Cu;
            goto label_392c9c;
        }
    }
    ctx->pc = 0x392C74u;
label_392c74:
    // 0x392c74: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x392c74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_392c78:
    // 0x392c78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x392c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392c7c:
    // 0x392c7c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x392c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_392c80:
    // 0x392c80: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x392c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_392c84:
    // 0x392c84: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x392c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_392c88:
    // 0x392c88: 0x40f809  jalr        $v0
label_392c8c:
    if (ctx->pc == 0x392C8Cu) {
        ctx->pc = 0x392C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C88u;
        // 0x392c8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C90u;
        goto label_392c90;
    }
    ctx->pc = 0x392C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392C90u);
        ctx->pc = 0x392C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C88u;
        // 0x392c8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392C88u, 0x392C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392C90u;
label_392c90:
    // 0x392c90: 0x10000003  b           . + 4 + (0x3 << 2)
label_392c94:
    if (ctx->pc == 0x392C94u) {
        ctx->pc = 0x392C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C90u;
        // 0x392c94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392C98u;
        goto label_392c98;
    }
    ctx->pc = 0x392C90u;
    {
        const bool branch_taken_0x392c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x392C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392C90u;
        // 0x392c94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392c90) {
            ctx->pc = 0x392CA0u;
            goto label_392ca0;
        }
    }
    ctx->pc = 0x392C98u;
label_392c98:
    // 0x392c98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x392c98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_392c9c:
    // 0x392c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x392c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392ca0:
    // 0x392ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x392ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392ca4:
    // 0x392ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392ca8:
    // 0x392ca8: 0x3e00008  jr          $ra
label_392cac:
    if (ctx->pc == 0x392CACu) {
        ctx->pc = 0x392CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392CA8u;
        // 0x392cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392CB0u;
        goto label_fallthrough_0x392ca8;
    }
    ctx->pc = 0x392CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392CA8u;
        // 0x392cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392ca8:
    ctx->pc = 0x392CB0u;
}
