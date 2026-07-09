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

// Function: sub_005B9738
// Address: 0x5b9738 - 0x5b9770
void sub_005B9738_0x5b9738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B9738_0x5b9738");
#endif

    switch (ctx->pc) {
        case 0x5b9754u: goto label_5b9754;
        default: break;
    }

    ctx->pc = 0x5b9738u;

    // 0x5b9738: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b9738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b973c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b973cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9740: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b9740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b9744: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5b9744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5b9748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b974c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B974Cu;
    SET_GPR_U32(ctx, 31, 0x5B9754u);
    ctx->pc = 0x5B9750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B974Cu;
    // 0x5b9750: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B974Cu, 0x5B9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9754u;
label_5b9754:
    // 0x5b9754: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x5b9754u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b9758: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x5b9758u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b975c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b975cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9764: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9764u;
        // 0x5b9768: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B976Cu;
    // 0x5b976c: 0x0  nop
    ctx->pc = 0x5b976cu;
    // NOP
}
