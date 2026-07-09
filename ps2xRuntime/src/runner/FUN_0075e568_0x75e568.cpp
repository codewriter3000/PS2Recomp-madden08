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

// Function: FUN_0075e568
// Address: 0x75e568 - 0x75e998
void FUN_0075e568_0x75e568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075e568_0x75e568");
#endif

    switch (ctx->pc) {
        case 0x75e5b8u: goto label_75e5b8;
        case 0x75e600u: goto label_75e600;
        case 0x75e62cu: goto label_75e62c;
        case 0x75e658u: goto label_75e658;
        case 0x75e684u: goto label_75e684;
        case 0x75e69cu: goto label_75e69c;
        case 0x75e6c0u: goto label_75e6c0;
        case 0x75e6e4u: goto label_75e6e4;
        case 0x75e708u: goto label_75e708;
        case 0x75e72cu: goto label_75e72c;
        case 0x75e750u: goto label_75e750;
        case 0x75e75cu: goto label_75e75c;
        case 0x75e774u: goto label_75e774;
        case 0x75e79cu: goto label_75e79c;
        case 0x75e7bcu: goto label_75e7bc;
        case 0x75e7d4u: goto label_75e7d4;
        case 0x75e7e0u: goto label_75e7e0;
        case 0x75e800u: goto label_75e800;
        case 0x75e828u: goto label_75e828;
        case 0x75e850u: goto label_75e850;
        case 0x75e870u: goto label_75e870;
        case 0x75e87cu: goto label_75e87c;
        case 0x75e89cu: goto label_75e89c;
        case 0x75e8c4u: goto label_75e8c4;
        case 0x75e8e4u: goto label_75e8e4;
        case 0x75e8f0u: goto label_75e8f0;
        case 0x75e910u: goto label_75e910;
        case 0x75e938u: goto label_75e938;
        case 0x75e958u: goto label_75e958;
        default: break;
    }

    ctx->pc = 0x75e568u;

    // 0x75e568: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x75e568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x75e56c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x75e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75e570: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75e570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75e574: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x75e574u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75e578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75e578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e57c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75e57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75e580: 0xe7bf0078  swc1        $f31, 0x78($sp)
    ctx->pc = 0x75e580u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x75e584: 0xe7be0070  swc1        $f30, 0x70($sp)
    ctx->pc = 0x75e584u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x75e588: 0xe7bd0068  swc1        $f29, 0x68($sp)
    ctx->pc = 0x75e588u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x75e58c: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x75e58cu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x75e590: 0xe7bb0058  swc1        $f27, 0x58($sp)
    ctx->pc = 0x75e590u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x75e594: 0xe7ba0050  swc1        $f26, 0x50($sp)
    ctx->pc = 0x75e594u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75e598: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75e598u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75e59c: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75e59cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75e5a0: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75e5a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75e5a4: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75e5a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75e5a8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x75e5a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x75e5ac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75e5acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75e5b0: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E5B0u;
    SET_GPR_U32(ctx, 31, 0x75E5B8u);
    ctx->pc = 0x75E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E5B0u;
    // 0x75e5b4: 0xe7b50028  swc1        $f21, 0x28($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E5B0u, 0x75E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E5B8u;
label_75e5b8:
    // 0x75e5b8: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x75e5b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x75e5bc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75e5bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75e5c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e5c4: 0x4600a307  neg.s       $f12, $f20
    ctx->pc = 0x75e5c4u;
    ctx->f[12] = FPU_NEG_S(ctx->f[20]);
    // 0x75e5c8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x75e5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x75e5cc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e5ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e5d0: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x75e5d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x75e5d4: 0x3c01c278  lui         $at, 0xC278
    ctx->pc = 0x75e5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49784 << 16));
    // 0x75e5d8: 0x4481f000  mtc1        $at, $f30
    ctx->pc = 0x75e5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x75e5dc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x75e5dcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x75e5e0: 0x3c0141e5  lui         $at, 0x41E5
    ctx->pc = 0x75e5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16869 << 16));
    // 0x75e5e4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e5e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e5e8: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x75e5e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x75e5ec: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x75e5ecu;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x75e5f0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x75e5f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x75e5f4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x75e5f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x75e5f8: 0xc1d7524  jal         func_75D490
    ctx->pc = 0x75E5F8u;
    SET_GPR_U32(ctx, 31, 0x75E600u);
    ctx->pc = 0x75E5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E5F8u;
    // 0x75e5fc: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D490u, 0x75E5F8u, 0x75E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E600u;
