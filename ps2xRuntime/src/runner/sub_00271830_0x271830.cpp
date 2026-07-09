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

// Function: sub_00271830
// Address: 0x271830 - 0x271860
void sub_00271830_0x271830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271830_0x271830");
#endif

    switch (ctx->pc) {
        case 0x27184cu: goto label_27184c;
        default: break;
    }

    ctx->pc = 0x271830u;

    // 0x271830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x271830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x271834: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271838: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x271838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27183c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27183cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271840: 0x24a5e1c0  addiu       $a1, $a1, -0x1E40
    ctx->pc = 0x271840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959552));
    // 0x271844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271844u;
    SET_GPR_U32(ctx, 31, 0x27184Cu);
    ctx->pc = 0x271848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271844u;
    // 0x271848: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271844u, 0x27184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27184Cu;
label_27184c:
    // 0x27184c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x27184cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271850: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x271850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271854: 0x3e00008  jr          $ra
    ctx->pc = 0x271854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271854u;
        // 0x271858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27185Cu;
    // 0x27185c: 0x0  nop
    ctx->pc = 0x27185cu;
    // NOP
}
