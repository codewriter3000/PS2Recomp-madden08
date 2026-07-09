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

// Function: FUN_00282a38
// Address: 0x282a38 - 0x282ac0
void FUN_00282a38_0x282a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282a38_0x282a38");
#endif

    switch (ctx->pc) {
        case 0x282a68u: goto label_282a68;
        case 0x282a98u: goto label_282a98;
        case 0x282ab0u: goto label_282ab0;
        default: break;
    }

    ctx->pc = 0x282a38u;

    // 0x282a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282a3c: 0x9782f546  lhu         $v0, -0xABA($gp)
    ctx->pc = 0x282a3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x282a40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x282a48: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x282A48u;
    {
        const bool branch_taken_0x282a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A48u;
        // 0x282a4c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a48) {
            ctx->pc = 0x282AA0u;
            goto label_282aa0;
        }
    }
    ctx->pc = 0x282A50u;
    // 0x282a50: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x282a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a54: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x282a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x282a58: 0x24a53b18  addiu       $a1, $a1, 0x3B18
    ctx->pc = 0x282a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15128));
    // 0x282a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x282a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x282A60u;
    SET_GPR_U32(ctx, 31, 0x282A68u);
    ctx->pc = 0x282A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282A60u;
    // 0x282a64: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x282A60u, 0x282A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282A68u;
label_282a68:
    // 0x282a68: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x282a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282a6c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x282a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x282a70: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x282A70u;
    {
        const bool branch_taken_0x282a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x282a70) {
            ctx->pc = 0x282A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x282A70u;
            // 0x282a74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x282A78u;
            goto label_282a78;
        }
    }
    ctx->pc = 0x282A78u;
label_282a78:
    // 0x282a78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282a7c: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x282a7cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x282a80: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x282a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x282a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a88: 0x3012  mflo        $a2
    ctx->pc = 0x282a88u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x282a8c: 0x3810  mfhi        $a3
    ctx->pc = 0x282a8cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x282a90: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x282A90u;
    SET_GPR_U32(ctx, 31, 0x282A98u);
    ctx->pc = 0x282A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282A90u;
    // 0x282a94: 0x24a5cce0  addiu       $a1, $a1, -0x3320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x282A90u, 0x282A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282A98u;
label_282a98:
    // 0x282a98: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282A98u;
    {
        const bool branch_taken_0x282a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282A98u;
        // 0x282a9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282a98) {
            ctx->pc = 0x282AB4u;
            goto label_282ab4;
        }
    }
    ctx->pc = 0x282AA0u;
label_282aa0:
    // 0x282aa0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x282aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x282aa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282aa8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x282AA8u;
    SET_GPR_U32(ctx, 31, 0x282AB0u);
    ctx->pc = 0x282AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282AA8u;
    // 0x282aac: 0x24a5ccd8  addiu       $a1, $a1, -0x3328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x282AA8u, 0x282AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282AB0u;
label_282ab0:
    // 0x282ab0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x282ab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_282ab4:
    // 0x282ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x282AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282AB8u;
        // 0x282abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282AC0u;
}
