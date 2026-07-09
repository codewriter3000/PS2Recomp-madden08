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

// Function: sub_001FC850
// Address: 0x1fc850 - 0x1fc888
void sub_001FC850_0x1fc850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC850_0x1fc850");
#endif

    switch (ctx->pc) {
        case 0x1fc864u: goto label_1fc864;
        case 0x1fc86cu: goto label_1fc86c;
        default: break;
    }

    ctx->pc = 0x1fc850u;

    // 0x1fc850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fc850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fc854: 0x8f84d8a8  lw          $a0, -0x2758($gp)
    ctx->pc = 0x1fc854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957224)));
    // 0x1fc858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fc858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fc85c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1FC85Cu;
    SET_GPR_U32(ctx, 31, 0x1FC864u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1FC85Cu, 0x1FC864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC864u;
label_1fc864:
    // 0x1fc864: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1FC864u;
    SET_GPR_U32(ctx, 31, 0x1FC86Cu);
    ctx->pc = 0x1FC868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FC864u;
    // 0x1fc868: 0x8f84d8ac  lw          $a0, -0x2754($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1FC864u, 0x1FC86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FC86Cu;
label_1fc86c:
    // 0x1fc86c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fc86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fc870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc874: 0xaf80d8a8  sw          $zero, -0x2758($gp)
    ctx->pc = 0x1fc874u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957224), GPR_U32(ctx, 0));
    // 0x1fc878: 0xaf80d8ac  sw          $zero, -0x2754($gp)
    ctx->pc = 0x1fc878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957228), GPR_U32(ctx, 0));
    // 0x1fc87c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC87Cu;
        // 0x1fc880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC884u;
    // 0x1fc884: 0x0  nop
    ctx->pc = 0x1fc884u;
    // NOP
}
