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

// Function: sub_00693D08
// Address: 0x693d08 - 0x693d38
void sub_00693D08_0x693d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00693D08_0x693d08");
#endif

    switch (ctx->pc) {
        case 0x693d28u: goto label_693d28;
        default: break;
    }

    ctx->pc = 0x693d08u;

    // 0x693d08: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x693d08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x693d0c: 0x8cc62924  lw          $a2, 0x2924($a2)
    ctx->pc = 0x693d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912924u));
    // 0x693d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x693d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x693d14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x693d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x693d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x693d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x693d1c: 0x24a58858  addiu       $a1, $a1, -0x77A8
    ctx->pc = 0x693d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936664));
    // 0x693d20: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693D20u;
    SET_GPR_U32(ctx, 31, 0x693D28u);
    ctx->pc = 0x693D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693D20u;
    // 0x693d24: 0x24c61590  addiu       $a2, $a2, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693D20u, 0x693D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693D28u;
label_693d28:
    // 0x693d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x693D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693D2Cu;
        // 0x693d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693D34u;
    // 0x693d34: 0x0  nop
    ctx->pc = 0x693d34u;
    // NOP
}
