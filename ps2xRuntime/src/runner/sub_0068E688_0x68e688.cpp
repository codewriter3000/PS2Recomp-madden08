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

// Function: sub_0068E688
// Address: 0x68e688 - 0x68e6b8
void sub_0068E688_0x68e688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E688_0x68e688");
#endif

    switch (ctx->pc) {
        case 0x68e698u: goto label_68e698;
        default: break;
    }

    ctx->pc = 0x68e688u;

    // 0x68e688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68e68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e690: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x68E690u;
    SET_GPR_U32(ctx, 31, 0x68E698u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x68E690u, 0x68E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E698u;
label_68e698:
    // 0x68e698: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x68e698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68e69c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x68e69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68e6a0: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x68e6a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x68e6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e6a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x68e6a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x68E6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E6ACu;
        // 0x68e6b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E6B4u;
    // 0x68e6b4: 0x0  nop
    ctx->pc = 0x68e6b4u;
    // NOP
}
