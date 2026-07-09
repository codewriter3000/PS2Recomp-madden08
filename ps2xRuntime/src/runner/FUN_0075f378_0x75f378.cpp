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

// Function: FUN_0075f378
// Address: 0x75f378 - 0x75f3e8
void FUN_0075f378_0x75f378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075f378_0x75f378");
#endif

    switch (ctx->pc) {
        case 0x75f3a0u: goto label_75f3a0;
        case 0x75f3b0u: goto label_75f3b0;
        case 0x75f3b8u: goto label_75f3b8;
        case 0x75f3c0u: goto label_75f3c0;
        case 0x75f3c8u: goto label_75f3c8;
        case 0x75f3d0u: goto label_75f3d0;
        case 0x75f3d8u: goto label_75f3d8;
        default: break;
    }

    ctx->pc = 0x75f378u;

    // 0x75f378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x75f378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75f37c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x75f37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x75f380: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75f380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75f384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75f384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75f388: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75f388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75f38c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x75f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x75f390: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x75F390u;
    {
        const bool branch_taken_0x75f390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x75F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F390u;
        // 0x75f394: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75f390) {
            ctx->pc = 0x75F3A8u;
            goto label_75f3a8;
        }
    }
    ctx->pc = 0x75F398u;
    // 0x75f398: 0xc205064  jal         func_814190
    ctx->pc = 0x75F398u;
    SET_GPR_U32(ctx, 31, 0x75F3A0u);
    ctx->pc = 0x75F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F398u;
    // 0x75f39c: 0x2484aae8  addiu       $a0, $a0, -0x5518 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x75F398u, 0x75F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3A0u;
label_75f3a0:
    // 0x75f3a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x75F3A0u;
    {
        const bool branch_taken_0x75f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75f3a0) {
            ctx->pc = 0x75F3B0u;
            goto label_75f3b0;
        }
    }
    ctx->pc = 0x75F3A8u;
label_75f3a8:
    // 0x75f3a8: 0xc205064  jal         func_814190
    ctx->pc = 0x75F3A8u;
    SET_GPR_U32(ctx, 31, 0x75F3B0u);
    ctx->pc = 0x75F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3A8u;
    // 0x75f3ac: 0x260404b8  addiu       $a0, $s0, 0x4B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x75F3A8u, 0x75F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3B0u;
label_75f3b0:
    // 0x75f3b0: 0xc20541e  jal         func_815078
    ctx->pc = 0x75F3B0u;
    SET_GPR_U32(ctx, 31, 0x75F3B8u);
    ctx->pc = 0x75F3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3B0u;
    // 0x75f3b4: 0x26040094  addiu       $a0, $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75F3B0u, 0x75F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3B8u;
label_75f3b8:
    // 0x75f3b8: 0xc20541e  jal         func_815078
    ctx->pc = 0x75F3B8u;
    SET_GPR_U32(ctx, 31, 0x75F3C0u);
    ctx->pc = 0x75F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3B8u;
    // 0x75f3bc: 0x26040168  addiu       $a0, $s0, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75F3B8u, 0x75F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3C0u;
label_75f3c0:
    // 0x75f3c0: 0xc20541e  jal         func_815078
    ctx->pc = 0x75F3C0u;
    SET_GPR_U32(ctx, 31, 0x75F3C8u);
    ctx->pc = 0x75F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3C0u;
    // 0x75f3c4: 0x2604023c  addiu       $a0, $s0, 0x23C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75F3C0u, 0x75F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3C8u;
label_75f3c8:
    // 0x75f3c8: 0xc20541e  jal         func_815078
    ctx->pc = 0x75F3C8u;
    SET_GPR_U32(ctx, 31, 0x75F3D0u);
    ctx->pc = 0x75F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3C8u;
    // 0x75f3cc: 0x26040310  addiu       $a0, $s0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75F3C8u, 0x75F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3D0u;
label_75f3d0:
    // 0x75f3d0: 0xc20541e  jal         func_815078
    ctx->pc = 0x75F3D0u;
    SET_GPR_U32(ctx, 31, 0x75F3D8u);
    ctx->pc = 0x75F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75F3D0u;
    // 0x75f3d4: 0x260403e4  addiu       $a0, $s0, 0x3E4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 996));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x75F3D0u, 0x75F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75F3D8u;
label_75f3d8:
    // 0x75f3d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75f3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75f3dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75f3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75f3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x75F3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75F3E0u;
        // 0x75f3e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75F3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75F3E8u;
}
