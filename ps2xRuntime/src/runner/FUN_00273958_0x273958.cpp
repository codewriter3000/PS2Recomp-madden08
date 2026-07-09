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

// Function: FUN_00273958
// Address: 0x273958 - 0x273988
void FUN_00273958_0x273958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273958_0x273958");
#endif

    switch (ctx->pc) {
        case 0x27397cu: goto label_27397c;
        default: break;
    }

    ctx->pc = 0x273958u;

    // 0x273958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x273958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27395c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27395cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x273960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x273960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273964: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x273964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x273968: 0x244255e0  addiu       $v0, $v0, 0x55E0
    ctx->pc = 0x273968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21984));
    // 0x27396c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x27396cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x273970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273974: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x273974u;
    SET_GPR_U32(ctx, 31, 0x27397Cu);
    ctx->pc = 0x273978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273974u;
    // 0x273978: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x273974u, 0x27397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27397Cu;
label_27397c:
    // 0x27397c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27397cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273980: 0x3e00008  jr          $ra
    ctx->pc = 0x273980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273980u;
        // 0x273984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273988u;
}
