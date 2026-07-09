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

// Function: FUN_0023a738
// Address: 0x23a738 - 0x23a778
void FUN_0023a738_0x23a738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a738_0x23a738");
#endif

    switch (ctx->pc) {
        case 0x23a750u: goto label_23a750;
        case 0x23a758u: goto label_23a758;
        case 0x23a760u: goto label_23a760;
        case 0x23a76cu: goto label_23a76c;
        default: break;
    }

    ctx->pc = 0x23a738u;

    // 0x23a738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a73c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23a744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a748: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x23A748u;
    SET_GPR_U32(ctx, 31, 0x23A750u);
    ctx->pc = 0x23A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A748u;
    // 0x23a74c: 0xa382de3a  sb          $v0, -0x21C6($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958650), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x23A748u, 0x23A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A750u;
label_23a750:
    // 0x23a750: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23A750u;
    SET_GPR_U32(ctx, 31, 0x23A758u);
    ctx->pc = 0x23A754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A750u;
    // 0x23a754: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23A750u, 0x23A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A758u;
label_23a758:
    // 0x23a758: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23A758u;
    SET_GPR_U32(ctx, 31, 0x23A760u);
    ctx->pc = 0x23A75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A758u;
    // 0x23a75c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23A758u, 0x23A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A760u;
label_23a760:
    // 0x23a760: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x23a760u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x23a764: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x23A764u;
    SET_GPR_U32(ctx, 31, 0x23A76Cu);
    ctx->pc = 0x23A768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A764u;
    // 0x23a768: 0x24844988  addiu       $a0, $a0, 0x4988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x23A764u, 0x23A76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A76Cu;
label_23a76c:
    // 0x23a76c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a76cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a770: 0x3e00008  jr          $ra
    ctx->pc = 0x23A770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A770u;
        // 0x23a774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A778u;
}
