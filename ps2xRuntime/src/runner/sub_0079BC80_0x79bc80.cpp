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

// Function: sub_0079BC80
// Address: 0x79bc80 - 0x79bcd0
void sub_0079BC80_0x79bc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079BC80_0x79bc80");
#endif

    switch (ctx->pc) {
        case 0x79bcc0u: goto label_79bcc0;
        default: break;
    }

    ctx->pc = 0x79bc80u;

    // 0x79bc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79bc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79bc84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x79bc84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79bc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79bc8c: 0x24c40020  addiu       $a0, $a2, 0x20
    ctx->pc = 0x79bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x79bc90: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x79bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x79bc94: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79bc98: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x79bc98u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x79bc9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x79bc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79bca0: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x79bca0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x79bca4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x79bca4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79bca8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79bca8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x79bcac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79bcacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79bcb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79bcb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79bcb4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x79bcb4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x79bcb8: 0xc1e6f9e  jal         func_79BE78
    ctx->pc = 0x79BCB8u;
    SET_GPR_U32(ctx, 31, 0x79BCC0u);
    ctx->pc = 0x79BCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BCB8u;
    // 0x79bcbc: 0xe4c00114  swc1        $f0, 0x114($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 276), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BE78u, 0x79BCB8u, 0x79BCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79BCC0u;
label_79bcc0:
    // 0x79bcc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79bcc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79bcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x79BCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BCC4u;
        // 0x79bcc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BCCCu;
    // 0x79bccc: 0x0  nop
    ctx->pc = 0x79bcccu;
    // NOP
}
