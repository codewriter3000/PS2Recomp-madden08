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

// Function: FUN_004bc5d0
// Address: 0x4bc5d0 - 0x4bc788
void FUN_004bc5d0_0x4bc5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bc5d0_0x4bc5d0");
#endif

    switch (ctx->pc) {
        case 0x4bc66cu: goto label_4bc66c;
        case 0x4bc674u: goto label_4bc674;
        case 0x4bc684u: goto label_4bc684;
        case 0x4bc694u: goto label_4bc694;
        default: break;
    }

    ctx->pc = 0x4bc5d0u;

    // 0x4bc5d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bc5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bc5d4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4bc5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4bc5d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4bc5d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4bc5dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc5e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bc5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bc5e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bc5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bc5e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4bc5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc5ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bc5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bc5f0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4bc5f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4bc5f4: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x4bc5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc5f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bc5f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc5fc: 0x0  nop
    ctx->pc = 0x4bc5fcu;
    // NOP
    // 0x4bc600: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4BC600u;
    {
        const bool branch_taken_0x4bc600 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC600u;
        // 0x4bc604: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc600) {
            ctx->pc = 0x4BC61Cu;
            goto label_4bc61c;
        }
    }
    ctx->pc = 0x4BC608u;
    // 0x4bc608: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4bc608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4bc60c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4bc60cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4bc610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc614: 0x0  nop
    ctx->pc = 0x4bc614u;
    // NOP
    // 0x4bc618: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4bc618u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_4bc61c:
    // 0x4bc61c: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x4bc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bc620: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4bc620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4bc624: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bc624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bc628: 0x0  nop
    ctx->pc = 0x4bc628u;
    // NOP
    // 0x4bc62c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4bc62cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc630: 0x0  nop
    ctx->pc = 0x4bc630u;
    // NOP
    // 0x4bc634: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4BC634u;
    {
        const bool branch_taken_0x4bc634 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC634u;
        // 0x4bc638: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc634) {
            ctx->pc = 0x4BC64Cu;
            goto label_4bc64c;
        }
    }
    ctx->pc = 0x4BC63Cu;
    // 0x4bc63c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4bc63cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4bc640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc644: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BC644u;
    {
        const bool branch_taken_0x4bc644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC644u;
        // 0x4bc648: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc644) {
            ctx->pc = 0x4BC650u;
            goto label_4bc650;
        }
    }
    ctx->pc = 0x4BC64Cu;
label_4bc64c:
    // 0x4bc64c: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x4bc64cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_4bc650:
    // 0x4bc650: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x4bc650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bc654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bc654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc658: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bc658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc65c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4bc65cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4bc660: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4bc660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4bc664: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4BC664u;
    SET_GPR_U32(ctx, 31, 0x4BC66Cu);
    ctx->pc = 0x4BC668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC664u;
    // 0x4bc668: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4BC664u, 0x4BC66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC66Cu;
label_4bc66c:
    // 0x4bc66c: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x4BC66Cu;
    SET_GPR_U32(ctx, 31, 0x4BC674u);
    ctx->pc = 0x4BC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC66Cu;
    // 0x4bc670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x4BC66Cu, 0x4BC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC674u;
label_4bc674:
    // 0x4bc674: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4bc674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bc678: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4bc678u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4bc67c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BC67Cu;
    SET_GPR_U32(ctx, 31, 0x4BC684u);
    ctx->pc = 0x4BC680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC67Cu;
    // 0x4bc680: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BC67Cu, 0x4BC684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC684u;
label_4bc684:
    // 0x4bc684: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x4bc684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x4bc688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bc688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc68c: 0xc12f146  jal         func_4BC518
    ctx->pc = 0x4BC68Cu;
    SET_GPR_U32(ctx, 31, 0x4BC694u);
    ctx->pc = 0x4BC690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC68Cu;
    // 0x4bc690: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC518u, 0x4BC68Cu, 0x4BC694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC694u;
