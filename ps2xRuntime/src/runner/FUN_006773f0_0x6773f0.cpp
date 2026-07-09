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

// Function: FUN_006773f0
// Address: 0x6773f0 - 0x677420
void FUN_006773f0_0x6773f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006773f0_0x6773f0");
#endif

    switch (ctx->pc) {
        case 0x67740cu: goto label_67740c;
        case 0x677414u: goto label_677414;
        default: break;
    }

    ctx->pc = 0x6773f0u;

    // 0x6773f0: 0xc72023  subu        $a0, $a2, $a3
    ctx->pc = 0x6773f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x6773f4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x6773f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6773f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6773f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6773fc: 0xe63823  subu        $a3, $a3, $a2
    ctx->pc = 0x6773fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x677400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x677404: 0xc19e100  jal         func_678400
    ctx->pc = 0x677404u;
    SET_GPR_U32(ctx, 31, 0x67740Cu);
    ctx->pc = 0x677408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677404u;
    // 0x677408: 0xe2200a  movz        $a0, $a3, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678400u, 0x677404u, 0x67740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67740Cu;
label_67740c:
    // 0x67740c: 0xc19e0b2  jal         func_6782C8
    ctx->pc = 0x67740Cu;
    SET_GPR_U32(ctx, 31, 0x677414u);
    ctx->pc = 0x677410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67740Cu;
    // 0x677410: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6782C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6782C8u, 0x67740Cu, 0x677414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677414u;
label_677414:
    // 0x677414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677418: 0x3e00008  jr          $ra
    ctx->pc = 0x677418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677418u;
        // 0x67741c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677420u;
}
