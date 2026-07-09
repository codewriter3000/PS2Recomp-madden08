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

// Function: sub_00471A20
// Address: 0x471a20 - 0x471a58
void sub_00471A20_0x471a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471A20_0x471a20");
#endif

    switch (ctx->pc) {
        case 0x471a40u: goto label_471a40;
        default: break;
    }

    ctx->pc = 0x471a20u;

    // 0x471a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x471a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x471a24: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x471a24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471a28: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471a2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x471a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471a30: 0x24a561b0  addiu       $a1, $a1, 0x61B0
    ctx->pc = 0x471a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    // 0x471a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471A38u;
    SET_GPR_U32(ctx, 31, 0x471A40u);
    ctx->pc = 0x471A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471A38u;
    // 0x471a3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471A38u, 0x471A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471A40u;
label_471a40:
    // 0x471a40: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x471a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471a44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x471a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471a48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x471a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x471a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x471A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471A4Cu;
        // 0x471a50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471A54u;
    // 0x471a54: 0x0  nop
    ctx->pc = 0x471a54u;
    // NOP
}
