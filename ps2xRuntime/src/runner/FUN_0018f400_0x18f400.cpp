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

// Function: FUN_0018f400
// Address: 0x18f400 - 0x18f438
void FUN_0018f400_0x18f400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018f400_0x18f400");
#endif

    switch (ctx->pc) {
        case 0x18f428u: goto label_18f428;
        default: break;
    }

    ctx->pc = 0x18f400u;

    // 0x18f400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18f400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18f404: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x18f404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18f408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18f408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18f40c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18f410: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x18f410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x18f414: 0x24a53e10  addiu       $a1, $a1, 0x3E10
    ctx->pc = 0x18f414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15888));
    // 0x18f418: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x18f418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f41c: 0x9087003a  lbu         $a3, 0x3A($a0)
    ctx->pc = 0x18f41cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 58)));
    // 0x18f420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18F420u;
    SET_GPR_U32(ctx, 31, 0x18F428u);
    ctx->pc = 0x18F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F420u;
    // 0x18f424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18F420u, 0x18F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F428u;
label_18f428:
    // 0x18f428: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18f428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f42c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f430: 0x3e00008  jr          $ra
    ctx->pc = 0x18F430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F430u;
        // 0x18f434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F438u;
}
