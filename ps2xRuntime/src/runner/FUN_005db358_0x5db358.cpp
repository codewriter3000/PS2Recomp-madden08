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

// Function: FUN_005db358
// Address: 0x5db358 - 0x5db3f0
void FUN_005db358_0x5db358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db358_0x5db358");
#endif

    switch (ctx->pc) {
        case 0x5db378u: goto label_5db378;
        case 0x5db390u: goto label_5db390;
        case 0x5db398u: goto label_5db398;
        case 0x5db3d0u: goto label_5db3d0;
        default: break;
    }

    ctx->pc = 0x5db358u;

    // 0x5db358: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5db358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5db35c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5db35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5db360: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5db360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5db364: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5db364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db368: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5db368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5db36c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5db36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5db370: 0xc158650  jal         func_561940
    ctx->pc = 0x5DB370u;
    SET_GPR_U32(ctx, 31, 0x5DB378u);
    ctx->pc = 0x5DB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB370u;
    // 0x5db374: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5DB370u, 0x5DB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB378u;
label_5db378:
    // 0x5db378: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5db378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5db37c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5db37cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5db380: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5db380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db384: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5db384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db388: 0xc158658  jal         func_561960
    ctx->pc = 0x5DB388u;
    SET_GPR_U32(ctx, 31, 0x5DB390u);
    ctx->pc = 0x5DB38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB388u;
    // 0x5db38c: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5DB388u, 0x5DB390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB390u;
label_5db390:
    // 0x5db390: 0xc158650  jal         func_561940
    ctx->pc = 0x5DB390u;
    SET_GPR_U32(ctx, 31, 0x5DB398u);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5DB390u, 0x5DB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB398u;
label_5db398:
    // 0x5db398: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5db398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db39c: 0x3c03005e  lui         $v1, 0x5E
    ctx->pc = 0x5db39cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)94 << 16));
    // 0x5db3a0: 0x3c02005e  lui         $v0, 0x5E
    ctx->pc = 0x5db3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)94 << 16));
    // 0x5db3a4: 0x3c05005e  lui         $a1, 0x5E
    ctx->pc = 0x5db3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)94 << 16));
    // 0x5db3a8: 0x2442a0f0  addiu       $v0, $v0, -0x5F10
    ctx->pc = 0x5db3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942960));
    // 0x5db3ac: 0x2463a188  addiu       $v1, $v1, -0x5E78
    ctx->pc = 0x5db3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943112));
    // 0x5db3b0: 0x24a5a3f0  addiu       $a1, $a1, -0x5C10
    ctx->pc = 0x5db3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943728));
    // 0x5db3b4: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x5db3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
    // 0x5db3b8: 0xae510014  sw          $s1, 0x14($s2)
    ctx->pc = 0x5db3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 17));
    // 0x5db3bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5db3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db3c0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x5db3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x5db3c4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5db3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x5db3c8: 0xc158658  jal         func_561960
    ctx->pc = 0x5DB3C8u;
    SET_GPR_U32(ctx, 31, 0x5DB3D0u);
    ctx->pc = 0x5DB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB3C8u;
    // 0x5db3cc: 0xae450008  sw          $a1, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5DB3C8u, 0x5DB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB3D0u;
label_5db3d0:
    // 0x5db3d0: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5db3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db3d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5db3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5db3d8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x5db3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x5db3dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5db3dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5db3e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5db3e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5db3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB3E8u;
        // 0x5db3ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB3F0u;
}
