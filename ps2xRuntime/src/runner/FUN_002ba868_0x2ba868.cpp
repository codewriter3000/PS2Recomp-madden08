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

// Function: FUN_002ba868
// Address: 0x2ba868 - 0x2ba8a8
void FUN_002ba868_0x2ba868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba868_0x2ba868");
#endif

    switch (ctx->pc) {
        case 0x2ba87cu: goto label_2ba87c;
        case 0x2ba894u: goto label_2ba894;
        default: break;
    }

    ctx->pc = 0x2ba868u;

    // 0x2ba868: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ba868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ba86c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ba86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ba870: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba874: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA874u;
    SET_GPR_U32(ctx, 31, 0x2BA87Cu);
    ctx->pc = 0x2BA878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA874u;
    // 0x2ba878: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA874u, 0x2BA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA87Cu;
label_2ba87c:
    // 0x2ba87c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba880: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ba880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba884: 0x24a54500  addiu       $a1, $a1, 0x4500
    ctx->pc = 0x2ba884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    // 0x2ba888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba88c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA88Cu;
    SET_GPR_U32(ctx, 31, 0x2BA894u);
    ctx->pc = 0x2BA890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA88Cu;
    // 0x2ba890: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA88Cu, 0x2BA894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA894u;
label_2ba894:
    // 0x2ba894: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ba894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba89c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ba89cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ba8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA8A0u;
        // 0x2ba8a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA8A8u;
}
