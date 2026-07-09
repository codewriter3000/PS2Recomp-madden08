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

// Function: FUN_00460c20
// Address: 0x460c20 - 0x460c90
void FUN_00460c20_0x460c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00460c20_0x460c20");
#endif

    switch (ctx->pc) {
        case 0x460c20u: goto label_460c20;
        case 0x460c24u: goto label_460c24;
        case 0x460c28u: goto label_460c28;
        case 0x460c2cu: goto label_460c2c;
        case 0x460c30u: goto label_460c30;
        case 0x460c34u: goto label_460c34;
        case 0x460c38u: goto label_460c38;
        case 0x460c3cu: goto label_460c3c;
        case 0x460c40u: goto label_460c40;
        case 0x460c44u: goto label_460c44;
        case 0x460c48u: goto label_460c48;
        case 0x460c4cu: goto label_460c4c;
        case 0x460c50u: goto label_460c50;
        case 0x460c54u: goto label_460c54;
        case 0x460c58u: goto label_460c58;
        case 0x460c5cu: goto label_460c5c;
        case 0x460c60u: goto label_460c60;
        case 0x460c64u: goto label_460c64;
        case 0x460c68u: goto label_460c68;
        case 0x460c6cu: goto label_460c6c;
        case 0x460c70u: goto label_460c70;
        case 0x460c74u: goto label_460c74;
        case 0x460c78u: goto label_460c78;
        case 0x460c7cu: goto label_460c7c;
        case 0x460c80u: goto label_460c80;
        case 0x460c84u: goto label_460c84;
        case 0x460c88u: goto label_460c88;
        case 0x460c8cu: goto label_460c8c;
        default: break;
    }

    ctx->pc = 0x460c20u;

label_460c20:
    // 0x460c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x460c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_460c24:
    // 0x460c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x460c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_460c28:
    // 0x460c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x460c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_460c2c:
    // 0x460c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x460c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_460c30:
    // 0x460c30: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x460c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_460c34:
    // 0x460c34: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_460c38:
    if (ctx->pc == 0x460C38u) {
        ctx->pc = 0x460C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C34u;
        // 0x460c38: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C3Cu;
        goto label_460c3c;
    }
    ctx->pc = 0x460C34u;
    {
        const bool branch_taken_0x460c34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x460C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C34u;
        // 0x460c38: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x460c34) {
            ctx->pc = 0x460C6Cu;
            goto label_460c6c;
        }
    }
    ctx->pc = 0x460C3Cu;
label_460c3c:
    // 0x460c3c: 0xc1003a8  jal         func_400EA0
label_460c40:
    if (ctx->pc == 0x460C40u) {
        ctx->pc = 0x460C44u;
        goto label_460c44;
    }
    ctx->pc = 0x460C3Cu;
    SET_GPR_U32(ctx, 31, 0x460C44u);
    ctx->pc = 0x400EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400EA0u, 0x460C3Cu, 0x460C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460C44u;
label_460c44:
    // 0x460c44: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_460c48:
    if (ctx->pc == 0x460C48u) {
        ctx->pc = 0x460C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C44u;
        // 0x460c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C4Cu;
        goto label_460c4c;
    }
    ctx->pc = 0x460C44u;
    {
        const bool branch_taken_0x460c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x460c44) {
            ctx->pc = 0x460C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x460C44u;
            // 0x460c48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x460C80u;
            goto label_460c80;
        }
    }
    ctx->pc = 0x460C4Cu;
label_460c4c:
    // 0x460c4c: 0x8e05044c  lw          $a1, 0x44C($s0)
    ctx->pc = 0x460c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1100)));
label_460c50:
    // 0x460c50: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x460c50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_460c54:
    // 0x460c54: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x460c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_460c58:
    // 0x460c58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x460c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_460c5c:
    // 0x460c5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x460c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_460c60:
    // 0x460c60: 0x60f809  jalr        $v1
label_460c64:
    if (ctx->pc == 0x460C64u) {
        ctx->pc = 0x460C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C60u;
        // 0x460c64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C68u;
        goto label_460c68;
    }
    ctx->pc = 0x460C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x460C68u);
        ctx->pc = 0x460C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C60u;
        // 0x460c64: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460C60u, 0x460C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x460C68u;
label_460c68:
    // 0x460c68: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x460c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_460c6c:
    // 0x460c6c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x460c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_460c70:
    // 0x460c70: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x460c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_460c74:
    // 0x460c74: 0xc115e5a  jal         func_457968
label_460c78:
    if (ctx->pc == 0x460C78u) {
        ctx->pc = 0x460C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C74u;
        // 0x460c78: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C7Cu;
        goto label_460c7c;
    }
    ctx->pc = 0x460C74u;
    SET_GPR_U32(ctx, 31, 0x460C7Cu);
    ctx->pc = 0x460C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x460C74u;
    // 0x460c78: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x460C74u, 0x460C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x460C7Cu;
label_460c7c:
    // 0x460c7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x460c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_460c80:
    // 0x460c80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x460c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_460c84:
    // 0x460c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x460c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_460c88:
    // 0x460c88: 0x3e00008  jr          $ra
label_460c8c:
    if (ctx->pc == 0x460C8Cu) {
        ctx->pc = 0x460C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C88u;
        // 0x460c8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x460C90u;
        goto label_fallthrough_0x460c88;
    }
    ctx->pc = 0x460C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x460C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x460C88u;
        // 0x460c8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x460C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x460c88:
    ctx->pc = 0x460C90u;
}