label_75e600:
    // 0x75e600: 0x3c014278  lui         $at, 0x4278
    ctx->pc = 0x75e600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17016 << 16));
    // 0x75e604: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x75e604u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x75e608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e60c: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e60cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e610: 0x4600f346  mov.s       $f13, $f30
    ctx->pc = 0x75e610u;
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    // 0x75e614: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x75e614u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x75e618: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x75e618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x75e61c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e61cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e620: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75e620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75e624: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E624u;
    SET_GPR_U32(ctx, 31, 0x75E62Cu);
    ctx->pc = 0x75E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E624u;
    // 0x75e628: 0x4600bbc6  mov.s       $f15, $f23 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E624u, 0x75E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E62Cu;
label_75e62c:
    // 0x75e62c: 0x3c01c1e5  lui         $at, 0xC1E5
    ctx->pc = 0x75e62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49637 << 16));
    // 0x75e630: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e630u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e634: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x75e634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x75e638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e63c: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e63cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e640: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75e640u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75e644: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x75e644u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x75e648: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x75e648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x75e64c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75e64cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75e650: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E650u;
    SET_GPR_U32(ctx, 31, 0x75E658u);
    ctx->pc = 0x75E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E650u;
    // 0x75e654: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E650u, 0x75E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E658u;
label_75e658:
    // 0x75e658: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75e658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75e65c: 0x4481e800  mtc1        $at, $f29
    ctx->pc = 0x75e65cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x75e660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e664: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e664u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e668: 0x4600f346  mov.s       $f13, $f30
    ctx->pc = 0x75e668u;
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    // 0x75e66c: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75e66cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75e670: 0x3c0141e9  lui         $at, 0x41E9
    ctx->pc = 0x75e670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16873 << 16));
    // 0x75e674: 0x3421c71f  ori         $at, $at, 0xC71F
    ctx->pc = 0x75e674u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50975);
    // 0x75e678: 0x4481f800  mtc1        $at, $f31
    ctx->pc = 0x75e678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x75e67c: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E67Cu;
    SET_GPR_U32(ctx, 31, 0x75E684u);
    ctx->pc = 0x75E680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E67Cu;
    // 0x75e680: 0x4600bbc6  mov.s       $f15, $f23 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E67Cu, 0x75E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E684u;
label_75e684:
    // 0x75e684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e688: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e688u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e68c: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75e68cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75e690: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75e690u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75e694: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E694u;
    SET_GPR_U32(ctx, 31, 0x75E69Cu);
    ctx->pc = 0x75E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E694u;
    // 0x75e698: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E694u, 0x75E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E69Cu;
label_75e69c:
    // 0x75e69c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e6a0: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75e6a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75e6a4: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75e6a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75e6a8: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x75e6a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x75e6ac: 0x4600d3c6  mov.s       $f15, $f26
    ctx->pc = 0x75e6acu;
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    // 0x75e6b0: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e6b0u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e6b4: 0x4600ac46  mov.s       $f17, $f21
    ctx->pc = 0x75e6b4u;
    ctx->f[17] = FPU_MOV_S(ctx->f[21]);
    // 0x75e6b8: 0xc1d7664  jal         func_75D990
    ctx->pc = 0x75E6B8u;
    SET_GPR_U32(ctx, 31, 0x75E6C0u);
    ctx->pc = 0x75E6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E6B8u;
    // 0x75e6bc: 0x4600a486  mov.s       $f18, $f20 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D990u, 0x75E6B8u, 0x75E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E6C0u;
