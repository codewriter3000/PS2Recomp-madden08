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

// Function: FUN_00696cf0
// Address: 0x696cf0 - 0x696d20
void FUN_00696cf0_0x696cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00696cf0_0x696cf0");
#endif

    switch (ctx->pc) {
        case 0x696d10u: goto label_696d10;
        default: break;
    }

    ctx->pc = 0x696cf0u;

    // 0x696cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x696cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x696cf4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x696cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x696cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x696cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x696cfc: 0x24a5ead0  addiu       $a1, $a1, -0x1530
    ctx->pc = 0x696cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961872));
    // 0x696d00: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x696d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x696d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696d08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x696D08u;
    SET_GPR_U32(ctx, 31, 0x696D10u);
    ctx->pc = 0x696D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696D08u;
    // 0x696d0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x696D08u, 0x696D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696D10u;
label_696d10:
    // 0x696d10: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x696d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x696d14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x696d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696d18: 0x3e00008  jr          $ra
    ctx->pc = 0x696D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D18u;
        // 0x696d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696D20u;
}
