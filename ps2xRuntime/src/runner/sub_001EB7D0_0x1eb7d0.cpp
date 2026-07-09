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

// Function: sub_001EB7D0
// Address: 0x1eb7d0 - 0x1eb878
void sub_001EB7D0_0x1eb7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB7D0_0x1eb7d0");
#endif

    switch (ctx->pc) {
        case 0x1eb800u: goto label_1eb800;
        case 0x1eb824u: goto label_1eb824;
        case 0x1eb838u: goto label_1eb838;
        case 0x1eb864u: goto label_1eb864;
        default: break;
    }

    ctx->pc = 0x1eb7d0u;

    // 0x1eb7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eb7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eb7d4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1eb7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1eb7d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1eb7d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1eb7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1eb7e0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eb7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eb7e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eb7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb7e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1eb7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1eb7ec: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1eb7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x1eb7f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1eb7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1eb7f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1eb7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1eb7f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB7F8u;
    SET_GPR_U32(ctx, 31, 0x1EB800u);
    ctx->pc = 0x1EB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB7F8u;
    // 0x1eb7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB7F8u, 0x1EB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB800u;
label_1eb800:
    // 0x1eb800: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB800u;
    {
        const bool branch_taken_0x1eb800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb800) {
            ctx->pc = 0x1EB804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB800u;
            // 0x1eb804: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB868u;
            goto label_1eb868;
        }
    }
    ctx->pc = 0x1EB808u;
    // 0x1eb808: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb80c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1eb80cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb810: 0x24a5d7b0  addiu       $a1, $a1, -0x2850
    ctx->pc = 0x1eb810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956976));
    // 0x1eb814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb818: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1eb818u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1eb81c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB81Cu;
    SET_GPR_U32(ctx, 31, 0x1EB824u);
    ctx->pc = 0x1EB820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB81Cu;
    // 0x1eb820: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB81Cu, 0x1EB824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB824u;
label_1eb824:
    // 0x1eb824: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EB824u;
    {
        const bool branch_taken_0x1eb824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb824) {
            ctx->pc = 0x1EB828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB824u;
            // 0x1eb828: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB868u;
            goto label_1eb868;
        }
    }
    ctx->pc = 0x1EB82Cu;
    // 0x1eb82c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1eb82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eb830: 0xc07bc12  jal         func_1EF048
    ctx->pc = 0x1EB830u;
    SET_GPR_U32(ctx, 31, 0x1EB838u);
    ctx->pc = 0x1EB834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB830u;
    // 0x1eb834: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF048u, 0x1EB830u, 0x1EB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB838u;
label_1eb838:
    // 0x1eb838: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1eb838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eb83c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb840: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1eb840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1eb844: 0x24a5d7f8  addiu       $a1, $a1, -0x2808
    ctx->pc = 0x1eb844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957048));
    // 0x1eb848: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x1eb848u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb84c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1eb84cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb850: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1eb850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1eb854: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb858: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1eb858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb85c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB85Cu;
    SET_GPR_U32(ctx, 31, 0x1EB864u);
    ctx->pc = 0x1EB860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB85Cu;
    // 0x1eb860: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB85Cu, 0x1EB864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB864u;
label_1eb864:
    // 0x1eb864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1eb864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1eb868:
    // 0x1eb868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eb868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb86c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB86Cu;
        // 0x1eb870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB874u;
    // 0x1eb874: 0x0  nop
    ctx->pc = 0x1eb874u;
    // NOP
}
