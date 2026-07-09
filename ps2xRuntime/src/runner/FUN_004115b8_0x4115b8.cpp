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

// Function: FUN_004115b8
// Address: 0x4115b8 - 0x4117b8
void FUN_004115b8_0x4115b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004115b8_0x4115b8");
#endif

    switch (ctx->pc) {
        case 0x411620u: goto label_411620;
        case 0x41163cu: goto label_41163c;
        case 0x411668u: goto label_411668;
        case 0x411670u: goto label_411670;
        case 0x41168cu: goto label_41168c;
        case 0x4116d8u: goto label_4116d8;
        case 0x411704u: goto label_411704;
        case 0x411728u: goto label_411728;
        case 0x411738u: goto label_411738;
        case 0x411774u: goto label_411774;
        default: break;
    }

    ctx->pc = 0x4115b8u;

    // 0x4115b8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4115b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4115bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4115bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4115c0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4115c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4115c4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4115c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4115c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4115c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4115cc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4115ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4115d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4115d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4115d4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4115d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4115d8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4115d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4115dc: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4115dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4115e0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4115e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4115e4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4115e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4115e8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4115e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4115ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4115ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4115f0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4115f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4115f4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x4115f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x4115f8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x4115f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x4115fc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x4115fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x411600: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x411600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x411604: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x411604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x411608: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x411608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x41160c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41160Cu;
    {
        const bool branch_taken_0x41160c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x411610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41160Cu;
        // 0x411610: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41160c) {
            ctx->pc = 0x411630u;
            goto label_411630;
        }
    }
    ctx->pc = 0x411614u;
    // 0x411614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x411614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411618: 0xc104502  jal         func_411408
    ctx->pc = 0x411618u;
    SET_GPR_U32(ctx, 31, 0x411620u);
    ctx->pc = 0x41161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411618u;
    // 0x41161c: 0x24120009  addiu       $s2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411408u, 0x411618u, 0x411620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411620u;
label_411620:
    // 0x411620: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x411620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411624: 0xc4420064  lwc1        $f2, 0x64($v0)
    ctx->pc = 0x411624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x411628: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x411628u;
    {
        const bool branch_taken_0x411628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411628u;
        // 0x41162c: 0xc4410068  lwc1        $f1, 0x68($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x411628) {
            ctx->pc = 0x411648u;
            goto label_411648;
        }
    }
    ctx->pc = 0x411630u;
label_411630:
    // 0x411630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x411630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411634: 0xc104502  jal         func_411408
    ctx->pc = 0x411634u;
    SET_GPR_U32(ctx, 31, 0x41163Cu);
    ctx->pc = 0x411638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411634u;
    // 0x411638: 0x2412000b  addiu       $s2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411408u, 0x411634u, 0x41163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41163Cu;
label_41163c:
    // 0x41163c: 0x8f820930  lw          $v0, 0x930($gp)
    ctx->pc = 0x41163cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411640: 0xc442006c  lwc1        $f2, 0x6C($v0)
    ctx->pc = 0x411640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x411644: 0xc4410070  lwc1        $f1, 0x70($v0)
    ctx->pc = 0x411644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_411648:
    // 0x411648: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x411648u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x41164c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x41164cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x411650: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x411650u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x411654: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x411654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x411658: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x411658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41165c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41165cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411660: 0xc104108  jal         func_410420
    ctx->pc = 0x411660u;
    SET_GPR_U32(ctx, 31, 0x411668u);
    ctx->pc = 0x411664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411660u;
    // 0x411664: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x411660u, 0x411668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411668u;
label_411668:
    // 0x411668: 0xc186728  jal         func_619CA0
    ctx->pc = 0x411668u;
    SET_GPR_U32(ctx, 31, 0x411670u);
    ctx->pc = 0x41166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411668u;
    // 0x41166c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x411668u, 0x411670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411670u;
label_411670:
    // 0x411670: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x411670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x411674: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x411674u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411678: 0x24a549b8  addiu       $a1, $a1, 0x49B8
    ctx->pc = 0x411678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18872));
    // 0x41167c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41167cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411680: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x411680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x411684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x411684u;
    SET_GPR_U32(ctx, 31, 0x41168Cu);
    ctx->pc = 0x411688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411684u;
    // 0x411688: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x411684u, 0x41168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41168Cu;
label_41168c:
    // 0x41168c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x41168cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411690: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x411690u;
    {
        const bool branch_taken_0x411690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x411694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411690u;
        // 0x411694: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411690) {
            ctx->pc = 0x4116B8u;
            goto label_4116b8;
        }
    }
    ctx->pc = 0x411698u;
    // 0x411698: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x411698u;
    {
        const bool branch_taken_0x411698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x41169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411698u;
        // 0x41169c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411698) {
            ctx->pc = 0x4116B0u;
            goto label_4116b0;
        }
    }
    ctx->pc = 0x4116A0u;
    // 0x4116a0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4116A0u;
    {
        const bool branch_taken_0x4116a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4116A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4116A0u;
        // 0x4116a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4116a0) {
            ctx->pc = 0x4116B0u;
            goto label_4116b0;
        }
    }
    ctx->pc = 0x4116A8u;
    // 0x4116a8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4116A8u;
    {
        const bool branch_taken_0x4116a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4116ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4116A8u;
        // 0x4116ac: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4116a8) {
            ctx->pc = 0x411730u;
            goto label_411730;
        }
    }
    ctx->pc = 0x4116B0u;
