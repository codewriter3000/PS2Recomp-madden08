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

// Function: FUN_00591678
// Address: 0x591678 - 0x5916f0
void FUN_00591678_0x591678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591678_0x591678");
#endif

    ctx->pc = 0x591678u;

    // 0x591678: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x591678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59167c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x59167cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591680: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x591680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x591684: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x591684u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x591688: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591688u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59168c: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x59168cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x591690: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x591690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x591694: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x591694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x591698: 0x34846c16  ori         $a0, $a0, 0x6C16
    ctx->pc = 0x591698u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27670);
    // 0x59169c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x59169cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5916a0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x5916a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5916a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5916a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5916a8: 0xe5010008  swc1        $f1, 0x8($t0)
    ctx->pc = 0x5916a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 8), bits); }
    // 0x5916ac: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5916acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5916b0: 0xe5000004  swc1        $f0, 0x4($t0)
    ctx->pc = 0x5916b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
    // 0x5916b4: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x5916b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x5916b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5916b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5916bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5916bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5916c0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5916C0u;
    {
        const bool branch_taken_0x5916c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5916C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5916C0u;
        // 0x5916c4: 0xace20014  sw          $v0, 0x14($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5916c0) {
            ctx->pc = 0x5916E0u;
            goto label_5916e0;
        }
    }
    ctx->pc = 0x5916C8u;
    // 0x5916c8: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x5916c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5916cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5916ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5916d0: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x5916d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x5916d4: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x5916d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5916d8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5916d8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5916dc: 0xe5010004  swc1        $f1, 0x4($t0)
    ctx->pc = 0x5916dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 4), bits); }
label_5916e0:
    // 0x5916e0: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x5916e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x5916e4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5916e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5916e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5916E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5916ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5916E8u;
        // 0x5916ec: 0xace20028  sw          $v0, 0x28($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5916E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5916F0u;
}
