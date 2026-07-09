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

// Function: sub_003D0890
// Address: 0x3d0890 - 0x3d0920
void sub_003D0890_0x3d0890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0890_0x3d0890");
#endif

    switch (ctx->pc) {
        case 0x3d08c4u: goto label_3d08c4;
        case 0x3d08e0u: goto label_3d08e0;
        case 0x3d0910u: goto label_3d0910;
        default: break;
    }

    ctx->pc = 0x3d0890u;

    // 0x3d0890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d0890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d0894: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d0894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d0898: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d0898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d089c: 0x244236c8  addiu       $v0, $v0, 0x36C8
    ctx->pc = 0x3d089cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14024));
    // 0x3d08a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d08a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d08a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d08a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d08a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d08a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d08ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d08acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d08b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3d08b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d08b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D08B4u;
    {
        const bool branch_taken_0x3d08b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D08B4u;
        // 0x3d08b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d08b4) {
            ctx->pc = 0x3D08C4u;
            goto label_3d08c4;
        }
    }
    ctx->pc = 0x3D08BCu;
    // 0x3d08bc: 0xc0f4248  jal         func_3D0920
    ctx->pc = 0x3D08BCu;
    SET_GPR_U32(ctx, 31, 0x3D08C4u);
    ctx->pc = 0x3D08C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D08BCu;
    // 0x3d08c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0920u, 0x3D08BCu, 0x3D08C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D08C4u;
label_3d08c4:
    // 0x3d08c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d08c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d08c8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3d08c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3d08cc: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3d08ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3d08d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D08D0u;
    {
        const bool branch_taken_0x3d08d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D08D0u;
        // 0x3d08d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d08d0) {
            ctx->pc = 0x3D08E0u;
            goto label_3d08e0;
        }
    }
    ctx->pc = 0x3D08D8u;
    // 0x3d08d8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D08D8u;
    SET_GPR_U32(ctx, 31, 0x3D08E0u);
    ctx->pc = 0x3D08DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D08D8u;
    // 0x3d08dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D08D8u, 0x3D08E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D08E0u;
label_3d08e0:
    // 0x3d08e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d08e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d08e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d08e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d08e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d08e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d08ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3D08ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D08ECu;
        // 0x3d08f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D08ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D08F4u;
    // 0x3d08f4: 0x0  nop
    ctx->pc = 0x3d08f4u;
    // NOP
    // 0x3d08f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d08f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d08fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d08fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d0900: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3d0900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3d0904: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3d0904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0908: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3D0908u;
    SET_GPR_U32(ctx, 31, 0x3D0910u);
    ctx->pc = 0x3D090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0908u;
    // 0x3d090c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3D0908u, 0x3D0910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0910u;
label_3d0910:
    // 0x3d0910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d0914: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0914u;
        // 0x3d0918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D091Cu;
    // 0x3d091c: 0x0  nop
    ctx->pc = 0x3d091cu;
    // NOP
}