label_75e6c0:
    // 0x75e6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e6c4: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75e6c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75e6c8: 0x4600f346  mov.s       $f13, $f30
    ctx->pc = 0x75e6c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    // 0x75e6cc: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x75e6ccu;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x75e6d0: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x75e6d0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x75e6d4: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e6d4u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e6d8: 0x4600ac46  mov.s       $f17, $f21
    ctx->pc = 0x75e6d8u;
    ctx->f[17] = FPU_MOV_S(ctx->f[21]);
    // 0x75e6dc: 0xc1d7664  jal         func_75D990
    ctx->pc = 0x75E6DCu;
    SET_GPR_U32(ctx, 31, 0x75E6E4u);
    ctx->pc = 0x75E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E6DCu;
    // 0x75e6e0: 0x4600a486  mov.s       $f18, $f20 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D990u, 0x75E6DCu, 0x75E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E6E4u;
label_75e6e4:
    // 0x75e6e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e6e8: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e6e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e6ec: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e6ecu;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e6f0: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x75e6f0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x75e6f4: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x75e6f4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x75e6f8: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e6f8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e6fc: 0x4600ac46  mov.s       $f17, $f21
    ctx->pc = 0x75e6fcu;
    ctx->f[17] = FPU_MOV_S(ctx->f[21]);
    // 0x75e700: 0xc1d7664  jal         func_75D990
    ctx->pc = 0x75E700u;
    SET_GPR_U32(ctx, 31, 0x75E708u);
    ctx->pc = 0x75E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E700u;
    // 0x75e704: 0x4600a486  mov.s       $f18, $f20 (Delay Slot)
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D990u, 0x75E700u, 0x75E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E708u;
label_75e708:
    // 0x75e708: 0x4600a486  mov.s       $f18, $f20
    ctx->pc = 0x75e708u;
    ctx->f[18] = FPU_MOV_S(ctx->f[20]);
    // 0x75e70c: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e70cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e710: 0x4600ac46  mov.s       $f17, $f21
    ctx->pc = 0x75e710u;
    ctx->f[17] = FPU_MOV_S(ctx->f[21]);
    // 0x75e714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e718: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e718u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e71c: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e71cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e720: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75e720u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75e724: 0xc1d7664  jal         func_75D990
    ctx->pc = 0x75E724u;
    SET_GPR_U32(ctx, 31, 0x75E72Cu);
    ctx->pc = 0x75E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E724u;
    // 0x75e728: 0x4600b3c6  mov.s       $f15, $f22 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D990u, 0x75E724u, 0x75E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E72Cu;
label_75e72c:
    // 0x75e72c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x75e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x75e730: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x75e730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x75e734: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e738: 0xc44f7c9c  lwc1        $f15, 0x7C9C($v0)
    ctx->pc = 0x75e738u;
    { uint32_t bits = FAST_READ32(0x877C9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x75e73c: 0x4600eb86  mov.s       $f14, $f29
    ctx->pc = 0x75e73cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[29]);
    // 0x75e740: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75e740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75e744: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e748: 0xc1d7524  jal         func_75D490
    ctx->pc = 0x75E748u;
    SET_GPR_U32(ctx, 31, 0x75E750u);
    ctx->pc = 0x75E74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E748u;
    // 0x75e74c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D490u, 0x75E748u, 0x75E750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E750u;
label_75e750:
    // 0x75e750: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x75e750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x75e754: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E754u;
    SET_GPR_U32(ctx, 31, 0x75E75Cu);
    ctx->pc = 0x75E758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E754u;
    // 0x75e758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E754u, 0x75E75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E75Cu;
label_75e75c:
    // 0x75e75c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e760: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75e760u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75e764: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75e764u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75e768: 0x4600fb86  mov.s       $f14, $f31
    ctx->pc = 0x75e768u;
    ctx->f[14] = FPU_MOV_S(ctx->f[31]);
    // 0x75e76c: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75E76Cu;
    SET_GPR_U32(ctx, 31, 0x75E774u);
    ctx->pc = 0x75E770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E76Cu;
    // 0x75e770: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75E76Cu, 0x75E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E774u;
label_75e774:
    // 0x75e774: 0x3c0141d0  lui         $at, 0x41D0
    ctx->pc = 0x75e774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16848 << 16));
    // 0x75e778: 0x3421e38d  ori         $at, $at, 0xE38D
    ctx->pc = 0x75e778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58253);
    // 0x75e77c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e77cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e784: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e784u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e788: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e788u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e78c: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x75e78cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x75e790: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e790u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e794: 0xc1d7624  jal         func_75D890
    ctx->pc = 0x75E794u;
    SET_GPR_U32(ctx, 31, 0x75E79Cu);
    ctx->pc = 0x75E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E794u;
    // 0x75e798: 0x4600ec46  mov.s       $f17, $f29 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D890u, 0x75E794u, 0x75E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E79Cu;
