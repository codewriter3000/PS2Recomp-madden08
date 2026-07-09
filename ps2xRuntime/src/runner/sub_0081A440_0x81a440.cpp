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

// Function: sub_0081A440
// Address: 0x81a440 - 0x81a4e8
void sub_0081A440_0x81a440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A440_0x81a440");
#endif

    switch (ctx->pc) {
        case 0x81a454u: goto label_81a454;
        case 0x81a474u: goto label_81a474;
        case 0x81a49cu: goto label_81a49c;
        case 0x81a4bcu: goto label_81a4bc;
        case 0x81a4c4u: goto label_81a4c4;
        case 0x81a4d4u: goto label_81a4d4;
        default: break;
    }

    ctx->pc = 0x81a440u;

    // 0x81a440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81a440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81a444: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81a444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81a448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a44c: 0xc206974  jal         func_81A5D0
    ctx->pc = 0x81A44Cu;
    SET_GPR_U32(ctx, 31, 0x81A454u);
    ctx->pc = 0x81A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A44Cu;
    // 0x81a450: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5D0u, 0x81A44Cu, 0x81A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A454u;
label_81a454:
    // 0x81a454: 0x3c087469  lui         $t0, 0x7469
    ctx->pc = 0x81a454u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29801 << 16));
    // 0x81a458: 0x278520e0  addiu       $a1, $gp, 0x20E0
    ctx->pc = 0x81a458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 8416));
    // 0x81a45c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x81a45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81a460: 0x35086d67  ori         $t0, $t0, 0x6D67
    ctx->pc = 0x81a460u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28007);
    // 0x81a464: 0xaf9020e4  sw          $s0, 0x20E4($gp)
    ctx->pc = 0x81a464u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8420), GPR_U32(ctx, 16));
    // 0x81a468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81a468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a46c: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x81A46Cu;
    SET_GPR_U32(ctx, 31, 0x81A474u);
    ctx->pc = 0x81A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A46Cu;
    // 0x81a470: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x81A46Cu, 0x81A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A474u;
label_81a474:
    // 0x81a474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81a474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a478: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x81a478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x81a47c: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x81a47cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x81a480: 0x3c080082  lui         $t0, 0x82
    ctx->pc = 0x81a480u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)130 << 16));
    // 0x81a484: 0x2508a2d8  addiu       $t0, $t0, -0x5D28
    ctx->pc = 0x81a484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943448));
    // 0x81a488: 0x24a5a278  addiu       $a1, $a1, -0x5D88
    ctx->pc = 0x81a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943352));
    // 0x81a48c: 0x24c6a2b8  addiu       $a2, $a2, -0x5D48
    ctx->pc = 0x81a48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943416));
    // 0x81a490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a494: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x81A494u;
    SET_GPR_U32(ctx, 31, 0x81A49Cu);
    ctx->pc = 0x81A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A494u;
    // 0x81a498: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x81A494u, 0x81A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A49Cu;
label_81a49c:
    // 0x81a49c: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x81a49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x81a4a0: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x81a4a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x81a4a4: 0x3c070082  lui         $a3, 0x82
    ctx->pc = 0x81a4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)130 << 16));
    // 0x81a4a8: 0x24a5a398  addiu       $a1, $a1, -0x5C68
    ctx->pc = 0x81a4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943640));
    // 0x81a4ac: 0x24c6a438  addiu       $a2, $a2, -0x5BC8
    ctx->pc = 0x81a4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943800));
    // 0x81a4b0: 0x24e7a3e8  addiu       $a3, $a3, -0x5C18
    ctx->pc = 0x81a4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943720));
    // 0x81a4b4: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x81A4B4u;
    SET_GPR_U32(ctx, 31, 0x81A4BCu);
    ctx->pc = 0x81A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A4B4u;
    // 0x81a4b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x81A4B4u, 0x81A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A4BCu;
label_81a4bc:
    // 0x81a4bc: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x81A4BCu;
    SET_GPR_U32(ctx, 31, 0x81A4C4u);
    ctx->pc = 0x81A4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A4BCu;
    // 0x81a4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x81A4BCu, 0x81A4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A4C4u;
label_81a4c4:
    // 0x81a4c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a4c8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x81a4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x81a4cc: 0xc206862  jal         func_81A188
    ctx->pc = 0x81A4CCu;
    SET_GPR_U32(ctx, 31, 0x81A4D4u);
    ctx->pc = 0x81A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A4CCu;
    // 0x81a4d0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x81A4CCu, 0x81A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A4D4u;
label_81a4d4:
    // 0x81a4d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81a4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x81A4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A4DCu;
        // 0x81a4e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A4E4u;
    // 0x81a4e4: 0x0  nop
    ctx->pc = 0x81a4e4u;
    // NOP
}
