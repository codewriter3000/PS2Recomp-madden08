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

// Function: FUN_0022b3f8
// Address: 0x22b3f8 - 0x22b440
void FUN_0022b3f8_0x22b3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b3f8_0x22b3f8");
#endif

    switch (ctx->pc) {
        case 0x22b408u: goto label_22b408;
        case 0x22b41cu: goto label_22b41c;
        case 0x22b434u: goto label_22b434;
        default: break;
    }

    ctx->pc = 0x22b3f8u;

    // 0x22b3f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22b3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22b3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b400: 0xc06eed4  jal         func_1BBB50
    ctx->pc = 0x22B400u;
    SET_GPR_U32(ctx, 31, 0x22B408u);
    ctx->pc = 0x1BBB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB50u, 0x22B400u, 0x22B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B408u;
label_22b408:
    // 0x22b408: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b40c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b410: 0x2786dab0  addiu       $a2, $gp, -0x2550
    ctx->pc = 0x22b410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957744));
    // 0x22b414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B414u;
    SET_GPR_U32(ctx, 31, 0x22B41Cu);
    ctx->pc = 0x22B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B414u;
    // 0x22b418: 0x24a565b8  addiu       $a1, $a1, 0x65B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B414u, 0x22B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B41Cu;
label_22b41c:
    // 0x22b41c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22b41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22b420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22b420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b424: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x22b424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x22b428: 0xac232e7c  sw          $v1, 0x2E7C($at)
    ctx->pc = 0x22b428u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912E7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E7Cu, _value); } while (0);
    // 0x22b42c: 0xc08adc6  jal         func_22B718
    ctx->pc = 0x22B42Cu;
    SET_GPR_U32(ctx, 31, 0x22B434u);
    ctx->pc = 0x22B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B42Cu;
    // 0x22b430: 0xaf825710  sw          $v0, 0x5710($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B718u, 0x22B42Cu, 0x22B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B434u;
label_22b434:
    // 0x22b434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b438: 0x3e00008  jr          $ra
    ctx->pc = 0x22B438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B438u;
        // 0x22b43c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B440u;
}
