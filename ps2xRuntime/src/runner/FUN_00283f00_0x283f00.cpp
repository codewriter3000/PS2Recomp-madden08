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

// Function: FUN_00283f00
// Address: 0x283f00 - 0x283f38
void FUN_00283f00_0x283f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00283f00_0x283f00");
#endif

    switch (ctx->pc) {
        case 0x283f28u: goto label_283f28;
        default: break;
    }

    ctx->pc = 0x283f00u;

    // 0x283f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x283f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x283f04: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x283f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x283f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x283f0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x283f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x283f10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x283F10u;
    {
        const bool branch_taken_0x283f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F10u;
        // 0x283f14: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283f10) {
            ctx->pc = 0x283F28u;
            goto label_283f28;
        }
    }
    ctx->pc = 0x283F18u;
    // 0x283f18: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283f1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x283f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283f20: 0xc07204e  jal         func_1C8138
    ctx->pc = 0x283F20u;
    SET_GPR_U32(ctx, 31, 0x283F28u);
    ctx->pc = 0x283F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283F20u;
    // 0x283f24: 0x8f85f5b0  lw          $a1, -0xA50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C8138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8138u, 0x283F20u, 0x283F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283F28u;
label_283f28:
    // 0x283f28: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x283f28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283f2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x283f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x283f30: 0x3e00008  jr          $ra
    ctx->pc = 0x283F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F30u;
        // 0x283f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283F38u;
}
