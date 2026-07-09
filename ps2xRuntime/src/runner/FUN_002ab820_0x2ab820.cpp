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

// Function: FUN_002ab820
// Address: 0x2ab820 - 0x2ab858
void FUN_002ab820_0x2ab820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ab820_0x2ab820");
#endif

    switch (ctx->pc) {
        case 0x2ab848u: goto label_2ab848;
        default: break;
    }

    ctx->pc = 0x2ab820u;

    // 0x2ab820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ab820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ab824: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2ab824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab828: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x2ab828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2ab82c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ab82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ab830: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ab830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ab834: 0x24a5fa68  addiu       $a1, $a1, -0x598
    ctx->pc = 0x2ab834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965864));
    // 0x2ab838: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ab838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2ab83c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AB840u;
    SET_GPR_U32(ctx, 31, 0x2AB848u);
    ctx->pc = 0x2AB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB840u;
    // 0x2ab844: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AB840u, 0x2AB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB848u;
label_2ab848:
    // 0x2ab848: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ab848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab84c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ab84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab850: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB850u;
        // 0x2ab854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB858u;
}
