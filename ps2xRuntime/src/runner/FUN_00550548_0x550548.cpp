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

// Function: FUN_00550548
// Address: 0x550548 - 0x550618
void FUN_00550548_0x550548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550548_0x550548");
#endif

    switch (ctx->pc) {
        case 0x550588u: goto label_550588;
        case 0x550598u: goto label_550598;
        case 0x5505a4u: goto label_5505a4;
        case 0x5505acu: goto label_5505ac;
        case 0x5505bcu: goto label_5505bc;
        case 0x5505ccu: goto label_5505cc;
        case 0x5505e8u: goto label_5505e8;
        case 0x5505f0u: goto label_5505f0;
        case 0x5505fcu: goto label_5505fc;
        default: break;
    }

    ctx->pc = 0x550548u;

    // 0x550548: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x550548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x55054c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x55054cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x550550: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x550550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x550554: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x550554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x550558: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x550558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x55055c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x55055cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550560: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x550560u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x550564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x550564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550568: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x550568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x55056c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x55056cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x550570: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x550570u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x550574: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x550574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x550578: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x550578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x55057c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x55057cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x550580: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x550580u;
    SET_GPR_U32(ctx, 31, 0x550588u);
    ctx->pc = 0x550584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550580u;
    // 0x550584: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x550580u, 0x550588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550588u;
label_550588:
    // 0x550588: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x550588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x55058c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x55058cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x550590: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x550590u;
    SET_GPR_U32(ctx, 31, 0x550598u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x550590u, 0x550598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550598u;
label_550598:
    // 0x550598: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x550598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55059c: 0xc1f101e  jal         func_7C4078
    ctx->pc = 0x55059Cu;
    SET_GPR_U32(ctx, 31, 0x5505A4u);
    ctx->pc = 0x5505A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55059Cu;
    // 0x5505a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4078u, 0x55059Cu, 0x5505A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505A4u;
label_5505a4:
    // 0x5505a4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5505A4u;
    SET_GPR_U32(ctx, 31, 0x5505ACu);
    ctx->pc = 0x5505A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5505A4u;
    // 0x5505a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5505A4u, 0x5505ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505ACu;
label_5505ac:
    // 0x5505ac: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5505acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5505b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5505b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5505b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5505B4u;
    SET_GPR_U32(ctx, 31, 0x5505BCu);
    ctx->pc = 0x5505B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5505B4u;
    // 0x5505b8: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5505B4u, 0x5505BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505BCu;
label_5505bc:
    // 0x5505bc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5505bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5505c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5505c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5505c4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5505C4u;
    SET_GPR_U32(ctx, 31, 0x5505CCu);
    ctx->pc = 0x5505C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5505C4u;
    // 0x5505c8: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5505C4u, 0x5505CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505CCu;
label_5505cc:
    // 0x5505cc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5505ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5505d0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5505d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5505d4: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x5505d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x5505d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5505d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5505dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5505dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5505e0: 0xc1fcdfc  jal         func_7F37F0
    ctx->pc = 0x5505E0u;
    SET_GPR_U32(ctx, 31, 0x5505E8u);
    ctx->pc = 0x5505E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5505E0u;
    // 0x5505e4: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F37F0u, 0x5505E0u, 0x5505E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505E8u;
label_5505e8:
    // 0x5505e8: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x5505E8u;
    SET_GPR_U32(ctx, 31, 0x5505F0u);
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x5505E8u, 0x5505F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505F0u;
label_5505f0:
    // 0x5505f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5505f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5505f4: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5505F4u;
    SET_GPR_U32(ctx, 31, 0x5505FCu);
    ctx->pc = 0x5505F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5505F4u;
    // 0x5505f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5505F4u, 0x5505FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5505FCu;
label_5505fc:
    // 0x5505fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5505fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550600: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x550600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550604: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x550604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550608: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x550608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x55060c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x55060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x550610: 0x3e00008  jr          $ra
    ctx->pc = 0x550610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550610u;
        // 0x550614: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550618u;
}
