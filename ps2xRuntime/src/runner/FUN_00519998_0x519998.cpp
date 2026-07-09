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

// Function: FUN_00519998
// Address: 0x519998 - 0x5199f0
void FUN_00519998_0x519998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519998_0x519998");
#endif

    switch (ctx->pc) {
        case 0x5199e0u: goto label_5199e0;
        default: break;
    }

    ctx->pc = 0x519998u;

    // 0x519998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x519998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51999c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x51999cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5199a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5199a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5199a4: 0x24a60150  addiu       $a2, $a1, 0x150
    ctx->pc = 0x5199a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x5199a8: 0xaca00150  sw          $zero, 0x150($a1)
    ctx->pc = 0x5199a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 336), GPR_U32(ctx, 0));
    // 0x5199ac: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x5199acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5199b0: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x5199b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5199b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5199b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5199b8: 0x0  nop
    ctx->pc = 0x5199b8u;
    // NOP
    // 0x5199bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5199bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5199c0: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x5199c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x5199c4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x5199c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x5199c8: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x5199c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x5199cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5199ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5199d0: 0x0  nop
    ctx->pc = 0x5199d0u;
    // NOP
    // 0x5199d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5199d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5199d8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5199D8u;
    SET_GPR_U32(ctx, 31, 0x5199E0u);
    ctx->pc = 0x5199DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5199D8u;
    // 0x5199dc: 0xe4c00008  swc1        $f0, 0x8($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5199D8u, 0x5199E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5199E0u;
label_5199e0:
    // 0x5199e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5199e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5199e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5199e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5199e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5199E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5199ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5199E8u;
        // 0x5199ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5199E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5199F0u;
}
