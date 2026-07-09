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

// Function: FUN_00550970
// Address: 0x550970 - 0x550a40
void FUN_00550970_0x550970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00550970_0x550970");
#endif

    switch (ctx->pc) {
        case 0x55099cu: goto label_55099c;
        case 0x5509b0u: goto label_5509b0;
        case 0x5509dcu: goto label_5509dc;
        case 0x5509f4u: goto label_5509f4;
        case 0x550a04u: goto label_550a04;
        case 0x550a28u: goto label_550a28;
        default: break;
    }

    ctx->pc = 0x550970u;

    // 0x550970: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x550970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x550974: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x550974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x550978: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x550978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x55097c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x55097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x550980: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x550980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550984: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x550984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550988: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x550988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x55098c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x55098cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x550990: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x550990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550994: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x550994u;
    SET_GPR_U32(ctx, 31, 0x55099Cu);
    ctx->pc = 0x550998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550994u;
    // 0x550998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x550994u, 0x55099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55099Cu;
label_55099c:
    // 0x55099c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x55099cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5509a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5509a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5509a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5509a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5509a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5509A8u;
    SET_GPR_U32(ctx, 31, 0x5509B0u);
    ctx->pc = 0x5509ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5509A8u;
    // 0x5509ac: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5509A8u, 0x5509B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5509B0u;
label_5509b0:
    // 0x5509b0: 0xc60201d8  lwc1        $f2, 0x1D8($s0)
    ctx->pc = 0x5509b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5509b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5509b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5509b8: 0xc60101dc  lwc1        $f1, 0x1DC($s0)
    ctx->pc = 0x5509b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5509bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5509bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5509c0: 0xc6000204  lwc1        $f0, 0x204($s0)
    ctx->pc = 0x5509c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5509c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5509c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5509c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5509c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5509cc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x5509ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5509d0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5509d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5509d4: 0xc154028  jal         func_5500A0
    ctx->pc = 0x5509D4u;
    SET_GPR_U32(ctx, 31, 0x5509DCu);
    ctx->pc = 0x5509D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5509D4u;
    // 0x5509d8: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5500A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5500A0u, 0x5509D4u, 0x5509DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5509DCu;
label_5509dc:
    // 0x5509dc: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x5509dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5509e0: 0x37a4000c  ori         $a0, $sp, 0xC
    ctx->pc = 0x5509e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5509e4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5509e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5509e8: 0xe60101d8  swc1        $f1, 0x1D8($s0)
    ctx->pc = 0x5509e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 472), bits); }
    // 0x5509ec: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5509ECu;
    SET_GPR_U32(ctx, 31, 0x5509F4u);
    ctx->pc = 0x5509F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5509ECu;
    // 0x5509f0: 0xe60001dc  swc1        $f0, 0x1DC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 476), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5509ECu, 0x5509F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5509F4u;
label_5509f4:
    // 0x5509f4: 0xc7ad000c  lwc1        $f13, 0xC($sp)
    ctx->pc = 0x5509f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5509f8: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5509f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5509fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5509FCu;
    SET_GPR_U32(ctx, 31, 0x550A04u);
    ctx->pc = 0x550A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5509FCu;
    // 0x550a00: 0xe60001cc  swc1        $f0, 0x1CC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 460), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5509FCu, 0x550A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550A04u;
label_550a04:
    // 0x550a04: 0xae0201d0  sw          $v0, 0x1D0($s0)
    ctx->pc = 0x550a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 464), GPR_U32(ctx, 2));
    // 0x550a08: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x550a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x550a0c: 0x26040238  addiu       $a0, $s0, 0x238
    ctx->pc = 0x550a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    // 0x550a10: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x550a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x550a14: 0x27a50018  addiu       $a1, $sp, 0x18
    ctx->pc = 0x550a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x550a18: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x550a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x550a1c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x550a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550a20: 0xc15421e  jal         func_550878
    ctx->pc = 0x550A20u;
    SET_GPR_U32(ctx, 31, 0x550A28u);
    ctx->pc = 0x550A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550A20u;
    // 0x550a24: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550878u, 0x550A20u, 0x550A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550A28u;
label_550a28:
    // 0x550a28: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x550a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x550a2c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x550a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x550a30: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x550a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x550a34: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x550a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550a38: 0x3e00008  jr          $ra
    ctx->pc = 0x550A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550A38u;
        // 0x550a3c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550A40u;
}
