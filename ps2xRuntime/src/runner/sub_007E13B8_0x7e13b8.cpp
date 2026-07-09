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

// Function: sub_007E13B8
// Address: 0x7e13b8 - 0x7e13f8
void sub_007E13B8_0x7e13b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E13B8_0x7e13b8");
#endif

    switch (ctx->pc) {
        case 0x7e13ccu: goto label_7e13cc;
        default: break;
    }

    ctx->pc = 0x7e13b8u;

    // 0x7e13b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e13b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e13bc: 0x8f841eb4  lw          $a0, 0x1EB4($gp)
    ctx->pc = 0x7e13bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7860)));
    // 0x7e13c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e13c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e13c4: 0xc207d80  jal         func_81F600
    ctx->pc = 0x7E13C4u;
    SET_GPR_U32(ctx, 31, 0x7E13CCu);
    ctx->pc = 0x81F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F600u, 0x7E13C4u, 0x7E13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E13CCu;
label_7e13cc:
    // 0x7e13cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e13ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e13d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E13D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E13D0u;
        // 0x7e13d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E13D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E13D8u;
    // 0x7e13d8: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7e13d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7e13dc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x7e13dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7e13e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E13E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E13E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E13E0u;
        // 0x7e13e4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E13E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E13E8u;
    // 0x7e13e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e13e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e13ec: 0x0  nop
    ctx->pc = 0x7e13ecu;
    // NOP
    // 0x7e13f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7e13f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7e13f4: 0x0  nop
    ctx->pc = 0x7e13f4u;
    // NOP
}
