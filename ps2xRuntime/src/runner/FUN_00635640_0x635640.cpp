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

// Function: FUN_00635640
// Address: 0x635640 - 0x635670
void FUN_00635640_0x635640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00635640_0x635640");
#endif

    switch (ctx->pc) {
        case 0x635660u: goto label_635660;
        default: break;
    }

    ctx->pc = 0x635640u;

    // 0x635640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x635640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x635644: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x635648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63564c: 0x24a52ae8  addiu       $a1, $a1, 0x2AE8
    ctx->pc = 0x63564cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10984));
    // 0x635650: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x635650u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x635654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x635654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635658u;
    SET_GPR_U32(ctx, 31, 0x635660u);
    ctx->pc = 0x63565Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635658u;
    // 0x63565c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635658u, 0x635660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635660u;
label_635660:
    // 0x635660: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x635660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x635664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x635664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x635668: 0x3e00008  jr          $ra
    ctx->pc = 0x635668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635668u;
        // 0x63566c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635670u;
}
