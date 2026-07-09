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

// Function: FUN_002afbc0
// Address: 0x2afbc0 - 0x2afc08
void FUN_002afbc0_0x2afbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002afbc0_0x2afbc0");
#endif

    switch (ctx->pc) {
        case 0x2afbf4u: goto label_2afbf4;
        case 0x2afbfcu: goto label_2afbfc;
        default: break;
    }

    ctx->pc = 0x2afbc0u;

    // 0x2afbc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2afbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2afbc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2afbc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2afbc8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x2afbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2afbcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2afbccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2afbd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2afbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2afbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2afbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2afbd8: 0xaf8201ec  sw          $v0, 0x1EC($gp)
    ctx->pc = 0x2afbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 492), GPR_U32(ctx, 2));
    // 0x2afbdc: 0xaf8301f0  sw          $v1, 0x1F0($gp)
    ctx->pc = 0x2afbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 496), GPR_U32(ctx, 3));
    // 0x2afbe0: 0xaf8401f8  sw          $a0, 0x1F8($gp)
    ctx->pc = 0x2afbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 504), GPR_U32(ctx, 4));
    // 0x2afbe4: 0xaf8401f4  sw          $a0, 0x1F4($gp)
    ctx->pc = 0x2afbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 500), GPR_U32(ctx, 4));
    // 0x2afbe8: 0xaf8001c8  sw          $zero, 0x1C8($gp)
    ctx->pc = 0x2afbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 456), GPR_U32(ctx, 0));
    // 0x2afbec: 0xc0abf18  jal         func_2AFC60
    ctx->pc = 0x2AFBECu;
    SET_GPR_U32(ctx, 31, 0x2AFBF4u);
    ctx->pc = 0x2AFBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFBECu;
    // 0x2afbf0: 0xaf8001cc  sw          $zero, 0x1CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 460), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFC60u, 0x2AFBECu, 0x2AFBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBF4u;
label_2afbf4:
    // 0x2afbf4: 0xc0abf38  jal         func_2AFCE0
    ctx->pc = 0x2AFBF4u;
    SET_GPR_U32(ctx, 31, 0x2AFBFCu);
    ctx->pc = 0x2AFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFCE0u, 0x2AFBF4u, 0x2AFBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFBFCu;
label_2afbfc:
    // 0x2afbfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2afbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afc00: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFC00u;
        // 0x2afc04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFC08u;
}
