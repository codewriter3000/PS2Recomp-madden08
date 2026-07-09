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

// Function: FUN_003bbce8
// Address: 0x3bbce8 - 0x3bbd10
void FUN_003bbce8_0x3bbce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbce8_0x3bbce8");
#endif

    switch (ctx->pc) {
        case 0x3bbcfcu: goto label_3bbcfc;
        default: break;
    }

    ctx->pc = 0x3bbce8u;

    // 0x3bbce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bbce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bbcec: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bbcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bbcf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbcf4: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3BBCF4u;
    SET_GPR_U32(ctx, 31, 0x3BBCFCu);
    ctx->pc = 0x3BBCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBCF4u;
    // 0x3bbcf8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BBCF4u, 0x3BBCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBCFCu;
label_3bbcfc:
    // 0x3bbcfc: 0x8c420284  lw          $v0, 0x284($v0)
    ctx->pc = 0x3bbcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x3bbd00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbd04: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3bbd04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3bbd08: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBD08u;
        // 0x3bbd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBD10u;
}
