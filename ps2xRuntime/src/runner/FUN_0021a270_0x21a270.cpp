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

// Function: FUN_0021a270
// Address: 0x21a270 - 0x21a2bc
void FUN_0021a270_0x21a270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a270_0x21a270");
#endif

    switch (ctx->pc) {
        case 0x21a294u: goto label_21a294;
        case 0x21a2a8u: goto label_21a2a8;
        default: break;
    }

    ctx->pc = 0x21a270u;

    // 0x21a270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a274: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a274u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a278: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x21a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x21a27c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a284: 0x24a5f118  addiu       $a1, $a1, -0xEE8
    ctx->pc = 0x21a284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963480));
    // 0x21a288: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21a288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a28c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A28Cu;
    SET_GPR_U32(ctx, 31, 0x21A294u);
    ctx->pc = 0x21A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A28Cu;
    // 0x21a290: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A28Cu, 0x21A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A294u;
label_21a294:
    // 0x21a294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a298: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A298u;
    {
        const bool branch_taken_0x21a298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A298u;
        // 0x21a29c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a298) {
            ctx->pc = 0x21A2ACu;
            goto label_21a2ac;
        }
    }
    ctx->pc = 0x21A2A0u;
    // 0x21a2a0: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x21A2A0u;
    SET_GPR_U32(ctx, 31, 0x21A2A8u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x21A2A0u, 0x21A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2A8u;
label_21a2a8:
    // 0x21a2a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a2a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21a2ac:
    // 0x21a2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x21a2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2B4u;
        // 0x21a2b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A2BCu;
}
