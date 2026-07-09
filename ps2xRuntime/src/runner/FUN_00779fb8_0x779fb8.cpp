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

// Function: FUN_00779fb8
// Address: 0x779fb8 - 0x779fe8
void FUN_00779fb8_0x779fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00779fb8_0x779fb8");
#endif

    switch (ctx->pc) {
        case 0x779fdcu: goto label_779fdc;
        default: break;
    }

    ctx->pc = 0x779fb8u;

    // 0x779fb8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x779fb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x779fbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x779fbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x779fc0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x779fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x779fc4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x779fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x779fc8: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x779fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x779fcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x779fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x779fd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x779fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x779fd4: 0xc1de7bc  jal         func_779EF0
    ctx->pc = 0x779FD4u;
    SET_GPR_U32(ctx, 31, 0x779FDCu);
    ctx->pc = 0x779FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779FD4u;
    // 0x779fd8: 0x46006bc6  mov.s       $f15, $f13 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779EF0u, 0x779FD4u, 0x779FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779FDCu;
label_779fdc:
    // 0x779fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x779FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779FE0u;
        // 0x779fe4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x779FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779FE8u;
}
