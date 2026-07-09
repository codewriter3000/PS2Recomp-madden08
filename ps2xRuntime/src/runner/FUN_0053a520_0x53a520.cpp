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

// Function: FUN_0053a520
// Address: 0x53a520 - 0x53a630
void FUN_0053a520_0x53a520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a520_0x53a520");
#endif

    switch (ctx->pc) {
        case 0x53a544u: goto label_53a544;
        case 0x53a554u: goto label_53a554;
        case 0x53a560u: goto label_53a560;
        case 0x53a5f4u: goto label_53a5f4;
        case 0x53a608u: goto label_53a608;
        default: break;
    }

    ctx->pc = 0x53a520u;

    // 0x53a520: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53a520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53a524: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x53a524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x53a528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53a528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a52c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x53a52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53a530: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x53a530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53a534: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53a534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a538: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x53a538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53a53c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x53A53Cu;
    SET_GPR_U32(ctx, 31, 0x53A544u);
    ctx->pc = 0x53A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A53Cu;
    // 0x53a540: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x53A53Cu, 0x53A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A544u;
label_53a544:
    // 0x53a544: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53a544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a548: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x53a548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x53a54c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x53A54Cu;
    SET_GPR_U32(ctx, 31, 0x53A554u);
    ctx->pc = 0x53A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A54Cu;
    // 0x53a550: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x53A54Cu, 0x53A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A554u;
label_53a554:
    // 0x53a554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53a554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a558: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x53A558u;
    SET_GPR_U32(ctx, 31, 0x53A560u);
    ctx->pc = 0x53A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A558u;
    // 0x53a55c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x53A558u, 0x53A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A560u;
label_53a560:
    // 0x53a560: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x53a560u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x53a564: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x53a564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53a568: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53a568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53a56c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x53a56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x53a570: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53a570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53a574: 0x0  nop
    ctx->pc = 0x53a574u;
    // NOP
    // 0x53a578: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53a578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53a57c: 0x0  nop
    ctx->pc = 0x53a57cu;
    // NOP
    // 0x53a580: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x53A580u;
    {
        const bool branch_taken_0x53a580 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53a580) {
            ctx->pc = 0x53A5A0u;
            goto label_53a5a0;
        }
    }
    ctx->pc = 0x53A588u;
    // 0x53a588: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x53a588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x53a58c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x53a58cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x53a590: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53a590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53a594: 0x0  nop
    ctx->pc = 0x53a594u;
    // NOP
    // 0x53a598: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x53a598u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x53a59c: 0x46000084  c1          0x84
    ctx->pc = 0x53a59cu;
    ctx->f[2] = FPU_SQRT_S(ctx->f[0]);
label_53a5a0:
    // 0x53a5a0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x53a5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x53a5a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53a5a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53a5a8: 0x0  nop
    ctx->pc = 0x53a5a8u;
    // NOP
    // 0x53a5ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53a5acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53a5b0: 0x0  nop
    ctx->pc = 0x53a5b0u;
    // NOP
    // 0x53a5b4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x53A5B4u;
    {
        const bool branch_taken_0x53a5b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A5B4u;
        // 0x53a5b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a5b4) {
            ctx->pc = 0x53A610u;
            goto label_53a610;
        }
    }
    ctx->pc = 0x53A5BCu;
    // 0x53a5bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x53a5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53a5c0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x53a5c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x53a5c4: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x53a5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x53a5c8: 0x46016834  c.lt.s      $f13, $f1
    ctx->pc = 0x53a5c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53a5cc: 0xae11020c  sw          $s1, 0x20C($s0)
    ctx->pc = 0x53a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 17));
    // 0x53a5d0: 0xe6020208  swc1        $f2, 0x208($s0)
    ctx->pc = 0x53a5d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x53a5d4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x53A5D4u;
    {
        const bool branch_taken_0x53a5d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A5D4u;
        // 0x53a5d8: 0xae110210  sw          $s1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a5d4) {
            ctx->pc = 0x53A614u;
            goto label_53a614;
        }
    }
    ctx->pc = 0x53A5DCu;
    // 0x53a5dc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x53a5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x53a5e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x53a5e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x53a5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53a5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a5e8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x53a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53a5ec: 0xc1249e2  jal         func_492788
    ctx->pc = 0x53A5ECu;
    SET_GPR_U32(ctx, 31, 0x53A5F4u);
    ctx->pc = 0x53A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A5ECu;
    // 0x53a5f0: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492788u, 0x53A5ECu, 0x53A5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A5F4u;
label_53a5f4:
    // 0x53a5f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x53A5F4u;
    {
        const bool branch_taken_0x53a5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A5F4u;
        // 0x53a5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a5f4) {
            ctx->pc = 0x53A614u;
            goto label_53a614;
        }
    }
    ctx->pc = 0x53A5FCu;
    // 0x53a5fc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x53a5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53a600: 0xc1249ba  jal         func_4926E8
    ctx->pc = 0x53A600u;
    SET_GPR_U32(ctx, 31, 0x53A608u);
    ctx->pc = 0x53A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A600u;
    // 0x53a604: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4926E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4926E8u, 0x53A600u, 0x53A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A608u;
label_53a608:
    // 0x53a608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x53A608u;
    {
        const bool branch_taken_0x53a608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A608u;
        // 0x53a60c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a608) {
            ctx->pc = 0x53A618u;
            goto label_53a618;
        }
    }
    ctx->pc = 0x53A610u;
label_53a610:
    // 0x53a610: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x53a610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_53a614:
    // 0x53a614: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x53a614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_53a618:
    // 0x53a618: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53a618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53a61c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53a61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53a620: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x53a620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53a624: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x53a624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a628: 0x3e00008  jr          $ra
    ctx->pc = 0x53A628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A628u;
        // 0x53a62c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A630u;
}
