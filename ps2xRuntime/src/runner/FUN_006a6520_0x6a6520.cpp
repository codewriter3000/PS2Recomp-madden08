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

// Function: FUN_006a6520
// Address: 0x6a6520 - 0x6a6550
void FUN_006a6520_0x6a6520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6520_0x6a6520");
#endif

    switch (ctx->pc) {
        case 0x6a6540u: goto label_6a6540;
        default: break;
    }

    ctx->pc = 0x6a6520u;

    // 0x6a6520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a6520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a6524: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a6524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a6528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a6528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a652c: 0x24a508f0  addiu       $a1, $a1, 0x8F0
    ctx->pc = 0x6a652cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2288));
    // 0x6a6530: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a6530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a6534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a6534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a6538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A6538u;
    SET_GPR_U32(ctx, 31, 0x6A6540u);
    ctx->pc = 0x6A653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6538u;
    // 0x6a653c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A6538u, 0x6A6540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6540u;
label_6a6540:
    // 0x6a6540: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a6540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6544: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a6544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6548: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6548u;
        // 0x6a654c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6550u;
}
