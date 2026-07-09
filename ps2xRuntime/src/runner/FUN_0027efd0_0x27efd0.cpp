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

// Function: FUN_0027efd0
// Address: 0x27efd0 - 0x27f014
void FUN_0027efd0_0x27efd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027efd0_0x27efd0");
#endif

    switch (ctx->pc) {
        case 0x27eff4u: goto label_27eff4;
        case 0x27f000u: goto label_27f000;
        default: break;
    }

    ctx->pc = 0x27efd0u;

    // 0x27efd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27efd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27efd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27efd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27efd8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27efd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27efdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27efe0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x27efe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27efe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27efe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27efe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27efe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27efec: 0xc09fe08  jal         func_27F820
    ctx->pc = 0x27EFECu;
    SET_GPR_U32(ctx, 31, 0x27EFF4u);
    ctx->pc = 0x27EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EFECu;
    // 0x27eff0: 0xa782f410  sh          $v0, -0xBF0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964240), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27F820u, 0x27EFECu, 0x27EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EFF4u;
label_27eff4:
    // 0x27eff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27eff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eff8: 0xc09fbc8  jal         func_27EF20
    ctx->pc = 0x27EFF8u;
    SET_GPR_U32(ctx, 31, 0x27F000u);
    ctx->pc = 0x27EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EFF8u;
    // 0x27effc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27EF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27EF20u, 0x27EFF8u, 0x27F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F000u;
label_27f000:
    // 0x27f000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27f000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27f004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27f004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f00c: 0x3e00008  jr          $ra
    ctx->pc = 0x27F00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F00Cu;
        // 0x27f010: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F014u;
}
