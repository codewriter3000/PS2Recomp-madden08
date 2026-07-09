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

// Function: sub_0024D560
// Address: 0x24d560 - 0x24d5b8
void sub_0024D560_0x24d560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D560_0x24d560");
#endif

    switch (ctx->pc) {
        case 0x24d590u: goto label_24d590;
        case 0x24d5a0u: goto label_24d5a0;
        default: break;
    }

    ctx->pc = 0x24d560u;

    // 0x24d560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24d560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24d564: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x24d564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x24d568: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24d568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x24d56c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24d56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d570: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24d570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d574: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24d574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x24d578: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x24d578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x24d57c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x24d57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d580: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x24d580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x24d584: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24d584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24d588: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x24D588u;
    SET_GPR_U32(ctx, 31, 0x24D590u);
    ctx->pc = 0x24D58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D588u;
    // 0x24d58c: 0x24c6bd00  addiu       $a2, $a2, -0x4300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x24D588u, 0x24D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D590u;
label_24d590:
    // 0x24d590: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24d590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d594: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24d594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d598: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D598u;
    SET_GPR_U32(ctx, 31, 0x24D5A0u);
    ctx->pc = 0x24D59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D598u;
    // 0x24d59c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D598u, 0x24D5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D5A0u;
label_24d5a0:
    // 0x24d5a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24d5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24d5a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24d5a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24d5a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24d5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24d5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x24D5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D5ACu;
        // 0x24d5b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D5B4u;
    // 0x24d5b4: 0x0  nop
    ctx->pc = 0x24d5b4u;
    // NOP
}
