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

// Function: sub_005BA0B8
// Address: 0x5ba0b8 - 0x5ba0e0
void sub_005BA0B8_0x5ba0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA0B8_0x5ba0b8");
#endif

    switch (ctx->pc) {
        case 0x5ba0b8u: goto label_5ba0b8;
        case 0x5ba0bcu: goto label_5ba0bc;
        case 0x5ba0c0u: goto label_5ba0c0;
        case 0x5ba0c4u: goto label_5ba0c4;
        case 0x5ba0c8u: goto label_5ba0c8;
        case 0x5ba0ccu: goto label_5ba0cc;
        case 0x5ba0d0u: goto label_5ba0d0;
        case 0x5ba0d4u: goto label_5ba0d4;
        case 0x5ba0d8u: goto label_5ba0d8;
        case 0x5ba0dcu: goto label_5ba0dc;
        default: break;
    }

    ctx->pc = 0x5ba0b8u;

label_5ba0b8:
    // 0x5ba0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ba0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5ba0bc:
    // 0x5ba0bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5ba0bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ba0c0:
    // 0x5ba0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba0c4:
    // 0x5ba0c4: 0x40f809  jalr        $v0
label_5ba0c8:
    if (ctx->pc == 0x5BA0C8u) {
        ctx->pc = 0x5BA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0C4u;
        // 0x5ba0c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA0CCu;
        goto label_5ba0cc;
    }
    ctx->pc = 0x5BA0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5BA0CCu);
        ctx->pc = 0x5BA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0C4u;
        // 0x5ba0c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA0C4u, 0x5BA0CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5BA0CCu;
label_5ba0cc:
    // 0x5ba0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba0d0:
    // 0x5ba0d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5ba0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5ba0d4:
    // 0x5ba0d4: 0x3e00008  jr          $ra
label_5ba0d8:
    if (ctx->pc == 0x5BA0D8u) {
        ctx->pc = 0x5BA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0D4u;
        // 0x5ba0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA0DCu;
        goto label_5ba0dc;
    }
    ctx->pc = 0x5BA0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA0D4u;
        // 0x5ba0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA0DCu;
label_5ba0dc:
    // 0x5ba0dc: 0x0  nop
    ctx->pc = 0x5ba0dcu;
    // NOP
}