label_75e79c:
    // 0x75e79c: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e79cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e7a0: 0x4600ec46  mov.s       $f17, $f29
    ctx->pc = 0x75e7a0u;
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    // 0x75e7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e7a8: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75e7a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75e7ac: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e7acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e7b0: 0x4600fb86  mov.s       $f14, $f31
    ctx->pc = 0x75e7b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[31]);
    // 0x75e7b4: 0xc1d7624  jal         func_75D890
    ctx->pc = 0x75E7B4u;
    SET_GPR_U32(ctx, 31, 0x75E7BCu);
    ctx->pc = 0x75E7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E7B4u;
    // 0x75e7b8: 0x4600b3c6  mov.s       $f15, $f22 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D890u, 0x75E7B4u, 0x75E7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E7BCu;
label_75e7bc:
    // 0x75e7bc: 0x4600fb86  mov.s       $f14, $f31
    ctx->pc = 0x75e7bcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[31]);
    // 0x75e7c0: 0x4600db06  mov.s       $f12, $f27
    ctx->pc = 0x75e7c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[27]);
    // 0x75e7c4: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e7c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e7c8: 0x4600f3c6  mov.s       $f15, $f30
    ctx->pc = 0x75e7c8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[30]);
    // 0x75e7cc: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75E7CCu;
    SET_GPR_U32(ctx, 31, 0x75E7D4u);
    ctx->pc = 0x75E7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E7CCu;
    // 0x75e7d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75E7CCu, 0x75E7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E7D4u;
label_75e7d4:
    // 0x75e7d4: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x75e7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x75e7d8: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E7D8u;
    SET_GPR_U32(ctx, 31, 0x75E7E0u);
    ctx->pc = 0x75E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E7D8u;
    // 0x75e7dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E7D8u, 0x75E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E7E0u;
label_75e7e0:
    // 0x75e7e0: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x75e7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x75e7e4: 0x3421c71f  ori         $at, $at, 0xC71F
    ctx->pc = 0x75e7e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50975);
    // 0x75e7e8: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e7ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e7f0: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e7f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e7f4: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x75e7f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x75e7f8: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75E7F8u;
    SET_GPR_U32(ctx, 31, 0x75E800u);
    ctx->pc = 0x75E7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E7F8u;
    // 0x75e7fc: 0x4600d3c6  mov.s       $f15, $f26 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75E7F8u, 0x75E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E800u;
label_75e800:
    // 0x75e800: 0x3c01c1d0  lui         $at, 0xC1D0
    ctx->pc = 0x75e800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49616 << 16));
    // 0x75e804: 0x3421e38d  ori         $at, $at, 0xE38D
    ctx->pc = 0x75e804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)58253);
    // 0x75e808: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e80c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e810: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75e810u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75e814: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e814u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e818: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x75e818u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x75e81c: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e81cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e820: 0xc1d7624  jal         func_75D890
    ctx->pc = 0x75E820u;
    SET_GPR_U32(ctx, 31, 0x75E828u);
    ctx->pc = 0x75E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E820u;
    // 0x75e824: 0x4600ec46  mov.s       $f17, $f29 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D890u, 0x75E820u, 0x75E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E828u;
