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

// Function: FUN_002d1910
// Address: 0x2d1910 - 0x2d1940
void FUN_002d1910_0x2d1910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1910_0x2d1910");
#endif

    switch (ctx->pc) {
        case 0x2d1930u: goto label_2d1930;
        default: break;
    }

    ctx->pc = 0x2d1910u;

    // 0x2d1910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d1910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d1914: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d1914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d1918: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d1918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d191c: 0x24a56d08  addiu       $a1, $a1, 0x6D08
    ctx->pc = 0x2d191cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27912));
    // 0x2d1920: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2d1920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2d1924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d1924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2D1928u;
    SET_GPR_U32(ctx, 31, 0x2D1930u);
    ctx->pc = 0x2D192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D1928u;
    // 0x2d192c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2D1928u, 0x2D1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D1930u;
label_2d1930:
    // 0x2d1930: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2d1930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d1934: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d1934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d1938: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1938u;
        // 0x2d193c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1940u;
}
