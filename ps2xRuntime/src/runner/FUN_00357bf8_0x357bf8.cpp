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

// Function: FUN_00357bf8
// Address: 0x357bf8 - 0x357c3c
void FUN_00357bf8_0x357bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357bf8_0x357bf8");
#endif

    switch (ctx->pc) {
        case 0x357c1cu: goto label_357c1c;
        default: break;
    }

    ctx->pc = 0x357bf8u;

    // 0x357bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x357bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x357bfc: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x357bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x357c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x357c04: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x357c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x357c08: 0x34a57276  ori         $a1, $a1, 0x7276
    ctx->pc = 0x357c08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29302);
    // 0x357c0c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x357c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x357c10: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x357c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x357c14: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x357C14u;
    SET_GPR_U32(ctx, 31, 0x357C1Cu);
    ctx->pc = 0x357C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357C14u;
    // 0x357c18: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x357C14u, 0x357C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357C1Cu;
label_357c1c:
    // 0x357c1c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x357c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x357c20: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x357c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x357c24: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x357c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x357c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x357c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x357c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357c30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x357c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x357c34: 0x3e00008  jr          $ra
    ctx->pc = 0x357C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357C34u;
        // 0x357c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357C3Cu;
}
