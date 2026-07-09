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

// Function: sub_00777390
// Address: 0x777390 - 0x7773b0
void sub_00777390_0x777390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777390_0x777390");
#endif

    switch (ctx->pc) {
        case 0x7773a0u: goto label_7773a0;
        default: break;
    }

    ctx->pc = 0x777390u;

    // 0x777390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x777390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x777394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x777394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x777398: 0xc1ddaee  jal         func_776BB8
    ctx->pc = 0x777398u;
    SET_GPR_U32(ctx, 31, 0x7773A0u);
    ctx->pc = 0x77739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x777398u;
    // 0x77739c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776BB8u, 0x777398u, 0x7773A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7773A0u;
label_7773a0:
    // 0x7773a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7773a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7773a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7773A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7773A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7773A4u;
        // 0x7773a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7773A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7773ACu;
    // 0x7773ac: 0x0  nop
    ctx->pc = 0x7773acu;
    // NOP
}