label_75e828:
    // 0x75e828: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x75e828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x75e82c: 0x3421c71f  ori         $at, $at, 0xC71F
    ctx->pc = 0x75e82cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50975);
    // 0x75e830: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e834: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e834u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e838: 0x4600ec46  mov.s       $f17, $f29
    ctx->pc = 0x75e838u;
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    // 0x75e83c: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x75e83cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x75e840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e844: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e848: 0xc1d7624  jal         func_75D890
    ctx->pc = 0x75E848u;
    SET_GPR_U32(ctx, 31, 0x75E850u);
    ctx->pc = 0x75E84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E848u;
    // 0x75e84c: 0x4600bb46  mov.s       $f13, $f23 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D890u, 0x75E848u, 0x75E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E850u;
label_75e850:
    // 0x75e850: 0x3c01c1e9  lui         $at, 0xC1E9
    ctx->pc = 0x75e850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49641 << 16));
    // 0x75e854: 0x3421c71f  ori         $at, $at, 0xC71F
    ctx->pc = 0x75e854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50975);
    // 0x75e858: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e85c: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75e85cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75e860: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e860u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e864: 0x4600f3c6  mov.s       $f15, $f30
    ctx->pc = 0x75e864u;
    ctx->f[15] = FPU_MOV_S(ctx->f[30]);
    // 0x75e868: 0xc1d75ac  jal         func_75D6B0
    ctx->pc = 0x75E868u;
    SET_GPR_U32(ctx, 31, 0x75E870u);
    ctx->pc = 0x75E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E868u;
    // 0x75e86c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D6B0u, 0x75E868u, 0x75E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E870u;
label_75e870:
    // 0x75e870: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x75e870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x75e874: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E874u;
    SET_GPR_U32(ctx, 31, 0x75E87Cu);
    ctx->pc = 0x75E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E874u;
    // 0x75e878: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E874u, 0x75E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E87Cu;
label_75e87c:
    // 0x75e87c: 0x3c01427a  lui         $at, 0x427A
    ctx->pc = 0x75e87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17018 << 16));
    // 0x75e880: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e880u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e884: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e88c: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e88cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e890: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x75e890u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x75e894: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E894u;
    SET_GPR_U32(ctx, 31, 0x75E89Cu);
    ctx->pc = 0x75E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E894u;
    // 0x75e898: 0x4600db86  mov.s       $f14, $f27 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E894u, 0x75E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E89Cu;
label_75e89c:
    // 0x75e89c: 0x3c01427a  lui         $at, 0x427A
    ctx->pc = 0x75e89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17018 << 16));
    // 0x75e8a0: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e8a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e8a4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e8a8: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e8a8u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e8ac: 0x4600ec46  mov.s       $f17, $f29
    ctx->pc = 0x75e8acu;
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    // 0x75e8b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e8b4: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75e8b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75e8b8: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x75e8b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x75e8bc: 0xc1d75e4  jal         func_75D790
    ctx->pc = 0x75E8BCu;
    SET_GPR_U32(ctx, 31, 0x75E8C4u);
    ctx->pc = 0x75E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E8BCu;
    // 0x75e8c0: 0x4600cb86  mov.s       $f14, $f25 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D790u, 0x75E8BCu, 0x75E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E8C4u;
label_75e8c4:
    // 0x75e8c4: 0x3c01427a  lui         $at, 0x427A
    ctx->pc = 0x75e8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17018 << 16));
    // 0x75e8c8: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e8c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e8cc: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e8d0: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x75e8d0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x75e8d4: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e8d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e8d8: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75e8d8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75e8dc: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E8DCu;
    SET_GPR_U32(ctx, 31, 0x75E8E4u);
    ctx->pc = 0x75E8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E8DCu;
    // 0x75e8e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E8DCu, 0x75E8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E8E4u;
