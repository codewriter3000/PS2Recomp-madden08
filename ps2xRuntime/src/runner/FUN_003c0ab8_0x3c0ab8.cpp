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

// Function: FUN_003c0ab8
// Address: 0x3c0ab8 - 0x3c0b00
void FUN_003c0ab8_0x3c0ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0ab8_0x3c0ab8");
#endif

    switch (ctx->pc) {
        case 0x3c0ab8u: goto label_3c0ab8;
        case 0x3c0abcu: goto label_3c0abc;
        case 0x3c0ac0u: goto label_3c0ac0;
        case 0x3c0ac4u: goto label_3c0ac4;
        case 0x3c0ac8u: goto label_3c0ac8;
        case 0x3c0accu: goto label_3c0acc;
        case 0x3c0ad0u: goto label_3c0ad0;
        case 0x3c0ad4u: goto label_3c0ad4;
        case 0x3c0ad8u: goto label_3c0ad8;
        case 0x3c0adcu: goto label_3c0adc;
        case 0x3c0ae0u: goto label_3c0ae0;
        case 0x3c0ae4u: goto label_3c0ae4;
        case 0x3c0ae8u: goto label_3c0ae8;
        case 0x3c0aecu: goto label_3c0aec;
        case 0x3c0af0u: goto label_3c0af0;
        case 0x3c0af4u: goto label_3c0af4;
        case 0x3c0af8u: goto label_3c0af8;
        case 0x3c0afcu: goto label_3c0afc;
        default: break;
    }

    ctx->pc = 0x3c0ab8u;

label_3c0ab8:
    // 0x3c0ab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c0ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c0abc:
    // 0x3c0abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0ac0:
    // 0x3c0ac0: 0xc0ef86a  jal         func_3BE1A8
label_3c0ac4:
    if (ctx->pc == 0x3C0AC4u) {
        ctx->pc = 0x3C0AC8u;
        goto label_3c0ac8;
    }
    ctx->pc = 0x3C0AC0u;
    SET_GPR_U32(ctx, 31, 0x3C0AC8u);
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0AC0u, 0x3C0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0AC8u;
label_3c0ac8:
    // 0x3c0ac8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0acc:
    // 0x3c0acc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0accu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0ad0:
    // 0x3c0ad0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0ad4:
    // 0x3c0ad4: 0xa0f809  jalr        $a1
label_3c0ad8:
    if (ctx->pc == 0x3C0AD8u) {
        ctx->pc = 0x3C0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AD4u;
        // 0x3c0ad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0ADCu;
        goto label_3c0adc;
    }
    ctx->pc = 0x3C0AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0ADCu);
        ctx->pc = 0x3C0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AD4u;
        // 0x3c0ad8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0AD4u, 0x3C0ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0ADCu;
label_3c0adc:
    // 0x3c0adc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0ae0:
    // 0x3c0ae0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3c0ae0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3c0ae4:
    // 0x3c0ae4: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x3c0ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3c0ae8:
    // 0x3c0ae8: 0xa0f809  jalr        $a1
label_3c0aec:
    if (ctx->pc == 0x3C0AECu) {
        ctx->pc = 0x3C0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AE8u;
        // 0x3c0aec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0AF0u;
        goto label_3c0af0;
    }
    ctx->pc = 0x3C0AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0AF0u);
        ctx->pc = 0x3C0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AE8u;
        // 0x3c0aec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0AE8u, 0x3C0AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0AF0u;
label_3c0af0:
    // 0x3c0af0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x3c0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c0af4:
    // 0x3c0af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0af8:
    // 0x3c0af8: 0x3e00008  jr          $ra
label_3c0afc:
    if (ctx->pc == 0x3C0AFCu) {
        ctx->pc = 0x3C0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AF8u;
        // 0x3c0afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B00u;
        goto label_fallthrough_0x3c0af8;
    }
    ctx->pc = 0x3C0AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0AF8u;
        // 0x3c0afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0af8:
    ctx->pc = 0x3C0B00u;
}
