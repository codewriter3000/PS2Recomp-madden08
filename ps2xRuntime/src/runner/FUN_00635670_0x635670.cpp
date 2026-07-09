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

// Function: FUN_00635670
// Address: 0x635670 - 0x635698
void FUN_00635670_0x635670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00635670_0x635670");
#endif

    switch (ctx->pc) {
        case 0x63568cu: goto label_63568c;
        default: break;
    }

    ctx->pc = 0x635670u;

    // 0x635670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x635670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x635674: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x635678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63567c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63567cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635680: 0x24a52ac8  addiu       $a1, $a1, 0x2AC8
    ctx->pc = 0x635680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10952));
    // 0x635684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635684u;
    SET_GPR_U32(ctx, 31, 0x63568Cu);
    ctx->pc = 0x635688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635684u;
    // 0x635688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635684u, 0x63568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63568Cu;
label_63568c:
    // 0x63568c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63568cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x635690: 0x3e00008  jr          $ra
    ctx->pc = 0x635690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635690u;
        // 0x635694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635698u;
}
