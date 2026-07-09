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

// Function: FUN_0058f808
// Address: 0x58f808 - 0x58f908
void FUN_0058f808_0x58f808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058f808_0x58f808");
#endif

    switch (ctx->pc) {
        case 0x58f83cu: goto label_58f83c;
        case 0x58f844u: goto label_58f844;
        case 0x58f868u: goto label_58f868;
        case 0x58f878u: goto label_58f878;
        case 0x58f8f4u: goto label_58f8f4;
        default: break;
    }

    ctx->pc = 0x58f808u;

    // 0x58f808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58f808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58f80c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x58f80cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f810: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58f810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58f814: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x58f814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x58f818: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58f818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58f81c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x58f81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f820: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x58f820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x58f824: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58f824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f828: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x58f828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58f82c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x58f82cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f830: 0x8e240264  lw          $a0, 0x264($s1)
    ctx->pc = 0x58f830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 612)));
    // 0x58f834: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x58F834u;
    SET_GPR_U32(ctx, 31, 0x58F83Cu);
    ctx->pc = 0x58F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F834u;
    // 0x58f838: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x58F834u, 0x58F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F83Cu;
label_58f83c:
    // 0x58f83c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F83Cu;
    SET_GPR_U32(ctx, 31, 0x58F844u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F83Cu, 0x58F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F844u;
label_58f844:
    // 0x58f844: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F844u;
    {
        const bool branch_taken_0x58f844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F844u;
        // 0x58f848: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f844) {
            ctx->pc = 0x58F858u;
            goto label_58f858;
        }
    }
    ctx->pc = 0x58F84Cu;
    // 0x58f84c: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x58f84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x58f850: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58f850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58f854: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x58f854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_58f858:
    // 0x58f858: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x58f858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x58f85c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58f85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f860: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x58F860u;
    SET_GPR_U32(ctx, 31, 0x58F868u);
    ctx->pc = 0x58F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F860u;
    // 0x58f864: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x58F860u, 0x58F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F868u;
label_58f868:
    // 0x58f868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58f868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f86c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58f86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f870: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x58F870u;
    SET_GPR_U32(ctx, 31, 0x58F878u);
    ctx->pc = 0x58F874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F870u;
    // 0x58f874: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x58F870u, 0x58F878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F878u;
label_58f878:
    // 0x58f878: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x58f878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58f87c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x58f87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x58f880: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f880u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f884: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f888: 0x0  nop
    ctx->pc = 0x58f888u;
    // NOP
    // 0x58f88c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58f88cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f890: 0x0  nop
    ctx->pc = 0x58f890u;
    // NOP
    // 0x58f894: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x58F894u;
    {
        const bool branch_taken_0x58f894 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58f894) {
            ctx->pc = 0x58F898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F894u;
            // 0x58f898: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F8B4u;
            goto label_58f8b4;
        }
    }
    ctx->pc = 0x58F89Cu;
    // 0x58f89c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x58f89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x58f8a0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f8a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f8a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f8a8: 0x0  nop
    ctx->pc = 0x58f8a8u;
    // NOP
    // 0x58f8ac: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x58f8acu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x58f8b0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x58f8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58f8b4:
    // 0x58f8b4: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x58f8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x58f8b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58f8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58f8bc: 0x0  nop
    ctx->pc = 0x58f8bcu;
    // NOP
    // 0x58f8c0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x58f8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f8c4: 0x0  nop
    ctx->pc = 0x58f8c4u;
    // NOP
    // 0x58f8c8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x58F8C8u;
    {
        const bool branch_taken_0x58f8c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F8C8u;
        // 0x58f8cc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f8c8) {
            ctx->pc = 0x58F8E0u;
            goto label_58f8e0;
        }
    }
    ctx->pc = 0x58F8D0u;
    // 0x58f8d0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x58f8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x58f8d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f8d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58F8D8u;
    {
        const bool branch_taken_0x58f8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F8D8u;
        // 0x58f8dc: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f8d8) {
            ctx->pc = 0x58F8E4u;
            goto label_58f8e4;
        }
    }
    ctx->pc = 0x58F8E0u;
label_58f8e0:
    // 0x58f8e0: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x58f8e0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_58f8e4:
    // 0x58f8e4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x58f8e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x58f8e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f8ec: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x58F8ECu;
    SET_GPR_U32(ctx, 31, 0x58F8F4u);
    ctx->pc = 0x58F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F8ECu;
    // 0x58f8f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x58F8ECu, 0x58F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F8F4u;
label_58f8f4:
    // 0x58f8f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58f8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58f8f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58f8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58f8fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x58f8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58f900: 0x3e00008  jr          $ra
    ctx->pc = 0x58F900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F900u;
        // 0x58f904: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F908u;
}
