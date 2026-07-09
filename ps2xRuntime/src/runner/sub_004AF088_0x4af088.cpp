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

// Function: sub_004AF088
// Address: 0x4af088 - 0x4af0c8
void sub_004AF088_0x4af088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF088_0x4af088");
#endif

    switch (ctx->pc) {
        case 0x4af0a8u: goto label_4af0a8;
        case 0x4af0b0u: goto label_4af0b0;
        default: break;
    }

    ctx->pc = 0x4af088u;

    // 0x4af088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4af088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4af08c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4af08cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af094: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4af094u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4af098: 0xc45401cc  lwc1        $f20, 0x1CC($v0)
    ctx->pc = 0x4af098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4af09c: 0x8c4501c8  lw          $a1, 0x1C8($v0)
    ctx->pc = 0x4af09cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
    // 0x4af0a0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AF0A0u;
    SET_GPR_U32(ctx, 31, 0x4AF0A8u);
    ctx->pc = 0x4AF0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF0A0u;
    // 0x4af0a4: 0x8c4401d0  lw          $a0, 0x1D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AF0A0u, 0x4AF0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF0A8u;
label_4af0a8:
    // 0x4af0a8: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4AF0A8u;
    SET_GPR_U32(ctx, 31, 0x4AF0B0u);
    ctx->pc = 0x4AF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF0A8u;
    // 0x4af0ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4AF0A8u, 0x4AF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF0B0u;
label_4af0b0:
    // 0x4af0b0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4af0b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4af0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af0b8: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4af0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4af0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF0BCu;
        // 0x4af0c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF0C4u;
    // 0x4af0c4: 0x0  nop
    ctx->pc = 0x4af0c4u;
    // NOP
}
