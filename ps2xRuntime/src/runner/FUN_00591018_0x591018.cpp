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

// Function: FUN_00591018
// Address: 0x591018 - 0x591080
void FUN_00591018_0x591018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591018_0x591018");
#endif

    switch (ctx->pc) {
        case 0x591038u: goto label_591038;
        default: break;
    }

    ctx->pc = 0x591018u;

    // 0x591018: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x591018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x59101c: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x59101cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x591020: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x591020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x591024: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x591024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x591028: 0x2445da18  addiu       $a1, $v0, -0x25E8
    ctx->pc = 0x591028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957592));
    // 0x59102c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x59102cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x591030: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x591030u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91DA18u));
    // 0x591034: 0x0  nop
    ctx->pc = 0x591034u;
    // NOP
label_591038:
    // 0x591038: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x591038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x59103c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x59103cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x591040: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x591040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x591044: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x591048: 0x8c620264  lw          $v0, 0x264($v1)
    ctx->pc = 0x591048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 612)));
    // 0x59104c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59104Cu;
    {
        const bool branch_taken_0x59104c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59104Cu;
        // 0x591050: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59104c) {
            ctx->pc = 0x591070u;
            goto label_591070;
        }
    }
    ctx->pc = 0x591054u;
    // 0x591054: 0xc460024c  lwc1        $f0, 0x24C($v1)
    ctx->pc = 0x591054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x591058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x591058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59105c: 0x0  nop
    ctx->pc = 0x59105cu;
    // NOP
    // 0x591060: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x591060u;
    {
        const bool branch_taken_0x591060 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x591060) {
            ctx->pc = 0x591064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591060u;
            // 0x591064: 0xe461024c  swc1        $f1, 0x24C($v1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 588), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x591070u;
            goto label_591070;
        }
    }
    ctx->pc = 0x591068u;
    // 0x591068: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x591068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x59106c: 0xe460024c  swc1        $f0, 0x24C($v1)
    ctx->pc = 0x59106cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 588), bits); }
label_591070:
    // 0x591070: 0x483fff1  bgezl       $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x591070u;
    {
        const bool branch_taken_0x591070 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x591070) {
            ctx->pc = 0x591074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591070u;
            // 0x591074: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591038;
        }
    }
    ctx->pc = 0x591078u;
    // 0x591078: 0x3e00008  jr          $ra
    ctx->pc = 0x591078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591080u;
}
