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

// Function: FUN_00539348
// Address: 0x539348 - 0x5393a0
void FUN_00539348_0x539348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00539348_0x539348");
#endif

    switch (ctx->pc) {
        case 0x539370u: goto label_539370;
        case 0x53937cu: goto label_53937c;
        case 0x539388u: goto label_539388;
        default: break;
    }

    ctx->pc = 0x539348u;

    // 0x539348: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x539348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53934c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x53934cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x539350: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x539350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x539354: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x539354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x539358: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x539358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53935c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x53935cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539360: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x539360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x539364: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x539364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x539368: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x539368u;
    SET_GPR_U32(ctx, 31, 0x539370u);
    ctx->pc = 0x53936Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539368u;
    // 0x53936c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x539368u, 0x539370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539370u;
label_539370:
    // 0x539370: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x539370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x539374: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x539374u;
    SET_GPR_U32(ctx, 31, 0x53937Cu);
    ctx->pc = 0x539378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539374u;
    // 0x539378: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x539374u, 0x53937Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53937Cu;
label_53937c:
    // 0x53937c: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x53937cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x539380: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x539380u;
    SET_GPR_U32(ctx, 31, 0x539388u);
    ctx->pc = 0x539384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539380u;
    // 0x539384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x539380u, 0x539388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539388u;
label_539388:
    // 0x539388: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x539388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x53938c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53938cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539390: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x539390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539394: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x539394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x539398: 0x3e00008  jr          $ra
    ctx->pc = 0x539398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539398u;
        // 0x53939c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x539398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5393A0u;
}
