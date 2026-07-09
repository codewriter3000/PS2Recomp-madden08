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

// Function: FUN_00519410
// Address: 0x519410 - 0x5194b8
void FUN_00519410_0x519410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519410_0x519410");
#endif

    switch (ctx->pc) {
        case 0x51943cu: goto label_51943c;
        case 0x519460u: goto label_519460;
        default: break;
    }

    ctx->pc = 0x519410u;

    // 0x519410: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x519410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x519414: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x519414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x519418: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x519418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x51941c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51941cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519420: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x519420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x519424: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x519424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x519428: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x519428u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x51942c: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x51942cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x519430: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x519430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x519434: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x519434u;
    SET_GPR_U32(ctx, 31, 0x51943Cu);
    ctx->pc = 0x519438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519434u;
    // 0x519438: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x519434u, 0x51943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51943Cu;
label_51943c:
    // 0x51943c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51943Cu;
    {
        const bool branch_taken_0x51943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x519440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51943Cu;
        // 0x519440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51943c) {
            ctx->pc = 0x519484u;
            goto label_519484;
        }
    }
    ctx->pc = 0x519444u;
    // 0x519444: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x519444u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x519448: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x519448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51944c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x51944cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x519450: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x519450u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x519454: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x519454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x519458: 0xc1463f2  jal         func_518FC8
    ctx->pc = 0x519458u;
    SET_GPR_U32(ctx, 31, 0x519460u);
    ctx->pc = 0x51945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519458u;
    // 0x51945c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x518FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x518FC8u, 0x519458u, 0x519460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519460u;
label_519460:
    // 0x519460: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x519460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519464: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x519464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519468: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x519468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51946c: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x51946cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x519470: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x519470u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x519474: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x519474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x519478: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x519478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x51947c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x51947cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x519480: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x519480u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_519484:
    // 0x519484: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x519484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x519488: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51948c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x51948cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519490: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x519490u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x519494: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519498: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x519498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51949c: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x51949cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x5194a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5194a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5194a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5194a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5194a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5194a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5194ac: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5194acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5194b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5194B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5194B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5194B0u;
        // 0x5194b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5194B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5194B8u;
}
