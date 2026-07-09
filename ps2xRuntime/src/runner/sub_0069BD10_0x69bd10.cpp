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

// Function: sub_0069BD10
// Address: 0x69bd10 - 0x69bd50
void sub_0069BD10_0x69bd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069BD10_0x69bd10");
#endif

    switch (ctx->pc) {
        case 0x69bd3cu: goto label_69bd3c;
        default: break;
    }

    ctx->pc = 0x69bd10u;

    // 0x69bd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69bd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69bd14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x69bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x69bd18: 0x8f87b264  lw          $a3, -0x4D9C($gp)
    ctx->pc = 0x69bd18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bd1c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bd20: 0x8f88b260  lw          $t0, -0x4DA0($gp)
    ctx->pc = 0x69bd20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947424)));
    // 0x69bd24: 0x24a5f908  addiu       $a1, $a1, -0x6F8
    ctx->pc = 0x69bd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965512));
    // 0x69bd28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69bd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69bd2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69bd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bd30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x69bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x69bd34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BD34u;
    SET_GPR_U32(ctx, 31, 0x69BD3Cu);
    ctx->pc = 0x69BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BD34u;
    // 0x69bd38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BD34u, 0x69BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BD3Cu;
label_69bd3c:
    // 0x69bd3c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x69bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bd40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69bd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69bd44: 0x3e00008  jr          $ra
    ctx->pc = 0x69BD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BD44u;
        // 0x69bd48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BD4Cu;
    // 0x69bd4c: 0x0  nop
    ctx->pc = 0x69bd4cu;
    // NOP
}
