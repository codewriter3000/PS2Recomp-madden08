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

// Function: FUN_00617170
// Address: 0x617170 - 0x6171d8
void FUN_00617170_0x617170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00617170_0x617170");
#endif

    switch (ctx->pc) {
        case 0x617190u: goto label_617190;
        case 0x61719cu: goto label_61719c;
        default: break;
    }

    ctx->pc = 0x617170u;

    // 0x617170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x617170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x617174: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x617174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x617178: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x617178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61717c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61717cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617180: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x617180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x617184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x617184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617188: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x617188u;
    SET_GPR_U32(ctx, 31, 0x617190u);
    ctx->pc = 0x61718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617188u;
    // 0x61718c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x617188u, 0x617190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617190u;
label_617190:
    // 0x617190: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x617190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x617194: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x617194u;
    SET_GPR_U32(ctx, 31, 0x61719Cu);
    ctx->pc = 0x617198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617194u;
    // 0x617198: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x617194u, 0x61719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61719Cu;
label_61719c:
    // 0x61719c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x61719cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x6171a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6171a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6171a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6171a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6171a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6171a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6171ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6171acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6171b0: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x6171b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6171b4: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x6171b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x6171b8: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x6171b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x6171bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6171bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6171c0: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x6171c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x6171c4: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x6171c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x6171c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6171c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6171cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6171ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6171d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6171D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6171D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171D0u;
        // 0x6171d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6171D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6171D8u;
}
