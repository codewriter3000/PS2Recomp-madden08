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

// Function: sub_006748E0
// Address: 0x6748e0 - 0x674918
void sub_006748E0_0x6748e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006748E0_0x6748e0");
#endif

    switch (ctx->pc) {
        case 0x6748f4u: goto label_6748f4;
        case 0x674908u: goto label_674908;
        default: break;
    }

    ctx->pc = 0x6748e0u;

    // 0x6748e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6748e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6748e4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6748e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6748e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6748e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6748ec: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6748ECu;
    SET_GPR_U32(ctx, 31, 0x6748F4u);
    ctx->pc = 0x6748F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6748ECu;
    // 0x6748f0: 0x2484a7a8  addiu       $a0, $a0, -0x5858 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6748ECu, 0x6748F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6748F4u;
label_6748f4:
    // 0x6748f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6748f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6748f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6748f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6748fc: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x6748fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x674900: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x674900u;
    SET_GPR_U32(ctx, 31, 0x674908u);
    ctx->pc = 0x674904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x674900u;
    // 0x674904: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x674900u, 0x674908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674908u;
label_674908:
    // 0x674908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67490c: 0x3e00008  jr          $ra
    ctx->pc = 0x67490Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67490Cu;
        // 0x674910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67490Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674914u;
    // 0x674914: 0x0  nop
    ctx->pc = 0x674914u;
    // NOP
}
