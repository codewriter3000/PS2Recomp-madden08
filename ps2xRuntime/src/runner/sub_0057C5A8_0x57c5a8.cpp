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

// Function: sub_0057C5A8
// Address: 0x57c5a8 - 0x57c758
void sub_0057C5A8_0x57c5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C5A8_0x57c5a8");
#endif

    switch (ctx->pc) {
        case 0x57c630u: goto label_57c630;
        case 0x57c638u: goto label_57c638;
        case 0x57c644u: goto label_57c644;
        case 0x57c650u: goto label_57c650;
        case 0x57c660u: goto label_57c660;
        case 0x57c668u: goto label_57c668;
        case 0x57c678u: goto label_57c678;
        case 0x57c6bcu: goto label_57c6bc;
        case 0x57c728u: goto label_57c728;
        case 0x57c738u: goto label_57c738;
        default: break;
    }

    ctx->pc = 0x57c5a8u;

label_57c5a8:
    // 0x57c5a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x57c5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x57c5ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x57c5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x57c5b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x57c5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x57c5b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x57c5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c5b8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x57c5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x57c5bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57c5bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c5c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x57c5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x57c5c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57c5c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c5c8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x57c5c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x57c5cc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x57c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57c5d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57c5d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57c5d4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57c5d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x57c5d8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x57c5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c5dc: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x57c5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c5e0: 0xc6450054  lwc1        $f5, 0x54($s2)
    ctx->pc = 0x57c5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x57c5e4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x57c5e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x57c5e8: 0xc6430058  lwc1        $f3, 0x58($s2)
    ctx->pc = 0x57c5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57c5ec: 0xc644005c  lwc1        $f4, 0x5C($s2)
    ctx->pc = 0x57c5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x57c5f0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x57c5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c5f4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x57c5f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x57c5f8: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x57c5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57c5fc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x57c5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c600: 0xe7a50000  swc1        $f5, 0x0($sp)
    ctx->pc = 0x57c600u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x57c604: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x57c604u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x57c608: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x57c608u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x57c60c: 0xe7a40008  swc1        $f4, 0x8($sp)
    ctx->pc = 0x57c60cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x57c610: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x57c610u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x57c614: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x57c614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x57c618: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x57c618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c61c: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x57c61cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x57c620: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x57c620u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x57c624: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x57c624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x57c628: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x57C628u;
    SET_GPR_U32(ctx, 31, 0x57C630u);
    ctx->pc = 0x57C62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C628u;
    // 0x57c62c: 0xe6020008  swc1        $f2, 0x8($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x57C628u, 0x57C630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C630u;
label_57c630:
    // 0x57c630: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x57C630u;
    SET_GPR_U32(ctx, 31, 0x57C638u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x57C630u, 0x57C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C638u;
label_57c638:
    // 0x57c638: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x57c638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x57c63c: 0xc1f101e  jal         func_7C4078
    ctx->pc = 0x57C63Cu;
    SET_GPR_U32(ctx, 31, 0x57C644u);
    ctx->pc = 0x57C640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C63Cu;
    // 0x57c640: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4078u, 0x57C63Cu, 0x57C644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C644u;
label_57c644:
    // 0x57c644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57c644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c648: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x57C648u;
    SET_GPR_U32(ctx, 31, 0x57C650u);
    ctx->pc = 0x57C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C648u;
    // 0x57c64c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x57C648u, 0x57C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C650u;
label_57c650:
    // 0x57c650: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c654: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x57c654u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x57c658: 0xc153fa6  jal         func_54FE98
    ctx->pc = 0x57C658u;
    SET_GPR_U32(ctx, 31, 0x57C660u);
    ctx->pc = 0x57C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C658u;
    // 0x57c65c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FE98u, 0x57C658u, 0x57C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C660u;
label_57c660:
    // 0x57c660: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x57C660u;
    SET_GPR_U32(ctx, 31, 0x57C668u);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x57C660u, 0x57C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C668u;
label_57c668:
    // 0x57c668: 0x27b0000c  addiu       $s0, $sp, 0xC
    ctx->pc = 0x57c668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x57c66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c670: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x57C670u;
    SET_GPR_U32(ctx, 31, 0x57C678u);
    ctx->pc = 0x57C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C670u;
    // 0x57c674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x57C670u, 0x57C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C678u;
label_57c678:
    // 0x57c678: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x57c678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57c67c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57c67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c680: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x57c680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x57c684: 0x26440054  addiu       $a0, $s2, 0x54
    ctx->pc = 0x57c684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
    // 0x57c688: 0xc6250008  lwc1        $f5, 0x8($s1)
    ctx->pc = 0x57c688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x57c68c: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x57c68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57c690: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x57c690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c694: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x57c694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c698: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x57c698u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x57c69c: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x57c69cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x57c6a0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x57c6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x57c6a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x57c6a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x57c6a8: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x57c6a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x57c6ac: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x57c6acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x57c6b0: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x57c6b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x57c6b4: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x57C6B4u;
    SET_GPR_U32(ctx, 31, 0x57C6BCu);
    ctx->pc = 0x57C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C6B4u;
    // 0x57c6b8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x57C6B4u, 0x57C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C6BCu;
label_57c6bc:
    // 0x57c6bc: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x57c6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57c6c0: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x57c6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x57c6c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x57c6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57c6c8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x57c6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57c6cc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x57c6ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x57c6d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x57c6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57c6d4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x57c6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57c6d8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57c6d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x57c6dc: 0xe6400060  swc1        $f0, 0x60($s2)
    ctx->pc = 0x57c6dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
    // 0x57c6e0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x57c6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57c6e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x57c6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57c6e8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x57c6e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57c6ec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57c6ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x57c6f0: 0xe6410064  swc1        $f1, 0x64($s2)
    ctx->pc = 0x57c6f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x57c6f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x57c6f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57c6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57C6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C6F8u;
        // 0x57c6fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C700u;
    // 0x57c700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57c704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57c708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57c708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57c70c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57c70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57c710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57c714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57c718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57c718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c71c: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x57c71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x57c720: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x57C720u;
    SET_GPR_U32(ctx, 31, 0x57C728u);
    ctx->pc = 0x57C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C720u;
    // 0x57c724: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x57C720u, 0x57C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C728u;
label_57c728:
    // 0x57c728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c72c: 0x262501d8  addiu       $a1, $s1, 0x1D8
    ctx->pc = 0x57c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x57c730: 0xc15f16a  jal         func_57C5A8
    ctx->pc = 0x57C730u;
    SET_GPR_U32(ctx, 31, 0x57C738u);
    ctx->pc = 0x57C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C730u;
    // 0x57c734: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C5A8u;
    goto label_57c5a8;
    ctx->pc = 0x57C738u;
label_57c738:
    // 0x57c738: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57c738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57c73c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57c73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57c740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c744: 0x3e00008  jr          $ra
    ctx->pc = 0x57C744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C744u;
        // 0x57c748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C74Cu;
    // 0x57c74c: 0x0  nop
    ctx->pc = 0x57c74cu;
    // NOP
    // 0x57c750: 0x3e00008  jr          $ra
    ctx->pc = 0x57C750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C758u;
}
