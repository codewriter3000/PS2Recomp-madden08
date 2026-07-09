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

// Function: FUN_00552028
// Address: 0x552028 - 0x552088
void FUN_00552028_0x552028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00552028_0x552028");
#endif

    switch (ctx->pc) {
        case 0x552048u: goto label_552048;
        case 0x552068u: goto label_552068;
        case 0x552078u: goto label_552078;
        default: break;
    }

    ctx->pc = 0x552028u;

    // 0x552028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x552028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x55202c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55202cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x552030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x552034: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x552034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x552038: 0x8f908f2c  lw          $s0, -0x70D4($gp)
    ctx->pc = 0x552038u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x55203c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x55203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x552040: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x552040u;
    SET_GPR_U32(ctx, 31, 0x552048u);
    ctx->pc = 0x552044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552040u;
    // 0x552044: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x552040u, 0x552048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552048u;
label_552048:
    // 0x552048: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x552048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x55204c: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x55204cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x552050: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x552050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552054: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x552054u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x552058: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x552058u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55205c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55205cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552060: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x552060u;
    SET_GPR_U32(ctx, 31, 0x552068u);
    ctx->pc = 0x552064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552060u;
    // 0x552064: 0x25081eb0  addiu       $t0, $t0, 0x1EB0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x552060u, 0x552068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552068u;
label_552068:
    // 0x552068: 0x8f838f2c  lw          $v1, -0x70D4($gp)
    ctx->pc = 0x552068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x55206c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x55206cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x552070: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x552070u;
    SET_GPR_U32(ctx, 31, 0x552078u);
    ctx->pc = 0x552074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552070u;
    // 0x552074: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x552070u, 0x552078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552078u;
label_552078:
    // 0x552078: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x552078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55207c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x55207cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552080: 0x3e00008  jr          $ra
    ctx->pc = 0x552080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552080u;
        // 0x552084: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552088u;
}
