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

// Function: sub_00238358
// Address: 0x238358 - 0x2383e8
void sub_00238358_0x238358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238358_0x238358");
#endif

    switch (ctx->pc) {
        case 0x2383a4u: goto label_2383a4;
        case 0x2383b0u: goto label_2383b0;
        case 0x2383b8u: goto label_2383b8;
        case 0x2383d0u: goto label_2383d0;
        default: break;
    }

    ctx->pc = 0x238358u;

    // 0x238358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23835c: 0x8f83de08  lw          $v1, -0x21F8($gp)
    ctx->pc = 0x23835cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x238360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238364: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x238364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23836c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x23836cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238370: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x238370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x238374: 0x24a59bc0  addiu       $a1, $a1, -0x6440
    ctx->pc = 0x238374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941632));
    // 0x238378: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x238378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x23837c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23837cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x238380: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x238380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238384: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x238384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238388: 0xa4440094  sh          $a0, 0x94($v0)
    ctx->pc = 0x238388u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 148), (uint16_t)GPR_U32(ctx, 4));
    // 0x23838c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23838cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238390: 0x8c6600d0  lw          $a2, 0xD0($v1)
    ctx->pc = 0x238390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x238394: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x238394u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x238398: 0x24c60090  addiu       $a2, $a2, 0x90
    ctx->pc = 0x238398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 144));
    // 0x23839c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23839Cu;
    SET_GPR_U32(ctx, 31, 0x2383A4u);
    ctx->pc = 0x2383A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23839Cu;
    // 0x2383a0: 0x663021  addu        $a2, $v1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23839Cu, 0x2383A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383A4u;
label_2383a4:
    // 0x2383a4: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x2383a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x2383a8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2383A8u;
    SET_GPR_U32(ctx, 31, 0x2383B0u);
    ctx->pc = 0x2383ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383A8u;
    // 0x2383ac: 0x26109be0  addiu       $s0, $s0, -0x6420 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2383A8u, 0x2383B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383B0u;
label_2383b0:
    // 0x2383b0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2383B0u;
    SET_GPR_U32(ctx, 31, 0x2383B8u);
    ctx->pc = 0x2383B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383B0u;
    // 0x2383b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2383B0u, 0x2383B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383B8u;
label_2383b8:
    // 0x2383b8: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x2383b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2383bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2383bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2383c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2383c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2383c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2383C8u;
    SET_GPR_U32(ctx, 31, 0x2383D0u);
    ctx->pc = 0x2383CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2383C8u;
    // 0x2383cc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2383C8u, 0x2383D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2383D0u;
label_2383d0:
    // 0x2383d0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2383d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2383d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2383d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2383d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2383d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2383dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2383DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2383E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2383DCu;
        // 0x2383e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2383DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2383E4u;
    // 0x2383e4: 0x0  nop
    ctx->pc = 0x2383e4u;
    // NOP
}
