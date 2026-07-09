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

// Function: sub_003ACC60
// Address: 0x3acc60 - 0x3accd0
void sub_003ACC60_0x3acc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ACC60_0x3acc60");
#endif

    switch (ctx->pc) {
        case 0x3acc60u: goto label_3acc60;
        case 0x3acc64u: goto label_3acc64;
        case 0x3acc68u: goto label_3acc68;
        case 0x3acc6cu: goto label_3acc6c;
        case 0x3acc70u: goto label_3acc70;
        case 0x3acc74u: goto label_3acc74;
        case 0x3acc78u: goto label_3acc78;
        case 0x3acc7cu: goto label_3acc7c;
        case 0x3acc80u: goto label_3acc80;
        case 0x3acc84u: goto label_3acc84;
        case 0x3acc88u: goto label_3acc88;
        case 0x3acc8cu: goto label_3acc8c;
        case 0x3acc90u: goto label_3acc90;
        case 0x3acc94u: goto label_3acc94;
        case 0x3acc98u: goto label_3acc98;
        case 0x3acc9cu: goto label_3acc9c;
        case 0x3acca0u: goto label_3acca0;
        case 0x3acca4u: goto label_3acca4;
        case 0x3acca8u: goto label_3acca8;
        case 0x3accacu: goto label_3accac;
        case 0x3accb0u: goto label_3accb0;
        case 0x3accb4u: goto label_3accb4;
        case 0x3accb8u: goto label_3accb8;
        case 0x3accbcu: goto label_3accbc;
        case 0x3accc0u: goto label_3accc0;
        case 0x3accc4u: goto label_3accc4;
        case 0x3accc8u: goto label_3accc8;
        case 0x3accccu: goto label_3acccc;
        default: break;
    }

    ctx->pc = 0x3acc60u;

label_3acc60:
    // 0x3acc60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3acc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3acc64:
    // 0x3acc64: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3acc64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3acc68:
    // 0x3acc68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3acc6c:
    // 0x3acc6c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3acc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3acc70:
    // 0x3acc70: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3acc70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3acc74:
    // 0x3acc74: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3acc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3acc78:
    // 0x3acc78: 0x40f809  jalr        $v0
label_3acc7c:
    if (ctx->pc == 0x3ACC7Cu) {
        ctx->pc = 0x3ACC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC78u;
        // 0x3acc7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC80u;
        goto label_3acc80;
    }
    ctx->pc = 0x3ACC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3ACC80u);
        ctx->pc = 0x3ACC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC78u;
        // 0x3acc7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACC78u, 0x3ACC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACC80u;
label_3acc80:
    // 0x3acc80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3acc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3acc84:
    // 0x3acc84: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3acc84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3acc88:
    // 0x3acc88: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3acc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3acc8c:
    // 0x3acc8c: 0xa0f809  jalr        $a1
label_3acc90:
    if (ctx->pc == 0x3ACC90u) {
        ctx->pc = 0x3ACC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC8Cu;
        // 0x3acc90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACC94u;
        goto label_3acc94;
    }
    ctx->pc = 0x3ACC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3ACC94u);
        ctx->pc = 0x3ACC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC8Cu;
        // 0x3acc90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACC8Cu, 0x3ACC94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ACC94u;
label_3acc94:
    // 0x3acc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3acc98:
    // 0x3acc98: 0x3e00008  jr          $ra
label_3acc9c:
    if (ctx->pc == 0x3ACC9Cu) {
        ctx->pc = 0x3ACC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC98u;
        // 0x3acc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACCA0u;
        goto label_3acca0;
    }
    ctx->pc = 0x3ACC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACC98u;
        // 0x3acc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACCA0u;
label_3acca0:
    // 0x3acca0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3acca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3acca4:
    // 0x3acca4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3acca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3acca8:
    // 0x3acca8: 0x24427380  addiu       $v0, $v0, 0x7380
    ctx->pc = 0x3acca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29568));
label_3accac:
    // 0x3accac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3accacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3accb0:
    // 0x3accb0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3accb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_3accb4:
    // 0x3accb4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3accb8:
    if (ctx->pc == 0x3ACCB8u) {
        ctx->pc = 0x3ACCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCB4u;
        // 0x3accb8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACCBCu;
        goto label_3accbc;
    }
    ctx->pc = 0x3ACCB4u;
    {
        const bool branch_taken_0x3accb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ACCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCB4u;
        // 0x3accb8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3accb4) {
            ctx->pc = 0x3ACCC4u;
            goto label_3accc4;
        }
    }
    ctx->pc = 0x3ACCBCu;
label_3accbc:
    // 0x3accbc: 0xc1f203e  jal         func_7C80F8
label_3accc0:
    if (ctx->pc == 0x3ACCC0u) {
        ctx->pc = 0x3ACCC4u;
        goto label_3accc4;
    }
    ctx->pc = 0x3ACCBCu;
    SET_GPR_U32(ctx, 31, 0x3ACCC4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3ACCBCu, 0x3ACCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACCC4u;
label_3accc4:
    // 0x3accc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3accc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3accc8:
    // 0x3accc8: 0x3e00008  jr          $ra
label_3acccc:
    if (ctx->pc == 0x3ACCCCu) {
        ctx->pc = 0x3ACCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCC8u;
        // 0x3acccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ACCD0u;
        goto label_fallthrough_0x3accc8;
    }
    ctx->pc = 0x3ACCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACCC8u;
        // 0x3acccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3accc8:
    ctx->pc = 0x3ACCD0u;
}
