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

// Function: FUN_001d3738
// Address: 0x1d3738 - 0x1d3790
void FUN_001d3738_0x1d3738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d3738_0x1d3738");
#endif

    switch (ctx->pc) {
        case 0x1d376cu: goto label_1d376c;
        default: break;
    }

    ctx->pc = 0x1d3738u;

    // 0x1d3738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d3738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d373c: 0x9383d7ec  lbu         $v1, -0x2814($gp)
    ctx->pc = 0x1d373cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957036)));
    // 0x1d3740: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d3740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d3744: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3748: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d3748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d374c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d374cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d3750: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3750u;
    {
        const bool branch_taken_0x1d3750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3750u;
        // 0x1d3754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3750) {
            ctx->pc = 0x1D3778u;
            goto label_1d3778;
        }
    }
    ctx->pc = 0x1D3758u;
    // 0x1d3758: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d3758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d375c: 0x3c054c52  lui         $a1, 0x4C52
    ctx->pc = 0x1d375cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19538 << 16));
    // 0x1d3760: 0x24c635a8  addiu       $a2, $a2, 0x35A8
    ctx->pc = 0x1d3760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13736));
    // 0x1d3764: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D3764u;
    SET_GPR_U32(ctx, 31, 0x1D376Cu);
    ctx->pc = 0x1D3768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3764u;
    // 0x1d3768: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D3764u, 0x1D376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D376Cu;
label_1d376c:
    // 0x1d376c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d376cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3770: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3770u;
    {
        const bool branch_taken_0x1d3770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3770) {
            ctx->pc = 0x1D3774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3770u;
            // 0x1d3774: 0xa380d7ec  sb          $zero, -0x2814($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957036), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3778u;
            goto label_1d3778;
        }
    }
    ctx->pc = 0x1D3778u;
label_1d3778:
    // 0x1d3778: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d3778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d377c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d377cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3780: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1d3780u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1d3784: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d3784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3788: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3788u;
        // 0x1d378c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3790u;
}
