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

// Function: sub_00459008
// Address: 0x459008 - 0x459060
void sub_00459008_0x459008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459008_0x459008");
#endif

    switch (ctx->pc) {
        case 0x459030u: goto label_459030;
        case 0x459044u: goto label_459044;
        default: break;
    }

    ctx->pc = 0x459008u;

    // 0x459008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x459008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45900c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x459010: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x459010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x459014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x459014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459018: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x459018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x45901c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45901cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459024: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x459024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459028: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x459028u;
    SET_GPR_U32(ctx, 31, 0x459030u);
    ctx->pc = 0x45902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459028u;
    // 0x45902c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x459028u, 0x459030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459030u;
label_459030:
    // 0x459030: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x459030u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x459034: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x459034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459038: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x459038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x45903c: 0xc0f791c  jal         func_3DE470
    ctx->pc = 0x45903Cu;
    SET_GPR_U32(ctx, 31, 0x459044u);
    ctx->pc = 0x459040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45903Cu;
    // 0x459040: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE470u, 0x45903Cu, 0x459044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459044u;
label_459044:
    // 0x459044: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x459044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x459048: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x459048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45904c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45904cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459054: 0x3e00008  jr          $ra
    ctx->pc = 0x459054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459054u;
        // 0x459058: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45905Cu;
    // 0x45905c: 0x0  nop
    ctx->pc = 0x45905cu;
    // NOP
}
