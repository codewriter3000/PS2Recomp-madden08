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

// Function: FUN_0036b970
// Address: 0x36b970 - 0x36b9a4
void FUN_0036b970_0x36b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b970_0x36b970");
#endif

    switch (ctx->pc) {
        case 0x36b970u: goto label_36b970;
        case 0x36b974u: goto label_36b974;
        case 0x36b978u: goto label_36b978;
        case 0x36b97cu: goto label_36b97c;
        case 0x36b980u: goto label_36b980;
        case 0x36b984u: goto label_36b984;
        case 0x36b988u: goto label_36b988;
        case 0x36b98cu: goto label_36b98c;
        case 0x36b990u: goto label_36b990;
        case 0x36b994u: goto label_36b994;
        case 0x36b998u: goto label_36b998;
        case 0x36b99cu: goto label_36b99c;
        case 0x36b9a0u: goto label_36b9a0;
        default: break;
    }

    ctx->pc = 0x36b970u;

label_36b970:
    // 0x36b970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36b974:
    // 0x36b974: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b978:
    // 0x36b978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b97c:
    // 0x36b97c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b980:
    // 0x36b980: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b984:
    // 0x36b984: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b988:
    // 0x36b988: 0x40f809  jalr        $v0
label_36b98c:
    if (ctx->pc == 0x36B98Cu) {
        ctx->pc = 0x36B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B988u;
        // 0x36b98c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B990u;
        goto label_36b990;
    }
    ctx->pc = 0x36B988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B990u);
        ctx->pc = 0x36B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B988u;
        // 0x36b98c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B988u, 0x36B990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B990u;
label_36b990:
    // 0x36b990: 0xc116b84  jal         func_45AE10
label_36b994:
    if (ctx->pc == 0x36B994u) {
        ctx->pc = 0x36B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B990u;
        // 0x36b994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B998u;
        goto label_36b998;
    }
    ctx->pc = 0x36B990u;
    SET_GPR_U32(ctx, 31, 0x36B998u);
    ctx->pc = 0x36B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B990u;
    // 0x36b994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x36B990u, 0x36B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B998u;
label_36b998:
    // 0x36b998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b99c:
    // 0x36b99c: 0x3e00008  jr          $ra
label_36b9a0:
    if (ctx->pc == 0x36B9A0u) {
        ctx->pc = 0x36B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B99Cu;
        // 0x36b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B9A4u;
        goto label_fallthrough_0x36b99c;
    }
    ctx->pc = 0x36B99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B99Cu;
        // 0x36b9a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b99c:
    ctx->pc = 0x36B9A4u;
}
