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

// Function: FUN_00253378
// Address: 0x253378 - 0x2533b0
void FUN_00253378_0x253378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253378_0x253378");
#endif

    switch (ctx->pc) {
        case 0x2533a0u: goto label_2533a0;
        default: break;
    }

    ctx->pc = 0x253378u;

    // 0x253378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25337c: 0x8f86e6a8  lw          $a2, -0x1958($gp)
    ctx->pc = 0x25337cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253384: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253388: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x253388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25338c: 0x24a53ae0  addiu       $a1, $a1, 0x3AE0
    ctx->pc = 0x25338cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15072));
    // 0x253390: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x253390u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x253394: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x253394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253398u;
    SET_GPR_U32(ctx, 31, 0x2533A0u);
    ctx->pc = 0x25339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253398u;
    // 0x25339c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253398u, 0x2533A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2533A0u;
label_2533a0:
    // 0x2533a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2533a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2533a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2533a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2533a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2533A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2533ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533A8u;
        // 0x2533ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2533A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2533B0u;
}
