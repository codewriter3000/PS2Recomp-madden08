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

// Function: FUN_007c2448
// Address: 0x7c2448 - 0x7c2498
void FUN_007c2448_0x7c2448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c2448_0x7c2448");
#endif

    switch (ctx->pc) {
        case 0x7c2468u: goto label_7c2468;
        case 0x7c2484u: goto label_7c2484;
        default: break;
    }

    ctx->pc = 0x7c2448u;

    // 0x7c2448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c2448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c244c: 0x93821c5c  lbu         $v0, 0x1C5C($gp)
    ctx->pc = 0x7c244cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7260)));
    // 0x7c2450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c2450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c2454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c2458: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C2458u;
    {
        const bool branch_taken_0x7c2458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2458u;
        // 0x7c245c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2458) {
            ctx->pc = 0x7C2474u;
            goto label_7c2474;
        }
    }
    ctx->pc = 0x7C2460u;
    // 0x7c2460: 0xc1f0f1e  jal         func_7C3C78
    ctx->pc = 0x7C2460u;
    SET_GPR_U32(ctx, 31, 0x7C2468u);
    ctx->pc = 0x7C3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3C78u, 0x7C2460u, 0x7C2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2468u;
label_7c2468:
    // 0x7c2468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c2468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c246c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C246Cu;
    {
        const bool branch_taken_0x7c246c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C246Cu;
        // 0x7c2470: 0xa3821c5c  sb          $v0, 0x1C5C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7260), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c246c) {
            ctx->pc = 0x7C247Cu;
            goto label_7c247c;
        }
    }
    ctx->pc = 0x7C2474u;
label_7c2474:
    // 0x7c2474: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x7c2474u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x7c2478: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7c2478u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7c247c:
    // 0x7c247c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7C247Cu;
    SET_GPR_U32(ctx, 31, 0x7C2484u);
    ctx->pc = 0x7C2480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C247Cu;
    // 0x7c2480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7C247Cu, 0x7C2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2484u;
label_7c2484:
    // 0x7c2484: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c2484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c248c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c248cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2490: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2490u;
        // 0x7c2494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2498u;
}
