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

// Function: sub_003E98D0
// Address: 0x3e98d0 - 0x3e9908
void sub_003E98D0_0x3e98d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E98D0_0x3e98d0");
#endif

    switch (ctx->pc) {
        case 0x3e98f8u: goto label_3e98f8;
        default: break;
    }

    ctx->pc = 0x3e98d0u;

    // 0x3e98d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e98d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e98d4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3e98d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e98d8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E98D8u;
    {
        const bool branch_taken_0x3e98d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E98D8u;
        // 0x3e98dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e98d8) {
            ctx->pc = 0x3E98F8u;
            goto label_3e98f8;
        }
    }
    ctx->pc = 0x3E98E0u;
    // 0x3e98e0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3e98e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e98e4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E98E4u;
    {
        const bool branch_taken_0x3e98e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E98E4u;
        // 0x3e98e8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e98e4) {
            ctx->pc = 0x3E98F8u;
            goto label_3e98f8;
        }
    }
    ctx->pc = 0x3E98ECu;
    // 0x3e98ec: 0x24c6009a  addiu       $a2, $a2, 0x9A
    ctx->pc = 0x3e98ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 154));
    // 0x3e98f0: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3E98F0u;
    SET_GPR_U32(ctx, 31, 0x3E98F8u);
    ctx->pc = 0x3E98F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E98F0u;
    // 0x3e98f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3E98F0u, 0x3E98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E98F8u;
label_3e98f8:
    // 0x3e98f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e98f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e98fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E98FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E98FCu;
        // 0x3e9900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E98FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9904u;
    // 0x3e9904: 0x0  nop
    ctx->pc = 0x3e9904u;
    // NOP
}
