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

// Function: sub_00527970
// Address: 0x527970 - 0x5279e0
void sub_00527970_0x527970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00527970_0x527970");
#endif

    switch (ctx->pc) {
        case 0x527998u: goto label_527998;
        case 0x5279acu: goto label_5279ac;
        default: break;
    }

    ctx->pc = 0x527970u;

    // 0x527970: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x527970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x527974: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x527974u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x527978: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x527978u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x52797c: 0x90467d2d  lbu         $a2, 0x7D2D($v0)
    ctx->pc = 0x52797cu;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x527980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x527980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x527984: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x527984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x527988: 0x14c30008  bne         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x527988u;
    {
        const bool branch_taken_0x527988 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x52798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527988u;
        // 0x52798c: 0xaca4b400  sw          $a0, -0x4C00($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294947840), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x527988) {
            ctx->pc = 0x5279ACu;
            goto label_5279ac;
        }
    }
    ctx->pc = 0x527990u;
    // 0x527990: 0xc1059c6  jal         func_416718
    ctx->pc = 0x527990u;
    SET_GPR_U32(ctx, 31, 0x527998u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x527990u, 0x527998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527998u;
label_527998:
    // 0x527998: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x527998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x52799c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x52799Cu;
    {
        const bool branch_taken_0x52799c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5279A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52799Cu;
        // 0x5279a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52799c) {
            ctx->pc = 0x5279B0u;
            goto label_5279b0;
        }
    }
    ctx->pc = 0x5279A4u;
    // 0x5279a4: 0xc149b6c  jal         func_526DB0
    ctx->pc = 0x5279A4u;
    SET_GPR_U32(ctx, 31, 0x5279ACu);
    ctx->pc = 0x526DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x526DB0u, 0x5279A4u, 0x5279ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5279ACu;
label_5279ac:
    // 0x5279ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5279acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5279b0:
    // 0x5279b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5279B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5279B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5279B0u;
        // 0x5279b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5279B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5279B8u;
    // 0x5279b8: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x5279b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x5279bc: 0x24429728  addiu       $v0, $v0, -0x68D8
    ctx->pc = 0x5279bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940456));
    // 0x5279c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5279C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5279C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5279C0u;
        // 0x5279c4: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5279C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5279C8u;
    // 0x5279c8: 0x3c020053  lui         $v0, 0x53
    ctx->pc = 0x5279c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)83 << 16));
    // 0x5279cc: 0x24429728  addiu       $v0, $v0, -0x68D8
    ctx->pc = 0x5279ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940456));
    // 0x5279d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5279D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5279D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5279D0u;
        // 0x5279d4: 0xac8200dc  sw          $v0, 0xDC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5279D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5279D8u;
    // 0x5279d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5279D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5279D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5279E0u;
}
