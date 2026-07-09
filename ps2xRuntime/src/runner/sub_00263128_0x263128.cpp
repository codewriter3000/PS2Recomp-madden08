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

// Function: sub_00263128
// Address: 0x263128 - 0x263150
void sub_00263128_0x263128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263128_0x263128");
#endif

    switch (ctx->pc) {
        case 0x263140u: goto label_263140;
        default: break;
    }

    ctx->pc = 0x263128u;

    // 0x263128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26312c: 0x9388ed08  lbu         $t0, -0x12F8($gp)
    ctx->pc = 0x26312cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x263130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263134: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x263134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x263138: 0xc09aad8  jal         func_26AB60
    ctx->pc = 0x263138u;
    SET_GPR_U32(ctx, 31, 0x263140u);
    ctx->pc = 0x26313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263138u;
    // 0x26313c: 0x24a70008  addiu       $a3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AB60u, 0x263138u, 0x263140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263140u;
label_263140:
    // 0x263140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263144: 0x3e00008  jr          $ra
    ctx->pc = 0x263144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263144u;
        // 0x263148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26314Cu;
    // 0x26314c: 0x0  nop
    ctx->pc = 0x26314cu;
    // NOP
}
