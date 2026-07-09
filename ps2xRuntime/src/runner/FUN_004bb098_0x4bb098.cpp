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

// Function: FUN_004bb098
// Address: 0x4bb098 - 0x4bb0e8
void FUN_004bb098_0x4bb098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb098_0x4bb098");
#endif

    switch (ctx->pc) {
        case 0x4bb0c8u: goto label_4bb0c8;
        case 0x4bb0d4u: goto label_4bb0d4;
        default: break;
    }

    ctx->pc = 0x4bb098u;

    // 0x4bb098: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bb098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bb09c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4bb09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb0a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bb0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bb0a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4bb0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bb0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bb0ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4bb0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb0b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4bb0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb0b4: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4bb0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb0b8: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x4bb0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb0bc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4bb0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4bb0c0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BB0C0u;
    SET_GPR_U32(ctx, 31, 0x4BB0C8u);
    ctx->pc = 0x4BB0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB0C0u;
    // 0x4bb0c4: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BB0C0u, 0x4BB0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB0C8u;
label_4bb0c8:
    // 0x4bb0c8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4bb0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4bb0cc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4BB0CCu;
    SET_GPR_U32(ctx, 31, 0x4BB0D4u);
    ctx->pc = 0x4BB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB0CCu;
    // 0x4bb0d0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4BB0CCu, 0x4BB0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB0D4u;
label_4bb0d4:
    // 0x4bb0d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4bb0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4bb0d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bb0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bb0dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bb0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB0E0u;
        // 0x4bb0e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB0E8u;
}
