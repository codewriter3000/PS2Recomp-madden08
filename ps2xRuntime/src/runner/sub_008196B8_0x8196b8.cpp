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

// Function: sub_008196B8
// Address: 0x8196b8 - 0x819710
void sub_008196B8_0x8196b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008196B8_0x8196b8");
#endif

    switch (ctx->pc) {
        case 0x8196dcu: goto label_8196dc;
        default: break;
    }

    ctx->pc = 0x8196b8u;

    // 0x8196b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8196b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8196bc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x8196bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8196c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8196c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8196c4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x8196c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x8196c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8196c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8196cc: 0x8c44dc70  lw          $a0, -0x2390($v0)
    ctx->pc = 0x8196ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95DC70u));
    // 0x8196d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8196d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8196d4: 0xc206580  jal         func_819600
    ctx->pc = 0x8196D4u;
    SET_GPR_U32(ctx, 31, 0x8196DCu);
    ctx->pc = 0x8196D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8196D4u;
    // 0x8196d8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819600u, 0x8196D4u, 0x8196DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8196DCu;
label_8196dc:
    // 0x8196dc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x8196dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8196e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8196e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8196e4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x8196e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x8196e8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x8196e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8196ec: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x8196ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x8196f0: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x8196f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8196f4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x8196f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x8196f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8196f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8196fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8196FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8196FCu;
        // 0x819700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8196FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819704u;
    // 0x819704: 0x0  nop
    ctx->pc = 0x819704u;
    // NOP
    // 0x819708: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x819708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x81970c: 0x0  nop
    ctx->pc = 0x81970cu;
    // NOP
}
