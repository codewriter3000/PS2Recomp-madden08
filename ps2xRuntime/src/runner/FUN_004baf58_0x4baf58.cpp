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

// Function: FUN_004baf58
// Address: 0x4baf58 - 0x4bafc8
void FUN_004baf58_0x4baf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004baf58_0x4baf58");
#endif

    switch (ctx->pc) {
        case 0x4baf8cu: goto label_4baf8c;
        default: break;
    }

    ctx->pc = 0x4baf58u;

    // 0x4baf58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4baf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4baf5c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x4baf5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baf60: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4baf60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4baf64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4baf64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baf68: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4baf68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4baf6c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4baf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4baf70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4baf70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4baf74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4baf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baf78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4baf78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4baf7c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x4baf7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4baf80: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x4baf80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4baf84: 0xc12e8c6  jal         func_4BA318
    ctx->pc = 0x4BAF84u;
    SET_GPR_U32(ctx, 31, 0x4BAF8Cu);
    ctx->pc = 0x4BAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF84u;
    // 0x4baf88: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BA318u, 0x4BAF84u, 0x4BAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF8Cu;
label_4baf8c:
    // 0x4baf8c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4baf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4baf90: 0x260301b0  addiu       $v1, $s0, 0x1B0
    ctx->pc = 0x4baf90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4baf94: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4baf94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4baf98: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x4baf98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4baf9c: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4baf9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x4bafa0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x4bafa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x4bafa4: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x4bafa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x4bafa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4bafa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bafac: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x4bafacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bafb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bafb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bafb4: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x4bafb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x4bafb8: 0xe474001c  swc1        $f20, 0x1C($v1)
    ctx->pc = 0x4bafb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x4bafbc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4bafbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bafc0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAFC0u;
        // 0x4bafc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAFC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAFC8u;
}
