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

// Function: sub_005526A8
// Address: 0x5526a8 - 0x5526d0
void sub_005526A8_0x5526a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005526A8_0x5526a8");
#endif

    switch (ctx->pc) {
        case 0x5526c0u: goto label_5526c0;
        default: break;
    }

    ctx->pc = 0x5526a8u;

    // 0x5526a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5526a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5526ac: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5526acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5526b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5526b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5526b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5526b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5526b8: 0xc1549a8  jal         func_5526A0
    ctx->pc = 0x5526B8u;
    SET_GPR_U32(ctx, 31, 0x5526C0u);
    ctx->pc = 0x5526A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A0u, 0x5526B8u, 0x5526C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5526C0u;
label_5526c0:
    // 0x5526c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5526c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5526c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5526C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5526C4u;
        // 0x5526c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5526C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5526CCu;
    // 0x5526cc: 0x0  nop
    ctx->pc = 0x5526ccu;
    // NOP
}
