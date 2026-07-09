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

// Function: FUN_005dc5d8
// Address: 0x5dc5d8 - 0x5dc6a4
void FUN_005dc5d8_0x5dc5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dc5d8_0x5dc5d8");
#endif

    switch (ctx->pc) {
        case 0x5dc648u: goto label_5dc648;
        default: break;
    }

    ctx->pc = 0x5dc5d8u;

    // 0x5dc5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5dc5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5dc5dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc5e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dc5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dc5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dc5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dc5e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dc5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dc5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dc5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dc5f0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc5f4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC5F4u;
    {
        const bool branch_taken_0x5dc5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC5F4u;
        // 0x5dc5f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc5f4) {
            ctx->pc = 0x5DC608u;
            goto label_5dc608;
        }
    }
    ctx->pc = 0x5DC5FCu;
    // 0x5dc5fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5dc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5dc600: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC600u;
    {
        const bool branch_taken_0x5dc600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC600u;
        // 0x5dc604: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc600) {
            ctx->pc = 0x5DC60Cu;
            goto label_5dc60c;
        }
    }
    ctx->pc = 0x5DC608u;
label_5dc608:
    // 0x5dc608: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x5dc608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_5dc60c:
    // 0x5dc60c: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x5dc60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dc610: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5dc610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5dc614: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5dc614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5dc618: 0xe62c0008  swc1        $f12, 0x8($s1)
    ctx->pc = 0x5dc618u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5dc61c: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x5dc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5dc620: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5dc620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc624: 0x460d1000  add.s       $f0, $f2, $f13
    ctx->pc = 0x5dc624u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[13]);
    // 0x5dc628: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dc628u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc62c: 0x0  nop
    ctx->pc = 0x5dc62cu;
    // NOP
    // 0x5dc630: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5DC630u;
    {
        const bool branch_taken_0x5dc630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dc630) {
            ctx->pc = 0x5DC640u;
            goto label_5dc640;
        }
    }
    ctx->pc = 0x5DC638u;
    // 0x5dc638: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DC638u;
    {
        const bool branch_taken_0x5dc638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC638u;
        // 0x5dc63c: 0xe6220000  swc1        $f2, 0x0($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc638) {
            ctx->pc = 0x5DC64Cu;
            goto label_5dc64c;
        }
    }
    ctx->pc = 0x5DC640u;
label_5dc640:
    // 0x5dc640: 0xc176ec8  jal         func_5DBB20
    ctx->pc = 0x5DC640u;
    SET_GPR_U32(ctx, 31, 0x5DC648u);
    ctx->pc = 0x5DC644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DC640u;
    // 0x5dc644: 0x92040021  lbu         $a0, 0x21($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB20u, 0x5DC640u, 0x5DC648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DC648u;
label_5dc648:
    // 0x5dc648: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5dc648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_5dc64c:
    // 0x5dc64c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5dc64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5dc650: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5dc650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5dc654: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5DC654u;
    {
        const bool branch_taken_0x5dc654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dc654) {
            ctx->pc = 0x5DC658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DC654u;
            // 0x5dc658: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DC694u;
            goto label_5dc694;
        }
    }
    ctx->pc = 0x5DC65Cu;
    // 0x5dc65c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5dc65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dc660: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5dc660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5dc664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dc664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dc668: 0x0  nop
    ctx->pc = 0x5dc668u;
    // NOP
    // 0x5dc66c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5dc66cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dc670: 0x0  nop
    ctx->pc = 0x5dc670u;
    // NOP
    // 0x5dc674: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DC674u;
    {
        const bool branch_taken_0x5dc674 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC674u;
        // 0x5dc678: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc674) {
            ctx->pc = 0x5DC68Cu;
            goto label_5dc68c;
        }
    }
    ctx->pc = 0x5DC67Cu;
    // 0x5dc67c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5dc680: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x5dc680u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dc684: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DC684u;
    {
        const bool branch_taken_0x5dc684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC684u;
        // 0x5dc688: 0xae230010  sw          $v1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dc684) {
            ctx->pc = 0x5DC690u;
            goto label_5dc690;
        }
    }
    ctx->pc = 0x5DC68Cu;
label_5dc68c:
    // 0x5dc68c: 0xa2200014  sb          $zero, 0x14($s1)
    ctx->pc = 0x5dc68cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
label_5dc690:
    // 0x5dc690: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dc690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5dc694:
    // 0x5dc694: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dc694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dc698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dc698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dc69c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DC69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DC69Cu;
        // 0x5dc6a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DC69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DC6A4u;
}
