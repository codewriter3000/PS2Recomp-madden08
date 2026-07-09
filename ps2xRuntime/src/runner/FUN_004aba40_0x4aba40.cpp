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

// Function: FUN_004aba40
// Address: 0x4aba40 - 0x4aba70
void FUN_004aba40_0x4aba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aba40_0x4aba40");
#endif

    switch (ctx->pc) {
        case 0x4aba54u: goto label_4aba54;
        case 0x4aba60u: goto label_4aba60;
        default: break;
    }

    ctx->pc = 0x4aba40u;

    // 0x4aba40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4aba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4aba44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4aba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4aba48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aba4c: 0xc12ae76  jal         func_4AB9D8
    ctx->pc = 0x4ABA4Cu;
    SET_GPR_U32(ctx, 31, 0x4ABA54u);
    ctx->pc = 0x4ABA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABA4Cu;
    // 0x4aba50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB9D8u, 0x4ABA4Cu, 0x4ABA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABA54u;
label_4aba54:
    // 0x4aba54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4aba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aba58: 0xc12ca20  jal         func_4B2880
    ctx->pc = 0x4ABA58u;
    SET_GPR_U32(ctx, 31, 0x4ABA60u);
    ctx->pc = 0x4ABA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ABA58u;
    // 0x4aba5c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2880u, 0x4ABA58u, 0x4ABA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ABA60u;
label_4aba60:
    // 0x4aba60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4aba60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aba64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aba64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aba68: 0x3e00008  jr          $ra
    ctx->pc = 0x4ABA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ABA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ABA68u;
        // 0x4aba6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ABA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ABA70u;
}
