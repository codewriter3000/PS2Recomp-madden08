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

// Function: sub_007125E0
// Address: 0x7125e0 - 0x712648
void sub_007125E0_0x7125e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007125E0_0x7125e0");
#endif

    switch (ctx->pc) {
        case 0x7125f0u: goto label_7125f0;
        case 0x712608u: goto label_712608;
        case 0x712624u: goto label_712624;
        default: break;
    }

    ctx->pc = 0x7125e0u;

    // 0x7125e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7125e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7125e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7125e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7125e8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x7125E8u;
    SET_GPR_U32(ctx, 31, 0x7125F0u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7125E8u, 0x7125F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7125F0u;
label_7125f0:
    // 0x7125f0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7125F0u;
    {
        const bool branch_taken_0x7125f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7125F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7125F0u;
        // 0x7125f4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7125f0) {
            ctx->pc = 0x712634u;
            goto label_712634;
        }
    }
    ctx->pc = 0x7125F8u;
    // 0x7125f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7125F8u;
    {
        const bool branch_taken_0x7125f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7125FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7125F8u;
        // 0x7125fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7125f8) {
            ctx->pc = 0x712610u;
            goto label_712610;
        }
    }
    ctx->pc = 0x712600u;
    // 0x712600: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x712600u;
    SET_GPR_U32(ctx, 31, 0x712608u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x712600u, 0x712608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712608u;
label_712608:
    // 0x712608: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x712608u;
    {
        const bool branch_taken_0x712608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712608u;
        // 0x71260c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712608) {
            ctx->pc = 0x712614u;
            goto label_712614;
        }
    }
    ctx->pc = 0x712610u;
label_712610:
    // 0x712610: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x712610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_712614:
    // 0x712614: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x712614u;
    {
        const bool branch_taken_0x712614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x712614) {
            ctx->pc = 0x712618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712614u;
            // 0x712618: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712638u;
            goto label_712638;
        }
    }
    ctx->pc = 0x71261Cu;
    // 0x71261c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x71261Cu;
    SET_GPR_U32(ctx, 31, 0x712624u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71261Cu, 0x712624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712624u;
label_712624:
    // 0x712624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x712624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712628: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x712628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x71262c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x71262Cu;
    {
        const bool branch_taken_0x71262c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x712630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71262Cu;
        // 0x712630: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71262c) {
            ctx->pc = 0x712638u;
            goto label_712638;
        }
    }
    ctx->pc = 0x712634u;
label_712634:
    // 0x712634: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x712634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_712638:
    // 0x712638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71263c: 0x3e00008  jr          $ra
    ctx->pc = 0x71263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71263Cu;
        // 0x712640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712644u;
    // 0x712644: 0x0  nop
    ctx->pc = 0x712644u;
    // NOP
}
