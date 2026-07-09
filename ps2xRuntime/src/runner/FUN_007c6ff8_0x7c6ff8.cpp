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

// Function: FUN_007c6ff8
// Address: 0x7c6ff8 - 0x7c7020
void FUN_007c6ff8_0x7c6ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6ff8_0x7c6ff8");
#endif

    switch (ctx->pc) {
        case 0x7c6ff8u: goto label_7c6ff8;
        case 0x7c6ffcu: goto label_7c6ffc;
        case 0x7c7000u: goto label_7c7000;
        case 0x7c7004u: goto label_7c7004;
        case 0x7c7008u: goto label_7c7008;
        case 0x7c700cu: goto label_7c700c;
        case 0x7c7010u: goto label_7c7010;
        case 0x7c7014u: goto label_7c7014;
        case 0x7c7018u: goto label_7c7018;
        case 0x7c701cu: goto label_7c701c;
        default: break;
    }

    ctx->pc = 0x7c6ff8u;

label_7c6ff8:
    // 0x7c6ff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c6ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c6ffc:
    // 0x7c6ffc: 0x8f821c9c  lw          $v0, 0x1C9C($gp)
    ctx->pc = 0x7c6ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7324)));
label_7c7000:
    // 0x7c7000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7c7004:
    if (ctx->pc == 0x7C7004u) {
        ctx->pc = 0x7C7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7000u;
        // 0x7c7004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7008u;
        goto label_7c7008;
    }
    ctx->pc = 0x7C7000u;
    {
        const bool branch_taken_0x7c7000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7000u;
        // 0x7c7004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7000) {
            ctx->pc = 0x7C7010u;
            goto label_7c7010;
        }
    }
    ctx->pc = 0x7C7008u;
label_7c7008:
    // 0x7c7008: 0x40f809  jalr        $v0
label_7c700c:
    if (ctx->pc == 0x7C700Cu) {
        ctx->pc = 0x7C7010u;
        goto label_7c7010;
    }
    ctx->pc = 0x7C7008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C7010u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7008u, 0x7C7010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C7010u;
label_7c7010:
    // 0x7c7010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c7010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c7014:
    // 0x7c7014: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c7014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7c7018:
    // 0x7c7018: 0x3e00008  jr          $ra
label_7c701c:
    if (ctx->pc == 0x7C701Cu) {
        ctx->pc = 0x7C701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7018u;
        // 0x7c701c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C7020u;
        goto label_fallthrough_0x7c7018;
    }
    ctx->pc = 0x7C7018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7018u;
        // 0x7c701c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c7018:
    ctx->pc = 0x7C7020u;
}
