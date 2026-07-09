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

// Function: FUN_003b4c30
// Address: 0x3b4c30 - 0x3b4ca0
void FUN_003b4c30_0x3b4c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b4c30_0x3b4c30");
#endif

    switch (ctx->pc) {
        case 0x3b4c30u: goto label_3b4c30;
        case 0x3b4c34u: goto label_3b4c34;
        case 0x3b4c38u: goto label_3b4c38;
        case 0x3b4c3cu: goto label_3b4c3c;
        case 0x3b4c40u: goto label_3b4c40;
        case 0x3b4c44u: goto label_3b4c44;
        case 0x3b4c48u: goto label_3b4c48;
        case 0x3b4c4cu: goto label_3b4c4c;
        case 0x3b4c50u: goto label_3b4c50;
        case 0x3b4c54u: goto label_3b4c54;
        case 0x3b4c58u: goto label_3b4c58;
        case 0x3b4c5cu: goto label_3b4c5c;
        case 0x3b4c60u: goto label_3b4c60;
        case 0x3b4c64u: goto label_3b4c64;
        case 0x3b4c68u: goto label_3b4c68;
        case 0x3b4c6cu: goto label_3b4c6c;
        case 0x3b4c70u: goto label_3b4c70;
        case 0x3b4c74u: goto label_3b4c74;
        case 0x3b4c78u: goto label_3b4c78;
        case 0x3b4c7cu: goto label_3b4c7c;
        case 0x3b4c80u: goto label_3b4c80;
        case 0x3b4c84u: goto label_3b4c84;
        case 0x3b4c88u: goto label_3b4c88;
        case 0x3b4c8cu: goto label_3b4c8c;
        case 0x3b4c90u: goto label_3b4c90;
        case 0x3b4c94u: goto label_3b4c94;
        case 0x3b4c98u: goto label_3b4c98;
        case 0x3b4c9cu: goto label_3b4c9c;
        default: break;
    }

    ctx->pc = 0x3b4c30u;

label_3b4c30:
    // 0x3b4c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b4c34:
    // 0x3b4c34: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x3b4c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b4c38:
    // 0x3b4c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4c3c:
    // 0x3b4c3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b4c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4c40:
    // 0x3b4c40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3b4c40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c44:
    // 0x3b4c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4c48:
    // 0x3b4c48: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x3b4c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b4c4c:
    // 0x3b4c4c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x3b4c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_3b4c50:
    // 0x3b4c50: 0x84c40010  lh          $a0, 0x10($a2)
    ctx->pc = 0x3b4c50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
label_3b4c54:
    // 0x3b4c54: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3b4c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3b4c58:
    // 0x3b4c58: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x3b4c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_3b4c5c:
    // 0x3b4c5c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x3b4c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_3b4c60:
    // 0x3b4c60: 0x40f809  jalr        $v0
label_3b4c64:
    if (ctx->pc == 0x3B4C64u) {
        ctx->pc = 0x3B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C60u;
        // 0x3b4c64: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C68u;
        goto label_3b4c68;
    }
    ctx->pc = 0x3B4C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B4C68u);
        ctx->pc = 0x3B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C60u;
        // 0x3b4c64: 0x8c7000ac  lw          $s0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C60u, 0x3B4C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4C68u;
label_3b4c68:
    // 0x3b4c68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b4c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c6c:
    // 0x3b4c6c: 0xc0fa7a4  jal         func_3E9E90
label_3b4c70:
    if (ctx->pc == 0x3B4C70u) {
        ctx->pc = 0x3B4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C6Cu;
        // 0x3b4c70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C74u;
        goto label_3b4c74;
    }
    ctx->pc = 0x3B4C6Cu;
    SET_GPR_U32(ctx, 31, 0x3B4C74u);
    ctx->pc = 0x3B4C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4C6Cu;
    // 0x3b4c70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3B4C6Cu, 0x3B4C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4C74u;
label_3b4c74:
    // 0x3b4c74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b4c78:
    if (ctx->pc == 0x3B4C78u) {
        ctx->pc = 0x3B4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C74u;
        // 0x3b4c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C7Cu;
        goto label_3b4c7c;
    }
    ctx->pc = 0x3B4C74u;
    {
        const bool branch_taken_0x3b4c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C74u;
        // 0x3b4c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4c74) {
            ctx->pc = 0x3B4C88u;
            goto label_3b4c88;
        }
    }
    ctx->pc = 0x3B4C7Cu;
label_3b4c7c:
    // 0x3b4c7c: 0xc0fa5e8  jal         func_3E97A0
label_3b4c80:
    if (ctx->pc == 0x3B4C80u) {
        ctx->pc = 0x3B4C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C7Cu;
        // 0x3b4c80: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4C84u;
        goto label_3b4c84;
    }
    ctx->pc = 0x3B4C7Cu;
    SET_GPR_U32(ctx, 31, 0x3B4C84u);
    ctx->pc = 0x3B4C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4C7Cu;
    // 0x3b4c80: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97A0u, 0x3B4C7Cu, 0x3B4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4C84u;
label_3b4c84:
    // 0x3b4c84: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x3b4c84u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3b4c88:
    // 0x3b4c88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3b4c88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4c8c:
    // 0x3b4c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b4c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b4c90:
    // 0x3b4c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b4c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4c94:
    // 0x3b4c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4c98:
    // 0x3b4c98: 0x3e00008  jr          $ra
label_3b4c9c:
    if (ctx->pc == 0x3B4C9Cu) {
        ctx->pc = 0x3B4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C98u;
        // 0x3b4c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4CA0u;
        goto label_fallthrough_0x3b4c98;
    }
    ctx->pc = 0x3B4C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4C98u;
        // 0x3b4c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4c98:
    ctx->pc = 0x3B4CA0u;
}
