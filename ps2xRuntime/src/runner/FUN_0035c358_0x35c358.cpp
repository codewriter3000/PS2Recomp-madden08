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

// Function: FUN_0035c358
// Address: 0x35c358 - 0x35c390
void FUN_0035c358_0x35c358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035c358_0x35c358");
#endif

    switch (ctx->pc) {
        case 0x35c384u: goto label_35c384;
        default: break;
    }

    ctx->pc = 0x35c358u;

    // 0x35c358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35c358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35c35c: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x35c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35c360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35c360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35c364: 0x53900  sll         $a3, $a1, 4
    ctx->pc = 0x35c364u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x35c368: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35c36c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x35c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x35c370: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x35c370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x35c374: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x35c374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x35c378: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x35c378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x35c37c: 0xc117104  jal         func_45C410
    ctx->pc = 0x35C37Cu;
    SET_GPR_U32(ctx, 31, 0x35C384u);
    ctx->pc = 0x35C380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35C37Cu;
    // 0x35c380: 0x872021  addu        $a0, $a0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x35C37Cu, 0x35C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C384u;
label_35c384:
    // 0x35c384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35c388: 0x3e00008  jr          $ra
    ctx->pc = 0x35C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C388u;
        // 0x35c38c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C390u;
}
