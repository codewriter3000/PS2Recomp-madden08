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

// Function: sub_0022AD38
// Address: 0x22ad38 - 0x22ad70
void sub_0022AD38_0x22ad38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AD38_0x22ad38");
#endif

    switch (ctx->pc) {
        case 0x22ad54u: goto label_22ad54;
        default: break;
    }

    ctx->pc = 0x22ad38u;

    // 0x22ad38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22ad38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22ad3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22ad3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22ad40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ad40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ad44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad48: 0x24a566e0  addiu       $a1, $a1, 0x66E0
    ctx->pc = 0x22ad48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26336));
    // 0x22ad4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AD4Cu;
    SET_GPR_U32(ctx, 31, 0x22AD54u);
    ctx->pc = 0x22AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD4Cu;
    // 0x22ad50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AD4Cu, 0x22AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD54u;
label_22ad54:
    // 0x22ad54: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ad58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22ad58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ad5c: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x22ad5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x22ad60: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x22ad60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x22ad64: 0x3e00008  jr          $ra
    ctx->pc = 0x22AD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD64u;
        // 0x22ad68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AD6Cu;
    // 0x22ad6c: 0x0  nop
    ctx->pc = 0x22ad6cu;
    // NOP
}
