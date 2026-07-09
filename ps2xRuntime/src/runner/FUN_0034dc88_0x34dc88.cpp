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

// Function: FUN_0034dc88
// Address: 0x34dc88 - 0x34dcdc
void FUN_0034dc88_0x34dc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034dc88_0x34dc88");
#endif

    switch (ctx->pc) {
        case 0x34dc88u: goto label_34dc88;
        case 0x34dc8cu: goto label_34dc8c;
        case 0x34dc90u: goto label_34dc90;
        case 0x34dc94u: goto label_34dc94;
        case 0x34dc98u: goto label_34dc98;
        case 0x34dc9cu: goto label_34dc9c;
        case 0x34dca0u: goto label_34dca0;
        case 0x34dca4u: goto label_34dca4;
        case 0x34dca8u: goto label_34dca8;
        case 0x34dcacu: goto label_34dcac;
        case 0x34dcb0u: goto label_34dcb0;
        case 0x34dcb4u: goto label_34dcb4;
        case 0x34dcb8u: goto label_34dcb8;
        case 0x34dcbcu: goto label_34dcbc;
        case 0x34dcc0u: goto label_34dcc0;
        case 0x34dcc4u: goto label_34dcc4;
        case 0x34dcc8u: goto label_34dcc8;
        case 0x34dcccu: goto label_34dccc;
        case 0x34dcd0u: goto label_34dcd0;
        case 0x34dcd4u: goto label_34dcd4;
        case 0x34dcd8u: goto label_34dcd8;
        default: break;
    }

    ctx->pc = 0x34dc88u;

label_34dc88:
    // 0x34dc88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34dc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34dc8c:
    // 0x34dc8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34dc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34dc90:
    // 0x34dc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dc94:
    // 0x34dc94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34dc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34dc98:
    // 0x34dc98: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x34dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_34dc9c:
    // 0x34dc9c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_34dca0:
    if (ctx->pc == 0x34DCA0u) {
        ctx->pc = 0x34DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DC9Cu;
        // 0x34dca0: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCA4u;
        goto label_34dca4;
    }
    ctx->pc = 0x34DC9Cu;
    {
        const bool branch_taken_0x34dc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34dc9c) {
            ctx->pc = 0x34DCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DC9Cu;
            // 0x34dca0: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DCC0u;
            goto label_34dcc0;
        }
    }
    ctx->pc = 0x34DCA4u;
label_34dca4:
    // 0x34dca4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x34dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34dca8:
    // 0x34dca8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34dca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34dcac:
    // 0x34dcac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34dcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34dcb0:
    // 0x34dcb0: 0x60f809  jalr        $v1
label_34dcb4:
    if (ctx->pc == 0x34DCB4u) {
        ctx->pc = 0x34DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB0u;
        // 0x34dcb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCB8u;
        goto label_34dcb8;
    }
    ctx->pc = 0x34DCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DCB8u);
        ctx->pc = 0x34DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB0u;
        // 0x34dcb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DCB0u, 0x34DCB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DCB8u;
label_34dcb8:
    // 0x34dcb8: 0x10000004  b           . + 4 + (0x4 << 2)
label_34dcbc:
    if (ctx->pc == 0x34DCBCu) {
        ctx->pc = 0x34DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB8u;
        // 0x34dcbc: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCC0u;
        goto label_34dcc0;
    }
    ctx->pc = 0x34DCB8u;
    {
        const bool branch_taken_0x34dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCB8u;
        // 0x34dcbc: 0xae000054  sw          $zero, 0x54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dcb8) {
            ctx->pc = 0x34DCCCu;
            goto label_34dccc;
        }
    }
    ctx->pc = 0x34DCC0u;
label_34dcc0:
    // 0x34dcc0: 0xc115d5a  jal         func_457568
label_34dcc4:
    if (ctx->pc == 0x34DCC4u) {
        ctx->pc = 0x34DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCC0u;
        // 0x34dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCC8u;
        goto label_34dcc8;
    }
    ctx->pc = 0x34DCC0u;
    SET_GPR_U32(ctx, 31, 0x34DCC8u);
    ctx->pc = 0x34DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DCC0u;
    // 0x34dcc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34DCC0u, 0x34DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DCC8u;
label_34dcc8:
    // 0x34dcc8: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34dcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34dccc:
    // 0x34dccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34dcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dcd0:
    // 0x34dcd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dcd4:
    // 0x34dcd4: 0x3e00008  jr          $ra
label_34dcd8:
    if (ctx->pc == 0x34DCD8u) {
        ctx->pc = 0x34DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCD4u;
        // 0x34dcd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DCDCu;
        goto label_fallthrough_0x34dcd4;
    }
    ctx->pc = 0x34DCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DCD4u;
        // 0x34dcd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34dcd4:
    ctx->pc = 0x34DCDCu;
}
