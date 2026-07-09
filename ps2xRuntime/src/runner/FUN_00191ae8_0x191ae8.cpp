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

// Function: FUN_00191ae8
// Address: 0x191ae8 - 0x191b20
void FUN_00191ae8_0x191ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00191ae8_0x191ae8");
#endif

    switch (ctx->pc) {
        case 0x191b08u: goto label_191b08;
        default: break;
    }

    ctx->pc = 0x191ae8u;

    // 0x191ae8: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191aec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191af0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191af8: 0x24a54f10  addiu       $a1, $a1, 0x4F10
    ctx->pc = 0x191af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20240));
    // 0x191afc: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191b00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191B00u;
    SET_GPR_U32(ctx, 31, 0x191B08u);
    ctx->pc = 0x191B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191B00u;
    // 0x191b04: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191B00u, 0x191B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191B08u;
label_191b08:
    // 0x191b08: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x191b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191b0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x191b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191b14: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x191b14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x191b18: 0x3e00008  jr          $ra
    ctx->pc = 0x191B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191B18u;
        // 0x191b1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191B20u;
}
