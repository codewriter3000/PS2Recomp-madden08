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

// Function: FUN_00392698
// Address: 0x392698 - 0x3926f0
void FUN_00392698_0x392698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392698_0x392698");
#endif

    switch (ctx->pc) {
        case 0x3926b0u: goto label_3926b0;
        default: break;
    }

    ctx->pc = 0x392698u;

    // 0x392698: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39269c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3926a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3926a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3926a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3926a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3926a8: 0xc0e4764  jal         func_391D90
    ctx->pc = 0x3926A8u;
    SET_GPR_U32(ctx, 31, 0x3926B0u);
    ctx->pc = 0x3926ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3926A8u;
    // 0x3926ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x3926A8u, 0x3926B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3926B0u;
label_3926b0:
    // 0x3926b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3926b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3926b4: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3926b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3926b8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3926b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3926bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3926BCu;
    {
        const bool branch_taken_0x3926bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3926C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3926BCu;
        // 0x3926c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3926bc) {
            ctx->pc = 0x3926D8u;
            goto label_3926d8;
        }
    }
    ctx->pc = 0x3926C4u;
    // 0x3926c4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3926c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3926c8: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3926c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3926cc: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3926ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3926d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3926d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3926d4: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3926d4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3926d8:
    // 0x3926d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3926d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3926dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3926dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3926e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3926e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3926e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3926e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3926e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3926E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3926ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3926E8u;
        // 0x3926ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3926E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3926F0u;
}
