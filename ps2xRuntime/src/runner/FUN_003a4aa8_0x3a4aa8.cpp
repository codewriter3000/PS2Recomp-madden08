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

// Function: FUN_003a4aa8
// Address: 0x3a4aa8 - 0x3a4ad8
void FUN_003a4aa8_0x3a4aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4aa8_0x3a4aa8");
#endif

    switch (ctx->pc) {
        case 0x3a4ac4u: goto label_3a4ac4;
        case 0x3a4accu: goto label_3a4acc;
        default: break;
    }

    ctx->pc = 0x3a4aa8u;

    // 0x3a4aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4aac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4ab0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4AB0u;
    {
        const bool branch_taken_0x3a4ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AB0u;
        // 0x3a4ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4ab0) {
            ctx->pc = 0x3A4AC4u;
            goto label_3a4ac4;
        }
    }
    ctx->pc = 0x3A4AB8u;
    // 0x3a4ab8: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4abc: 0xc0e52ce  jal         func_394B38
    ctx->pc = 0x3A4ABCu;
    SET_GPR_U32(ctx, 31, 0x3A4AC4u);
    ctx->pc = 0x3A4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4ABCu;
    // 0x3a4ac0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394B38u, 0x3A4ABCu, 0x3A4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4AC4u;
label_3a4ac4:
    // 0x3a4ac4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4AC4u;
    SET_GPR_U32(ctx, 31, 0x3A4ACCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4AC4u, 0x3A4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4ACCu;
label_3a4acc:
    // 0x3a4acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AD0u;
        // 0x3a4ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4AD8u;
}
