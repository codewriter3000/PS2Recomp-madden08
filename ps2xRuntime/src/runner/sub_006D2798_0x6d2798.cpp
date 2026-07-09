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

// Function: sub_006D2798
// Address: 0x6d2798 - 0x6d2850
void sub_006D2798_0x6d2798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D2798_0x6d2798");
#endif

    switch (ctx->pc) {
        case 0x6d27ccu: goto label_6d27cc;
        case 0x6d27d4u: goto label_6d27d4;
        case 0x6d27f4u: goto label_6d27f4;
        case 0x6d2810u: goto label_6d2810;
        case 0x6d2824u: goto label_6d2824;
        case 0x6d2838u: goto label_6d2838;
        default: break;
    }

    ctx->pc = 0x6d2798u;

    // 0x6d2798: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6d2798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6d279c: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d279cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d27a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6d27a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6d27a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6d27a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6d27a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d27a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d27ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d27acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d27b0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6d27b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d27b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d27b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d27b8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6d27b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6d27bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x6d27bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x6d27c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6d27c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d27c4: 0xc1b4932  jal         func_6D24C8
    ctx->pc = 0x6D27C4u;
    SET_GPR_U32(ctx, 31, 0x6D27CCu);
    ctx->pc = 0x6D27C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D27C4u;
    // 0x6d27c8: 0xa4450024  sh          $a1, 0x24($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D24C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D24C8u, 0x6D27C4u, 0x6D27CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D27CCu;
label_6d27cc:
    // 0x6d27cc: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6D27CCu;
    SET_GPR_U32(ctx, 31, 0x6D27D4u);
    ctx->pc = 0x6D27D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D27CCu;
    // 0x6d27d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6D27CCu, 0x6D27D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D27D4u;
label_6d27d4:
    // 0x6d27d4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6d27d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6d27d8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d27d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d27dc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d27dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d27e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d27e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d27e4: 0x24a59ad8  addiu       $a1, $a1, -0x6528
    ctx->pc = 0x6d27e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941400));
    // 0x6d27e8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x6d27e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x6d27ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D27ECu;
    SET_GPR_U32(ctx, 31, 0x6D27F4u);
    ctx->pc = 0x6D27F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D27ECu;
    // 0x6d27f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D27ECu, 0x6D27F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D27F4u;
label_6d27f4:
    // 0x6d27f4: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6d27f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d27f8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d27f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d27fc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6d27fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6d2800: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d2800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2804: 0x24a59af8  addiu       $a1, $a1, -0x6508
    ctx->pc = 0x6d2804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941432));
    // 0x6d2808: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2808u;
    SET_GPR_U32(ctx, 31, 0x6D2810u);
    ctx->pc = 0x6D280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2808u;
    // 0x6d280c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2808u, 0x6D2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2810u;
label_6d2810:
    // 0x6d2810: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6d2810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d2814: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6d2814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2818: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x6d2818u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d281c: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x6D281Cu;
    SET_GPR_U32(ctx, 31, 0x6D2824u);
    ctx->pc = 0x6D2820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D281Cu;
    // 0x6d2820: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x6D281Cu, 0x6D2824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2824u;
label_6d2824:
    // 0x6d2824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d2824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2828: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d2828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d282c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d282cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2830: 0xc1c2c96  jal         func_70B258
    ctx->pc = 0x6D2830u;
    SET_GPR_U32(ctx, 31, 0x6D2838u);
    ctx->pc = 0x6D2834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2830u;
    // 0x6d2834: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B258u, 0x6D2830u, 0x6D2838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2838u;
label_6d2838:
    // 0x6d2838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6d2838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d283c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6d283cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d2840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2844: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2844u;
        // 0x6d2848: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D284Cu;
    // 0x6d284c: 0x0  nop
    ctx->pc = 0x6d284cu;
    // NOP
}
