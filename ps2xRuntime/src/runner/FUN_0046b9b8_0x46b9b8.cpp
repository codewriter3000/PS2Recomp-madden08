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

// Function: FUN_0046b9b8
// Address: 0x46b9b8 - 0x46b9fc
void FUN_0046b9b8_0x46b9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046b9b8_0x46b9b8");
#endif

    switch (ctx->pc) {
        case 0x46b9dcu: goto label_46b9dc;
        case 0x46b9e4u: goto label_46b9e4;
        default: break;
    }

    ctx->pc = 0x46b9b8u;

    // 0x46b9b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46b9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46b9bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46b9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46b9c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b9c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b9c8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b9cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x46b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x46b9d0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x46b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x46b9d4: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x46B9D4u;
    SET_GPR_U32(ctx, 31, 0x46B9DCu);
    ctx->pc = 0x46B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B9D4u;
    // 0x46b9d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x46B9D4u, 0x46B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B9DCu;
label_46b9dc:
    // 0x46b9dc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46B9DCu;
    SET_GPR_U32(ctx, 31, 0x46B9E4u);
    ctx->pc = 0x46B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B9DCu;
    // 0x46b9e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46B9DCu, 0x46B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B9E4u;
label_46b9e4:
    // 0x46b9e4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46b9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46b9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46b9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B9F4u;
        // 0x46b9f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B9FCu;
}