label_4116b0:
    // 0x4116b0: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4116B0u;
    {
        const bool branch_taken_0x4116b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4116B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4116B0u;
        // 0x4116b4: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4116b0) {
            ctx->pc = 0x411730u;
            goto label_411730;
        }
    }
    ctx->pc = 0x4116B8u;
label_4116b8:
    // 0x4116b8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x4116b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4116bc: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x4116bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4116c0: 0x27b60024  addiu       $s6, $sp, 0x24
    ctx->pc = 0x4116c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x4116c4: 0x27b50028  addiu       $s5, $sp, 0x28
    ctx->pc = 0x4116c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x4116c8: 0x27b4002c  addiu       $s4, $sp, 0x2C
    ctx->pc = 0x4116c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x4116cc: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x4116ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4116d0: 0x27b20034  addiu       $s2, $sp, 0x34
    ctx->pc = 0x4116d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4116d4: 0x0  nop
    ctx->pc = 0x4116d4u;
    // NOP
label_4116d8:
    // 0x4116d8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4116d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4116dc: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x4116dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x4116e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4116e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4116e4: 0x244549f8  addiu       $a1, $v0, 0x49F8
    ctx->pc = 0x4116e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 18936));
    // 0x4116e8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4116e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4116ec: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4116ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4116f0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4116f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4116f4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4116f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4116f8: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x4116f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4116fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4116FCu;
    SET_GPR_U32(ctx, 31, 0x411704u);
    ctx->pc = 0x411700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4116FCu;
    // 0x411700: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4116FCu, 0x411704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411704u;
label_411704:
    // 0x411704: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x411704u;
    {
        const bool branch_taken_0x411704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x411708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411704u;
        // 0x411708: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x411704) {
            ctx->pc = 0x411730u;
            goto label_411730;
        }
    }
    ctx->pc = 0x41170Cu;
    // 0x41170c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x41170cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411710: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x411710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x411714: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x411714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x411718: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x411718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x41171c: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x41171cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x411720: 0xc1043fc  jal         func_410FF0
    ctx->pc = 0x411720u;
    SET_GPR_U32(ctx, 31, 0x411728u);
    ctx->pc = 0x411724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411720u;
    // 0x411724: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410FF0u, 0x411720u, 0x411728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411728u;
label_411728:
    // 0x411728: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x411728u;
    {
        const bool branch_taken_0x411728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411728u;
        // 0x41172c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411728) {
            ctx->pc = 0x4116D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4116d8;
        }
    }
    ctx->pc = 0x411730u;
label_411730:
    // 0x411730: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x411730u;
    SET_GPR_U32(ctx, 31, 0x411738u);
    ctx->pc = 0x411734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411730u;
    // 0x411734: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x411730u, 0x411738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411738u;
label_411738:
    // 0x411738: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x411738u;
    {
        const bool branch_taken_0x411738 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x41173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411738u;
        // 0x41173c: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411738) {
            ctx->pc = 0x411754u;
            goto label_411754;
        }
    }
    ctx->pc = 0x411740u;
    // 0x411740: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x411740u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x411744: 0x0  nop
    ctx->pc = 0x411744u;
    // NOP
    // 0x411748: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x411748u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x41174c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x41174Cu;
    {
        const bool branch_taken_0x41174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41174c) {
            ctx->pc = 0x41176Cu;
            goto label_41176c;
        }
    }
    ctx->pc = 0x411754u;
label_411754:
    // 0x411754: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x411754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x411758: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x41175c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x41175cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x411760: 0x0  nop
    ctx->pc = 0x411760u;
    // NOP
    // 0x411764: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x411764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x411768: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x411768u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_41176c:
    // 0x41176c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x41176Cu;
    SET_GPR_U32(ctx, 31, 0x411774u);
    ctx->pc = 0x411770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41176Cu;
    // 0x411770: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x41176Cu, 0x411774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411774u;
label_411774:
    // 0x411774: 0x8f830930  lw          $v1, 0x930($gp)
    ctx->pc = 0x411774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2352)));
    // 0x411778: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x411778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41177c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x41177cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x411780: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x411780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x411784: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x411784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x411788: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x411788u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x41178c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x41178cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x411790: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x411790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x411794: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x411794u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x411798: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x411798u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41179c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x41179cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4117a0: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4117a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4117a4: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4117a4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4117a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4117a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4117ac: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4117acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4117b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4117B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4117B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4117B0u;
        // 0x4117b4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4117B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4117B8u;
}
