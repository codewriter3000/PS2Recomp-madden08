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

// Function: sub_003F0A58
// Address: 0x3f0a58 - 0x3f0a80
void sub_003F0A58_0x3f0a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0A58_0x3f0a58");
#endif

    switch (ctx->pc) {
        case 0x3f0a70u: goto label_3f0a70;
        default: break;
    }

    ctx->pc = 0x3f0a58u;

    // 0x3f0a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f0a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f0a5c: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0a64: 0x34a56574  ori         $a1, $a1, 0x6574
    ctx->pc = 0x3f0a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    // 0x3f0a68: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F0A68u;
    SET_GPR_U32(ctx, 31, 0x3F0A70u);
    ctx->pc = 0x3F0A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0A68u;
    // 0x3f0a6c: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F0A68u, 0x3F0A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0A70u;
label_3f0a70:
    // 0x3f0a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0a74: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0A74u;
        // 0x3f0a78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0A7Cu;
    // 0x3f0a7c: 0x0  nop
    ctx->pc = 0x3f0a7cu;
    // NOP
}
