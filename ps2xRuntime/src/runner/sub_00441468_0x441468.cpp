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

// Function: sub_00441468
// Address: 0x441468 - 0x4414a8
void sub_00441468_0x441468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441468_0x441468");
#endif

    switch (ctx->pc) {
        case 0x441478u: goto label_441478;
        case 0x441490u: goto label_441490;
        case 0x441498u: goto label_441498;
        default: break;
    }

    ctx->pc = 0x441468u;

    // 0x441468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44146c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44146cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441470: 0xc1038a2  jal         func_40E288
    ctx->pc = 0x441470u;
    SET_GPR_U32(ctx, 31, 0x441478u);
    ctx->pc = 0x40E288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E288u, 0x441470u, 0x441478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441478u;
label_441478:
    // 0x441478: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x441478u;
    {
        const bool branch_taken_0x441478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441478u;
        // 0x44147c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441478) {
            ctx->pc = 0x441490u;
            goto label_441490;
        }
    }
    ctx->pc = 0x441480u;
    // 0x441480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x441480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441484: 0x24a5dec0  addiu       $a1, $a1, -0x2140
    ctx->pc = 0x441484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958784));
    // 0x441488: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441488u;
    SET_GPR_U32(ctx, 31, 0x441490u);
    ctx->pc = 0x44148Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441488u;
    // 0x44148c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441488u, 0x441490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441490u;
label_441490:
    // 0x441490: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x441490u;
    SET_GPR_U32(ctx, 31, 0x441498u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x441490u, 0x441498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441498u;
label_441498:
    // 0x441498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44149c: 0x3e00008  jr          $ra
    ctx->pc = 0x44149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4414A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44149Cu;
        // 0x4414a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44149Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4414A4u;
    // 0x4414a4: 0x0  nop
    ctx->pc = 0x4414a4u;
    // NOP
}
