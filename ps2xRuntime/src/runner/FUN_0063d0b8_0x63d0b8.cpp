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

// Function: FUN_0063d0b8
// Address: 0x63d0b8 - 0x63d0e0
void FUN_0063d0b8_0x63d0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063d0b8_0x63d0b8");
#endif

    switch (ctx->pc) {
        case 0x63d0b8u: goto label_63d0b8;
        case 0x63d0bcu: goto label_63d0bc;
        case 0x63d0c0u: goto label_63d0c0;
        case 0x63d0c4u: goto label_63d0c4;
        case 0x63d0c8u: goto label_63d0c8;
        case 0x63d0ccu: goto label_63d0cc;
        case 0x63d0d0u: goto label_63d0d0;
        case 0x63d0d4u: goto label_63d0d4;
        case 0x63d0d8u: goto label_63d0d8;
        case 0x63d0dcu: goto label_63d0dc;
        default: break;
    }

    ctx->pc = 0x63d0b8u;

label_63d0b8:
    // 0x63d0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63d0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_63d0bc:
    // 0x63d0bc: 0x8f839fec  lw          $v1, -0x6014($gp)
    ctx->pc = 0x63d0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942700)));
label_63d0c0:
    // 0x63d0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63d0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_63d0c4:
    // 0x63d0c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_63d0c8:
    if (ctx->pc == 0x63D0C8u) {
        ctx->pc = 0x63D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0C4u;
        // 0x63d0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63D0CCu;
        goto label_63d0cc;
    }
    ctx->pc = 0x63D0C4u;
    {
        const bool branch_taken_0x63d0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0C4u;
        // 0x63d0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d0c4) {
            ctx->pc = 0x63D0D4u;
            goto label_63d0d4;
        }
    }
    ctx->pc = 0x63D0CCu;
label_63d0cc:
    // 0x63d0cc: 0x60f809  jalr        $v1
label_63d0d0:
    if (ctx->pc == 0x63D0D0u) {
        ctx->pc = 0x63D0D4u;
        goto label_63d0d4;
    }
    ctx->pc = 0x63D0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x63D0D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D0CCu, 0x63D0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x63D0D4u;
label_63d0d4:
    // 0x63d0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63d0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_63d0d8:
    // 0x63d0d8: 0x3e00008  jr          $ra
label_63d0dc:
    if (ctx->pc == 0x63D0DCu) {
        ctx->pc = 0x63D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0D8u;
        // 0x63d0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63D0E0u;
        goto label_fallthrough_0x63d0d8;
    }
    ctx->pc = 0x63D0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0D8u;
        // 0x63d0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x63d0d8:
    ctx->pc = 0x63D0E0u;
}