label_75e8e4:
    // 0x75e8e4: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x75e8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x75e8e8: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E8E8u;
    SET_GPR_U32(ctx, 31, 0x75E8F0u);
    ctx->pc = 0x75E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E8E8u;
    // 0x75e8ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E8E8u, 0x75E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E8F0u;
label_75e8f0:
    // 0x75e8f0: 0x3c01c27a  lui         $at, 0xC27A
    ctx->pc = 0x75e8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49786 << 16));
    // 0x75e8f4: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e8f8: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e8fc: 0x4600db86  mov.s       $f14, $f27
    ctx->pc = 0x75e8fcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[27]);
    // 0x75e900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e904: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75e904u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75e908: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E908u;
    SET_GPR_U32(ctx, 31, 0x75E910u);
    ctx->pc = 0x75E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E908u;
    // 0x75e90c: 0x4600f346  mov.s       $f13, $f30 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E908u, 0x75E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E910u;
label_75e910:
    // 0x75e910: 0x3c01c27a  lui         $at, 0xC27A
    ctx->pc = 0x75e910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49786 << 16));
    // 0x75e914: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e918: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e91c: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x75e91cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x75e920: 0x4600ac06  mov.s       $f16, $f21
    ctx->pc = 0x75e920u;
    ctx->f[16] = FPU_MOV_S(ctx->f[21]);
    // 0x75e924: 0x4600ec46  mov.s       $f17, $f29
    ctx->pc = 0x75e924u;
    ctx->f[17] = FPU_MOV_S(ctx->f[29]);
    // 0x75e928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e92c: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x75e92cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x75e930: 0xc1d75e4  jal         func_75D790
    ctx->pc = 0x75E930u;
    SET_GPR_U32(ctx, 31, 0x75E938u);
    ctx->pc = 0x75E934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E930u;
    // 0x75e934: 0x4600f346  mov.s       $f13, $f30 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D790u, 0x75E930u, 0x75E938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E938u;
label_75e938:
    // 0x75e938: 0x3c01c27a  lui         $at, 0xC27A
    ctx->pc = 0x75e938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49786 << 16));
    // 0x75e93c: 0x342138e5  ori         $at, $at, 0x38E5
    ctx->pc = 0x75e93cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14565);
    // 0x75e940: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e948: 0x4600e306  mov.s       $f12, $f28
    ctx->pc = 0x75e948u;
    ctx->f[12] = FPU_MOV_S(ctx->f[28]);
    // 0x75e94c: 0x4600f346  mov.s       $f13, $f30
    ctx->pc = 0x75e94cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[30]);
    // 0x75e950: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75E950u;
    SET_GPR_U32(ctx, 31, 0x75E958u);
    ctx->pc = 0x75E954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E950u;
    // 0x75e954: 0x4600c386  mov.s       $f14, $f24 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75E950u, 0x75E958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E958u;
label_75e958:
    // 0x75e958: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75e958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75e95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75e95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75e960: 0xc7bf0078  lwc1        $f31, 0x78($sp)
    ctx->pc = 0x75e960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x75e964: 0xc7be0070  lwc1        $f30, 0x70($sp)
    ctx->pc = 0x75e964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x75e968: 0xc7bd0068  lwc1        $f29, 0x68($sp)
    ctx->pc = 0x75e968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x75e96c: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x75e96cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x75e970: 0xc7bb0058  lwc1        $f27, 0x58($sp)
    ctx->pc = 0x75e970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75e974: 0xc7ba0050  lwc1        $f26, 0x50($sp)
    ctx->pc = 0x75e974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75e978: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75e978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75e97c: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75e97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75e980: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75e980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75e984: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75e984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75e988: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75e988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75e98c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75e98cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75e990: 0x3e00008  jr          $ra
    ctx->pc = 0x75E990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E990u;
        // 0x75e994: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75E990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75E998u;
}
