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

// Function: FUN_003c0c48
// Address: 0x3c0c48 - 0x3c0c98
void FUN_003c0c48_0x3c0c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0c48_0x3c0c48");
#endif

    switch (ctx->pc) {
        case 0x3c0c48u: goto label_3c0c48;
        case 0x3c0c4cu: goto label_3c0c4c;
        case 0x3c0c50u: goto label_3c0c50;
        case 0x3c0c54u: goto label_3c0c54;
        case 0x3c0c58u: goto label_3c0c58;
        case 0x3c0c5cu: goto label_3c0c5c;
        case 0x3c0c60u: goto label_3c0c60;
        case 0x3c0c64u: goto label_3c0c64;
        case 0x3c0c68u: goto label_3c0c68;
        case 0x3c0c6cu: goto label_3c0c6c;
        case 0x3c0c70u: goto label_3c0c70;
        case 0x3c0c74u: goto label_3c0c74;
        case 0x3c0c78u: goto label_3c0c78;
        case 0x3c0c7cu: goto label_3c0c7c;
        case 0x3c0c80u: goto label_3c0c80;
        case 0x3c0c84u: goto label_3c0c84;
        case 0x3c0c88u: goto label_3c0c88;
        case 0x3c0c8cu: goto label_3c0c8c;
        case 0x3c0c90u: goto label_3c0c90;
        case 0x3c0c94u: goto label_3c0c94;
        default: break;
    }

    ctx->pc = 0x3c0c48u;

label_3c0c48:
    // 0x3c0c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c0c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c0c4c:
    // 0x3c0c4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c0c50:
    // 0x3c0c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0c54:
    // 0x3c0c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c0c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0c58:
    // 0x3c0c58: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c0c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c0c5c:
    // 0x3c0c5c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_3c0c60:
    if (ctx->pc == 0x3C0C60u) {
        ctx->pc = 0x3C0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C5Cu;
        // 0x3c0c60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C64u;
        goto label_3c0c64;
    }
    ctx->pc = 0x3C0C5Cu;
    {
        const bool branch_taken_0x3c0c5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c0c5c) {
            ctx->pc = 0x3C0C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0C5Cu;
            // 0x3c0c60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0C8Cu;
            goto label_3c0c8c;
        }
    }
    ctx->pc = 0x3C0C64u;
label_3c0c64:
    // 0x3c0c64: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c0c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c0c68:
    // 0x3c0c68: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c0c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c0c6c:
    // 0x3c0c6c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c0c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c0c70:
    // 0x3c0c70: 0x60f809  jalr        $v1
label_3c0c74:
    if (ctx->pc == 0x3C0C74u) {
        ctx->pc = 0x3C0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C70u;
        // 0x3c0c74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C78u;
        goto label_3c0c78;
    }
    ctx->pc = 0x3C0C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C0C78u);
        ctx->pc = 0x3C0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C70u;
        // 0x3c0c74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0C70u, 0x3C0C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0C78u;
label_3c0c78:
    // 0x3c0c78: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3c0c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c0c7c:
    // 0x3c0c7c: 0xc115d5a  jal         func_457568
label_3c0c80:
    if (ctx->pc == 0x3C0C80u) {
        ctx->pc = 0x3C0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C7Cu;
        // 0x3c0c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C84u;
        goto label_3c0c84;
    }
    ctx->pc = 0x3C0C7Cu;
    SET_GPR_U32(ctx, 31, 0x3C0C84u);
    ctx->pc = 0x3C0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0C7Cu;
    // 0x3c0c80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0C7Cu, 0x3C0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0C84u;
label_3c0c84:
    // 0x3c0c84: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3c0c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3c0c88:
    // 0x3c0c88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c0c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0c8c:
    // 0x3c0c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0c90:
    // 0x3c0c90: 0x3e00008  jr          $ra
label_3c0c94:
    if (ctx->pc == 0x3C0C94u) {
        ctx->pc = 0x3C0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C90u;
        // 0x3c0c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C98u;
        goto label_fallthrough_0x3c0c90;
    }
    ctx->pc = 0x3C0C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C90u;
        // 0x3c0c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0c90:
    ctx->pc = 0x3C0C98u;
}
