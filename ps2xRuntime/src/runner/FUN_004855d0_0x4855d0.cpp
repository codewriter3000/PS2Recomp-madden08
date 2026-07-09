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

// Function: FUN_004855d0
// Address: 0x4855d0 - 0x4855fc
void FUN_004855d0_0x4855d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004855d0_0x4855d0");
#endif

    switch (ctx->pc) {
        case 0x4855e4u: goto label_4855e4;
        case 0x4855ecu: goto label_4855ec;
        default: break;
    }

    ctx->pc = 0x4855d0u;

    // 0x4855d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4855d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4855d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4855d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4855d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4855d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4855dc: 0xc11ae80  jal         func_46BA00
    ctx->pc = 0x4855DCu;
    SET_GPR_U32(ctx, 31, 0x4855E4u);
    ctx->pc = 0x4855E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855DCu;
    // 0x4855e0: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA00u, 0x4855DCu, 0x4855E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855E4u;
label_4855e4:
    // 0x4855e4: 0xc2065e4  jal         func_819790
    ctx->pc = 0x4855E4u;
    SET_GPR_U32(ctx, 31, 0x4855ECu);
    ctx->pc = 0x4855E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4855E4u;
    // 0x4855e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819790u, 0x4855E4u, 0x4855ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4855ECu;
label_4855ec:
    // 0x4855ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4855ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4855f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4855f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4855f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4855F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4855F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4855F4u;
        // 0x4855f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4855F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4855FCu;
}
