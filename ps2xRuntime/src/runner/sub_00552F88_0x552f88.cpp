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

// Function: sub_00552F88
// Address: 0x552f88 - 0x552fc8
void sub_00552F88_0x552f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00552F88_0x552f88");
#endif

    switch (ctx->pc) {
        case 0x552facu: goto label_552fac;
        default: break;
    }

    ctx->pc = 0x552f88u;

    // 0x552f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x552f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x552f8c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x552f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x552f90: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x552f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x552f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x552f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x552f98: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x552f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x552f9c: 0x24a54ae8  addiu       $a1, $a1, 0x4AE8
    ctx->pc = 0x552f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19176));
    // 0x552fa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x552fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x552FA4u;
    SET_GPR_U32(ctx, 31, 0x552FACu);
    ctx->pc = 0x552FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552FA4u;
    // 0x552fa8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x552FA4u, 0x552FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552FACu;
label_552fac:
    // 0x552fac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x552facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552fb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x552fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x552fb4: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x552fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x552fb8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x552fb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x552fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x552FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552FBCu;
        // 0x552fc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552FC4u;
    // 0x552fc4: 0x0  nop
    ctx->pc = 0x552fc4u;
    // NOP
}
