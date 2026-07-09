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

// Function: sub_003766A0
// Address: 0x3766a0 - 0x3766e8
void sub_003766A0_0x3766a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003766A0_0x3766a0");
#endif

    switch (ctx->pc) {
        case 0x3766a0u: goto label_3766a0;
        case 0x3766a4u: goto label_3766a4;
        case 0x3766a8u: goto label_3766a8;
        case 0x3766acu: goto label_3766ac;
        case 0x3766b0u: goto label_3766b0;
        case 0x3766b4u: goto label_3766b4;
        case 0x3766b8u: goto label_3766b8;
        case 0x3766bcu: goto label_3766bc;
        case 0x3766c0u: goto label_3766c0;
        case 0x3766c4u: goto label_3766c4;
        case 0x3766c8u: goto label_3766c8;
        case 0x3766ccu: goto label_3766cc;
        case 0x3766d0u: goto label_3766d0;
        case 0x3766d4u: goto label_3766d4;
        case 0x3766d8u: goto label_3766d8;
        case 0x3766dcu: goto label_3766dc;
        case 0x3766e0u: goto label_3766e0;
        case 0x3766e4u: goto label_3766e4;
        default: break;
    }

    ctx->pc = 0x3766a0u;

label_3766a0:
    // 0x3766a0: 0x3e00008  jr          $ra
label_3766a4:
    if (ctx->pc == 0x3766A4u) {
        ctx->pc = 0x3766A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766A0u;
        // 0x3766a4: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3766A8u;
        goto label_3766a8;
    }
    ctx->pc = 0x3766A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3766A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766A0u;
        // 0x3766a4: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3766A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3766A8u;
label_3766a8:
    // 0x3766a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3766a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3766ac:
    // 0x3766ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3766acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3766b0:
    // 0x3766b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3766b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3766b4:
    // 0x3766b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3766b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3766b8:
    // 0x3766b8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3766b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3766bc:
    // 0x3766bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3766bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3766c0:
    // 0x3766c0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3766c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3766c4:
    // 0x3766c4: 0x40f809  jalr        $v0
label_3766c8:
    if (ctx->pc == 0x3766C8u) {
        ctx->pc = 0x3766C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766C4u;
        // 0x3766c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3766CCu;
        goto label_3766cc;
    }
    ctx->pc = 0x3766C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3766CCu);
        ctx->pc = 0x3766C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766C4u;
        // 0x3766c8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3766C4u, 0x3766CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3766CCu;
label_3766cc:
    // 0x3766cc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3766ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3766d0:
    // 0x3766d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3766d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3766d4:
    // 0x3766d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3766d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3766d8:
    // 0x3766d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3766d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3766dc:
    // 0x3766dc: 0x3e00008  jr          $ra
label_3766e0:
    if (ctx->pc == 0x3766E0u) {
        ctx->pc = 0x3766E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766DCu;
        // 0x3766e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3766E4u;
        goto label_3766e4;
    }
    ctx->pc = 0x3766DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3766E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3766DCu;
        // 0x3766e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3766DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3766E4u;
label_3766e4:
    // 0x3766e4: 0x0  nop
    ctx->pc = 0x3766e4u;
    // NOP
}
