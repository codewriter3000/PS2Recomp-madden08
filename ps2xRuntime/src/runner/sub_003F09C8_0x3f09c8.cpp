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

// Function: sub_003F09C8
// Address: 0x3f09c8 - 0x3f09f8
void sub_003F09C8_0x3f09c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F09C8_0x3f09c8");
#endif

    switch (ctx->pc) {
        case 0x3f09e4u: goto label_3f09e4;
        default: break;
    }

    ctx->pc = 0x3f09c8u;

    // 0x3f09c8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3f09c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f09cc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f09ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f09d0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3f09d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f09d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f09d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f09d8: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3f09d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x3f09dc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F09DCu;
    SET_GPR_U32(ctx, 31, 0x3F09E4u);
    ctx->pc = 0x3F09E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F09DCu;
    // 0x3f09e0: 0x240503e9  addiu       $a1, $zero, 0x3E9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F09DCu, 0x3F09E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F09E4u;
label_3f09e4:
    // 0x3f09e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f09e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f09e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F09E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F09ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F09E8u;
        // 0x3f09ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F09E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F09F0u;
    // 0x3f09f0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x3f09f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3f09f4: 0x0  nop
    ctx->pc = 0x3f09f4u;
    // NOP
}
