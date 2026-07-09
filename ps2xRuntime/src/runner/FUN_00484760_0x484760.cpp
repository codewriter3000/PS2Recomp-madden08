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

// Function: FUN_00484760
// Address: 0x484760 - 0x4847bc
void FUN_00484760_0x484760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484760_0x484760");
#endif

    switch (ctx->pc) {
        case 0x484770u: goto label_484770;
        case 0x484780u: goto label_484780;
        case 0x48478cu: goto label_48478c;
        case 0x4847a0u: goto label_4847a0;
        case 0x4847a8u: goto label_4847a8;
        default: break;
    }

    ctx->pc = 0x484760u;

    // 0x484760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x484764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484768: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x484768u;
    SET_GPR_U32(ctx, 31, 0x484770u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x484768u, 0x484770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484770u;
label_484770:
    // 0x484770: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x484770u;
    {
        const bool branch_taken_0x484770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x484774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484770u;
        // 0x484774: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484770) {
            ctx->pc = 0x484798u;
            goto label_484798;
        }
    }
    ctx->pc = 0x484778u;
    // 0x484778: 0xc1c2648  jal         func_709920
    ctx->pc = 0x484778u;
    SET_GPR_U32(ctx, 31, 0x484780u);
    ctx->pc = 0x48477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484778u;
    // 0x48477c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x484778u, 0x484780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x484780u;
label_484780:
    // 0x484780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x484780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x484784: 0xc1296e6  jal         func_4A5B98
    ctx->pc = 0x484784u;
    SET_GPR_U32(ctx, 31, 0x48478Cu);
    ctx->pc = 0x484788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484784u;
    // 0x484788: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B98u, 0x484784u, 0x48478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48478Cu;
label_48478c:
    // 0x48478c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48478cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484790: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x484790u;
    {
        const bool branch_taken_0x484790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x484794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484790u;
        // 0x484794: 0xa3828516  sb          $v0, -0x7AEA($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x484790) {
            ctx->pc = 0x4847ACu;
            goto label_4847ac;
        }
    }
    ctx->pc = 0x484798u;
label_484798:
    // 0x484798: 0xc1c2648  jal         func_709920
    ctx->pc = 0x484798u;
    SET_GPR_U32(ctx, 31, 0x4847A0u);
    ctx->pc = 0x48479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x484798u;
    // 0x48479c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x484798u, 0x4847A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847A0u;
label_4847a0:
    // 0x4847a0: 0xc16e984  jal         func_5BA610
    ctx->pc = 0x4847A0u;
    SET_GPR_U32(ctx, 31, 0x4847A8u);
    ctx->pc = 0x4847A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4847A0u;
    // 0x4847a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA610u, 0x4847A0u, 0x4847A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4847A8u;
label_4847a8:
    // 0x4847a8: 0xa3808516  sb          $zero, -0x7AEA($gp)
    ctx->pc = 0x4847a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935830), (uint8_t)GPR_U32(ctx, 0));
label_4847ac:
    // 0x4847ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4847acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4847b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4847b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4847b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4847B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4847B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4847B4u;
        // 0x4847b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4847B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4847BCu;
}
