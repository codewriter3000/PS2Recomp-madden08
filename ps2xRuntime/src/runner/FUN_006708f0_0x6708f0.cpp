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

// Function: FUN_006708f0
// Address: 0x6708f0 - 0x670914
void FUN_006708f0_0x6708f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006708f0_0x6708f0");
#endif

    switch (ctx->pc) {
        case 0x670908u: goto label_670908;
        default: break;
    }

    ctx->pc = 0x6708f0u;

    // 0x6708f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6708f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6708f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6708f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6708f8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6708F8u;
    {
        const bool branch_taken_0x6708f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6708FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6708F8u;
        // 0x6708fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6708f8) {
            ctx->pc = 0x670908u;
            goto label_670908;
        }
    }
    ctx->pc = 0x670900u;
    // 0x670900: 0xc19c032  jal         func_6700C8
    ctx->pc = 0x670900u;
    SET_GPR_U32(ctx, 31, 0x670908u);
    ctx->pc = 0x6700C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6700C8u, 0x670900u, 0x670908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670908u;
label_670908:
    // 0x670908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67090c: 0x3e00008  jr          $ra
    ctx->pc = 0x67090Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67090Cu;
        // 0x670910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67090Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670914u;
}
