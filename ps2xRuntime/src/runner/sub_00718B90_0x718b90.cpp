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

// Function: sub_00718B90
// Address: 0x718b90 - 0x718bc0
void sub_00718B90_0x718b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718B90_0x718b90");
#endif

    switch (ctx->pc) {
        case 0x718ba8u: goto label_718ba8;
        default: break;
    }

    ctx->pc = 0x718b90u;

    // 0x718b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x718b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x718b94: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x718b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x718b98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x718B98u;
    {
        const bool branch_taken_0x718b98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x718B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718B98u;
        // 0x718b9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718b98) {
            ctx->pc = 0x718BA8u;
            goto label_718ba8;
        }
    }
    ctx->pc = 0x718BA0u;
    // 0x718ba0: 0xc1c61e8  jal         func_7187A0
    ctx->pc = 0x718BA0u;
    SET_GPR_U32(ctx, 31, 0x718BA8u);
    ctx->pc = 0x7187A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7187A0u, 0x718BA0u, 0x718BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718BA8u;
label_718ba8:
    // 0x718ba8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x718ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x718bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718bb0: 0x8c628b58  lw          $v0, -0x74A8($v1)
    ctx->pc = 0x718bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938B58u));
    // 0x718bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x718BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718BB4u;
        // 0x718bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718BBCu;
    // 0x718bbc: 0x0  nop
    ctx->pc = 0x718bbcu;
    // NOP
}
