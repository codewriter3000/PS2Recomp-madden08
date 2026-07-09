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

// Function: FUN_0048f0f0
// Address: 0x48f0f0 - 0x48f168
void FUN_0048f0f0_0x48f0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f0f0_0x48f0f0");
#endif

    ctx->pc = 0x48f0f0u;

    // 0x48f0f0: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x48f0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x48f0f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x48f0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48f0f8: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x48f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x48f0fc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x48F0FCu;
    {
        const bool branch_taken_0x48f0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f0fc) {
            ctx->pc = 0x48F160u;
            goto label_48f160;
        }
    }
    ctx->pc = 0x48F104u;
    // 0x48f104: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F104u;
    {
        const bool branch_taken_0x48f104 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x48F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F104u;
        // 0x48f108: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f104) {
            ctx->pc = 0x48F120u;
            goto label_48f120;
        }
    }
    ctx->pc = 0x48F10Cu;
    // 0x48f10c: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x48f10cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48f110: 0x0  nop
    ctx->pc = 0x48f110u;
    // NOP
    // 0x48f114: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48f114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48f118: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48F118u;
    {
        const bool branch_taken_0x48f118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f118) {
            ctx->pc = 0x48F138u;
            goto label_48f138;
        }
    }
    ctx->pc = 0x48F120u;
label_48f120:
    // 0x48f120: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x48f120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x48f124: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48f124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48f128: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48f128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48f12c: 0x0  nop
    ctx->pc = 0x48f12cu;
    // NOP
    // 0x48f130: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48f130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48f134: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48f134u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_48f138:
    // 0x48f138: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48f138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48f13c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48f13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48f140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48f140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f144: 0xa082003c  sb          $v0, 0x3C($a0)
    ctx->pc = 0x48f144u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x48f148: 0x0  nop
    ctx->pc = 0x48f148u;
    // NOP
    // 0x48f14c: 0x0  nop
    ctx->pc = 0x48f14cu;
    // NOP
    // 0x48f150: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x48f150u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x48f154: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x48f154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x48f158: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x48f158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x48f15c: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x48f15cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
label_48f160:
    // 0x48f160: 0x3e00008  jr          $ra
    ctx->pc = 0x48F160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F168u;
}
