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

// Function: sub_003D0428
// Address: 0x3d0428 - 0x3d04b8
void sub_003D0428_0x3d0428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0428_0x3d0428");
#endif

    switch (ctx->pc) {
        case 0x3d045cu: goto label_3d045c;
        case 0x3d0478u: goto label_3d0478;
        case 0x3d04a8u: goto label_3d04a8;
        default: break;
    }

    ctx->pc = 0x3d0428u;

    // 0x3d0428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d042c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d042cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0430: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d0434: 0x24423558  addiu       $v0, $v0, 0x3558
    ctx->pc = 0x3d0434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13656));
    // 0x3d0438: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d043c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d043cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0444: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d0444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d0448: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d0448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d044c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D044Cu;
    {
        const bool branch_taken_0x3d044c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D044Cu;
        // 0x3d0450: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d044c) {
            ctx->pc = 0x3D045Cu;
            goto label_3d045c;
        }
    }
    ctx->pc = 0x3D0454u;
    // 0x3d0454: 0xc0f412e  jal         func_3D04B8
    ctx->pc = 0x3D0454u;
    SET_GPR_U32(ctx, 31, 0x3D045Cu);
    ctx->pc = 0x3D0458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0454u;
    // 0x3d0458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D04B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D04B8u, 0x3D0454u, 0x3D045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D045Cu;
label_3d045c:
    // 0x3d045c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d045cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0460: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d0460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d0464: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d0464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d0468: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D0468u;
    {
        const bool branch_taken_0x3d0468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0468u;
        // 0x3d046c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0468) {
            ctx->pc = 0x3D0478u;
            goto label_3d0478;
        }
    }
    ctx->pc = 0x3D0470u;
    // 0x3d0470: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D0470u;
    SET_GPR_U32(ctx, 31, 0x3D0478u);
    ctx->pc = 0x3D0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0470u;
    // 0x3d0474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D0470u, 0x3D0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0478u;
label_3d0478:
    // 0x3d0478: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d047c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d047cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d0480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d0484: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0484u;
        // 0x3d0488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D048Cu;
    // 0x3d048c: 0x0  nop
    ctx->pc = 0x3d048cu;
    // NOP
    // 0x3d0490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d0490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d0494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d0494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0498: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d0498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d049c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d049cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d04a0: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D04A0u;
    SET_GPR_U32(ctx, 31, 0x3D04A8u);
    ctx->pc = 0x3D04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D04A0u;
    // 0x3d04a4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D04A0u, 0x3D04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D04A8u;
label_3d04a8:
    // 0x3d04a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d04a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d04ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3D04ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D04ACu;
        // 0x3d04b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D04ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D04B4u;
    // 0x3d04b4: 0x0  nop
    ctx->pc = 0x3d04b4u;
    // NOP
}
