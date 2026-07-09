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

// Function: sub_00691D60
// Address: 0x691d60 - 0x691db8
void sub_00691D60_0x691d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00691D60_0x691d60");
#endif

    switch (ctx->pc) {
        case 0x691d74u: goto label_691d74;
        case 0x691da4u: goto label_691da4;
        default: break;
    }

    ctx->pc = 0x691d60u;

    // 0x691d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x691d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691d64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691d6c: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x691D6Cu;
    SET_GPR_U32(ctx, 31, 0x691D74u);
    ctx->pc = 0x691D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691D6Cu;
    // 0x691d70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x691D6Cu, 0x691D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691D74u;
label_691d74:
    // 0x691d74: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x691d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x691d78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x691d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x691d7c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x691d7cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x691d80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x691D80u;
    {
        const bool branch_taken_0x691d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x691d80) {
            ctx->pc = 0x691D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x691D80u;
            // 0x691d84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x691D88u;
            goto label_691d88;
        }
    }
    ctx->pc = 0x691D88u;
label_691d88:
    // 0x691d88: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x691d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x691d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x691d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691d90: 0x24a587a0  addiu       $a1, $a1, -0x7860
    ctx->pc = 0x691d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936480));
    // 0x691d94: 0x3012  mflo        $a2
    ctx->pc = 0x691d94u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x691d98: 0x3810  mfhi        $a3
    ctx->pc = 0x691d98u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x691d9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x691D9Cu;
    SET_GPR_U32(ctx, 31, 0x691DA4u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x691D9Cu, 0x691DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691DA4u;
label_691da4:
    // 0x691da4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x691da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x691da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691dac: 0x3e00008  jr          $ra
    ctx->pc = 0x691DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691DACu;
        // 0x691db0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691DB4u;
    // 0x691db4: 0x0  nop
    ctx->pc = 0x691db4u;
    // NOP
}
