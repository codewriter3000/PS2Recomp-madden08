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

// Function: FUN_00781178
// Address: 0x781178 - 0x7811b0
void FUN_00781178_0x781178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781178_0x781178");
#endif

    switch (ctx->pc) {
        case 0x781190u: goto label_781190;
        case 0x781198u: goto label_781198;
        default: break;
    }

    ctx->pc = 0x781178u;

    // 0x781178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x781178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78117c: 0x3c057000  lui         $a1, 0x7000
    ctx->pc = 0x78117cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28672 << 16));
    // 0x781180: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x781180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x781184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781188: 0xc1e03f8  jal         func_780FE0
    ctx->pc = 0x781188u;
    SET_GPR_U32(ctx, 31, 0x781190u);
    ctx->pc = 0x78118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781188u;
    // 0x78118c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780FE0u, 0x781188u, 0x781190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781190u;
label_781190:
    // 0x781190: 0xc1e03b4  jal         func_780ED0
    ctx->pc = 0x781190u;
    SET_GPR_U32(ctx, 31, 0x781198u);
    ctx->pc = 0x781194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781190u;
    // 0x781194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780ED0u, 0x781190u, 0x781198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781198u;
label_781198:
    // 0x781198: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x781198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x78119c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78119cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7811a0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7811a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7811a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7811a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7811a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7811A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7811ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7811A8u;
        // 0x7811ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7811A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7811B0u;
}
