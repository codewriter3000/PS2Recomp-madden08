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

// Function: FUN_00279b68
// Address: 0x279b68 - 0x279ba8
void FUN_00279b68_0x279b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279b68_0x279b68");
#endif

    switch (ctx->pc) {
        case 0x279b80u: goto label_279b80;
        case 0x279b98u: goto label_279b98;
        default: break;
    }

    ctx->pc = 0x279b68u;

    // 0x279b68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x279b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x279b6c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x279b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x279b70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x279b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x279b74: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x279b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x279b78: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x279B78u;
    SET_GPR_U32(ctx, 31, 0x279B80u);
    ctx->pc = 0x279B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279B78u;
    // 0x279b7c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x279B78u, 0x279B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279B80u;
label_279b80:
    // 0x279b80: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x279b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x279b84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x279b84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279b88: 0x24a5fb78  addiu       $a1, $a1, -0x488
    ctx->pc = 0x279b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
    // 0x279b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279b90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279B90u;
    SET_GPR_U32(ctx, 31, 0x279B98u);
    ctx->pc = 0x279B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279B90u;
    // 0x279b94: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279B90u, 0x279B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279B98u;
label_279b98:
    // 0x279b98: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x279b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279b9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x279b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x279BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279BA0u;
        // 0x279ba4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279BA8u;
}
