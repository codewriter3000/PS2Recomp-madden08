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

// Function: FUN_002b5fd8
// Address: 0x2b5fd8 - 0x2b6008
void FUN_002b5fd8_0x2b5fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5fd8_0x2b5fd8");
#endif

    switch (ctx->pc) {
        case 0x2b5ffcu: goto label_2b5ffc;
        default: break;
    }

    ctx->pc = 0x2b5fd8u;

    // 0x2b5fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b5fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b5fdc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b5fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5fe4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b5fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b5fe8: 0x24426378  addiu       $v0, $v0, 0x6378
    ctx->pc = 0x2b5fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25464));
    // 0x2b5fec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b5fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5ff0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b5ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b5ff4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B5FF4u;
    SET_GPR_U32(ctx, 31, 0x2B5FFCu);
    ctx->pc = 0x2B5FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5FF4u;
    // 0x2b5ff8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B5FF4u, 0x2B5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5FFCu;
label_2b5ffc:
    // 0x2b5ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6000: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6000u;
        // 0x2b6004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6008u;
}