label_4bc694:
    // 0x4bc694: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4BC694u;
    {
        const bool branch_taken_0x4bc694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bc694) {
            ctx->pc = 0x4BC710u;
            goto label_4bc710;
        }
    }
    ctx->pc = 0x4BC69Cu;
    // 0x4bc69c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4bc69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4bc6a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc6a4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4bc6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4bc6a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bc6a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bc6ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc6b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bc6b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc6b4: 0x0  nop
    ctx->pc = 0x4bc6b4u;
    // NOP
    // 0x4bc6b8: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x4BC6B8u;
    {
        const bool branch_taken_0x4bc6b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC6B8u;
        // 0x4bc6bc: 0xe6010030  swc1        $f1, 0x30($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc6b8) {
            ctx->pc = 0x4BC770u;
            goto label_4bc770;
        }
    }
    ctx->pc = 0x4BC6C0u;
    // 0x4bc6c0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4bc6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4bc6c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc6c8: 0x0  nop
    ctx->pc = 0x4bc6c8u;
    // NOP
    // 0x4bc6cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bc6ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc6d0: 0x0  nop
    ctx->pc = 0x4bc6d0u;
    // NOP
    // 0x4bc6d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4BC6D4u;
    {
        const bool branch_taken_0x4bc6d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bc6d4) {
            ctx->pc = 0x4BC6E8u;
            goto label_4bc6e8;
        }
    }
    ctx->pc = 0x4BC6DCu;
    // 0x4bc6dc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x4bc6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x4bc6e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4BC6E0u;
    {
        const bool branch_taken_0x4bc6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC6E0u;
        // 0x4bc6e4: 0xae2001cc  sw          $zero, 0x1CC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc6e0) {
            ctx->pc = 0x4BC770u;
            goto label_4bc770;
        }
    }
    ctx->pc = 0x4BC6E8u;
label_4bc6e8:
    // 0x4bc6e8: 0x3c013e88  lui         $at, 0x3E88
    ctx->pc = 0x4bc6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16008 << 16));
    // 0x4bc6ec: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4bc6ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4bc6f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc6f4: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4bc6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4bc6f8: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4bc6f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4bc6fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc6fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc700: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4bc700u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4bc704: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4bc704u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4bc708: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4BC708u;
    {
        const bool branch_taken_0x4bc708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC708u;
        // 0x4bc70c: 0xe6000030  swc1        $f0, 0x30($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc708) {
            ctx->pc = 0x4BC770u;
            goto label_4bc770;
        }
    }
    ctx->pc = 0x4BC710u;
label_4bc710:
    // 0x4bc710: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4bc710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4bc714: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc718: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4bc718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4bc71c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4bc71cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4bc720: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bc720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bc724: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bc724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc728: 0x0  nop
    ctx->pc = 0x4bc728u;
    // NOP
    // 0x4bc72c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4BC72Cu;
    {
        const bool branch_taken_0x4bc72c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC72Cu;
        // 0x4bc730: 0xe6010030  swc1        $f1, 0x30($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc72c) {
            ctx->pc = 0x4BC770u;
            goto label_4bc770;
        }
    }
    ctx->pc = 0x4BC734u;
    // 0x4bc734: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4bc734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4bc738: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bc738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bc73c: 0x0  nop
    ctx->pc = 0x4bc73cu;
    // NOP
    // 0x4bc740: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bc740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bc744: 0x0  nop
    ctx->pc = 0x4bc744u;
    // NOP
    // 0x4bc748: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4BC748u;
    {
        const bool branch_taken_0x4bc748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC748u;
        // 0x4bc74c: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc748) {
            ctx->pc = 0x4BC76Cu;
            goto label_4bc76c;
        }
    }
    ctx->pc = 0x4BC750u;
    // 0x4bc750: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x4bc750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x4bc754: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4bc754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4bc758: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4bc758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4bc75c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4bc75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4bc760: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bc760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bc764: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BC764u;
    {
        const bool branch_taken_0x4bc764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC764u;
        // 0x4bc768: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc764) {
            ctx->pc = 0x4BC770u;
            goto label_4bc770;
        }
    }
    ctx->pc = 0x4BC76Cu;
label_4bc76c:
    // 0x4bc76c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x4bc76cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_4bc770:
    // 0x4bc770: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bc770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bc774: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bc774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bc778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bc778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bc77c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4bc77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bc780: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC780u;
        // 0x4bc784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC788u;
}
