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

// Function: sub_007471E0
// Address: 0x7471e0 - 0x747210
void sub_007471E0_0x7471e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007471E0_0x7471e0");
#endif

    switch (ctx->pc) {
        case 0x747200u: goto label_747200;
        default: break;
    }

    ctx->pc = 0x7471e0u;

    // 0x7471e0: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x7471e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x7471e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7471e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7471e8: 0x24a50044  addiu       $a1, $a1, 0x44
    ctx->pc = 0x7471e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 68));
    // 0x7471ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7471ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7471f0: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x7471f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7471f4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7471f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7471f8: 0xc117104  jal         func_45C410
    ctx->pc = 0x7471F8u;
    SET_GPR_U32(ctx, 31, 0x747200u);
    ctx->pc = 0x7471FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7471F8u;
    // 0x7471fc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x7471F8u, 0x747200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747200u;
label_747200:
    // 0x747200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747204: 0x3e00008  jr          $ra
    ctx->pc = 0x747204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747204u;
        // 0x747208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74720Cu;
    // 0x74720c: 0x0  nop
    ctx->pc = 0x74720cu;
    // NOP
}
