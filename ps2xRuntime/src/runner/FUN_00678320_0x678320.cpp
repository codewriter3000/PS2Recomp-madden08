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

// Function: FUN_00678320
// Address: 0x678320 - 0x678350
void FUN_00678320_0x678320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678320_0x678320");
#endif

    switch (ctx->pc) {
        case 0x678340u: goto label_678340;
        default: break;
    }

    ctx->pc = 0x678320u;

    // 0x678320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x678320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x678324: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678324u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678328: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x678328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67832c: 0x24a57678  addiu       $a1, $a1, 0x7678
    ctx->pc = 0x67832cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30328));
    // 0x678330: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x678330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x678334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678338u;
    SET_GPR_U32(ctx, 31, 0x678340u);
    ctx->pc = 0x67833Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678338u;
    // 0x67833c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678338u, 0x678340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678340u;
label_678340:
    // 0x678340: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x678340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678344: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x678344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678348: 0x3e00008  jr          $ra
    ctx->pc = 0x678348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678348u;
        // 0x67834c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678350u;
}
