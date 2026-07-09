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

// Function: sub_00693FD8
// Address: 0x693fd8 - 0x694008
void sub_00693FD8_0x693fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693FD8_0x693fd8");
#endif

    switch (ctx->pc) {
        case 0x693ff8u: goto label_693ff8;
        default: break;
    }

    ctx->pc = 0x693fd8u;

    // 0x693fd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x693fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x693fdc: 0x8cc62930  lw          $a2, 0x2930($a2)
    ctx->pc = 0x693fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912930u));
    // 0x693fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693fe4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x693fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x693fe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693fec: 0x24a58868  addiu       $a1, $a1, -0x7798
    ctx->pc = 0x693fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936680));
    // 0x693ff0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693FF0u;
    SET_GPR_U32(ctx, 31, 0x693FF8u);
    ctx->pc = 0x693FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693FF0u;
    // 0x693ff4: 0x24c61590  addiu       $a2, $a2, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693FF0u, 0x693FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693FF8u;
label_693ff8:
    // 0x693ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x693FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693FFCu;
        // 0x694000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694004u;
    // 0x694004: 0x0  nop
    ctx->pc = 0x694004u;
    // NOP
}
