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

// Function: FUN_003a3090
// Address: 0x3a3090 - 0x3a30ec
void FUN_003a3090_0x3a3090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3090_0x3a3090");
#endif

    switch (ctx->pc) {
        case 0x3a30b4u: goto label_3a30b4;
        case 0x3a30c0u: goto label_3a30c0;
        case 0x3a30d0u: goto label_3a30d0;
        case 0x3a30d8u: goto label_3a30d8;
        default: break;
    }

    ctx->pc = 0x3a3090u;

    // 0x3a3090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a3090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a3094: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a309c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a309cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a30a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A30A0u;
    {
        const bool branch_taken_0x3a30a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A30A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30A0u;
        // 0x3a30a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a30a0) {
            ctx->pc = 0x3A30D0u;
            goto label_3a30d0;
        }
    }
    ctx->pc = 0x3A30A8u;
    // 0x3a30a8: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a30a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a30ac: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A30ACu;
    SET_GPR_U32(ctx, 31, 0x3A30B4u);
    ctx->pc = 0x3A30B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30ACu;
    // 0x3a30b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A30ACu, 0x3A30B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30B4u;
label_3a30b4:
    // 0x3a30b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a30b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a30b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A30B8u;
    SET_GPR_U32(ctx, 31, 0x3A30C0u);
    ctx->pc = 0x3A30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30B8u;
    // 0x3a30bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A30B8u, 0x3A30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30C0u;
label_3a30c0:
    // 0x3a30c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a30c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a30c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a30c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a30c8: 0xc0ea9c8  jal         func_3AA720
    ctx->pc = 0x3A30C8u;
    SET_GPR_U32(ctx, 31, 0x3A30D0u);
    ctx->pc = 0x3A30CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A30C8u;
    // 0x3a30cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA720u, 0x3A30C8u, 0x3A30D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30D0u;
label_3a30d0:
    // 0x3a30d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A30D0u;
    SET_GPR_U32(ctx, 31, 0x3A30D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A30D0u, 0x3A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A30D8u;
label_3a30d8:
    // 0x3a30d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a30d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a30dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a30dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a30e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a30e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a30e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A30E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A30E4u;
        // 0x3a30e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A30E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A30ECu;
}
