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

// Function: FUN_002ac378
// Address: 0x2ac378 - 0x2ac3a8
void FUN_002ac378_0x2ac378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ac378_0x2ac378");
#endif

    switch (ctx->pc) {
        case 0x2ac39cu: goto label_2ac39c;
        default: break;
    }

    ctx->pc = 0x2ac378u;

    // 0x2ac378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ac378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ac37c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2ac37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2ac380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ac380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ac384: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ac384u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2ac388: 0x244261a0  addiu       $v0, $v0, 0x61A0
    ctx->pc = 0x2ac388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24992));
    // 0x2ac38c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2ac38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac390: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ac390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ac394: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC394u;
    SET_GPR_U32(ctx, 31, 0x2AC39Cu);
    ctx->pc = 0x2AC398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC394u;
    // 0x2ac398: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC394u, 0x2AC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC39Cu;
label_2ac39c:
    // 0x2ac39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ac39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC3A0u;
        // 0x2ac3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC3A8u;
}
