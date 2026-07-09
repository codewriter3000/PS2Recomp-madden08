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

// Function: FUN_003576e8
// Address: 0x3576e8 - 0x357718
void FUN_003576e8_0x3576e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003576e8_0x3576e8");
#endif

    switch (ctx->pc) {
        case 0x357704u: goto label_357704;
        default: break;
    }

    ctx->pc = 0x3576e8u;

    // 0x3576e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3576e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3576ec: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3576ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3576f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3576f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3576f4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3576f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3576f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3576f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x3576fc: 0xc0fca1c  jal         func_3F2870
    ctx->pc = 0x3576FCu;
    SET_GPR_U32(ctx, 31, 0x357704u);
    ctx->pc = 0x357700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3576FCu;
    // 0x357700: 0x8c640034  lw          $a0, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x3576FCu, 0x357704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357704u;
label_357704:
    // 0x357704: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x357704u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x357708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35770c: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x35770cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x357710: 0x3e00008  jr          $ra
    ctx->pc = 0x357710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357710u;
        // 0x357714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357718u;
}
