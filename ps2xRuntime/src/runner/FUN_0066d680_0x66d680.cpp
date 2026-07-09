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

// Function: FUN_0066d680
// Address: 0x66d680 - 0x66d6a8
void FUN_0066d680_0x66d680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d680_0x66d680");
#endif

    switch (ctx->pc) {
        case 0x66d680u: goto label_66d680;
        case 0x66d684u: goto label_66d684;
        case 0x66d688u: goto label_66d688;
        case 0x66d68cu: goto label_66d68c;
        case 0x66d690u: goto label_66d690;
        case 0x66d694u: goto label_66d694;
        case 0x66d698u: goto label_66d698;
        case 0x66d69cu: goto label_66d69c;
        case 0x66d6a0u: goto label_66d6a0;
        case 0x66d6a4u: goto label_66d6a4;
        default: break;
    }

    ctx->pc = 0x66d680u;

label_66d680:
    // 0x66d680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66d680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66d684:
    // 0x66d684: 0x8f82a430  lw          $v0, -0x5BD0($gp)
    ctx->pc = 0x66d684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943792)));
label_66d688:
    // 0x66d688: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_66d68c:
    if (ctx->pc == 0x66D68Cu) {
        ctx->pc = 0x66D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D688u;
        // 0x66d68c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D690u;
        goto label_66d690;
    }
    ctx->pc = 0x66D688u;
    {
        const bool branch_taken_0x66d688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D688u;
        // 0x66d68c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d688) {
            ctx->pc = 0x66D698u;
            goto label_66d698;
        }
    }
    ctx->pc = 0x66D690u;
label_66d690:
    // 0x66d690: 0x40f809  jalr        $v0
label_66d694:
    if (ctx->pc == 0x66D694u) {
        ctx->pc = 0x66D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D690u;
        // 0x66d694: 0x8f84a438  lw          $a0, -0x5BC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D698u;
        goto label_66d698;
    }
    ctx->pc = 0x66D690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D698u);
        ctx->pc = 0x66D694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D690u;
        // 0x66d694: 0x8f84a438  lw          $a0, -0x5BC8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943800)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D690u, 0x66D698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D698u;
label_66d698:
    // 0x66d698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d69c:
    // 0x66d69c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66d69cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66d6a0:
    // 0x66d6a0: 0x3e00008  jr          $ra
label_66d6a4:
    if (ctx->pc == 0x66D6A4u) {
        ctx->pc = 0x66D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D6A0u;
        // 0x66d6a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D6A8u;
        goto label_fallthrough_0x66d6a0;
    }
    ctx->pc = 0x66D6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D6A0u;
        // 0x66d6a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d6a0:
    ctx->pc = 0x66D6A8u;
}
