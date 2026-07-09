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

// Function: sub_007C4B50
// Address: 0x7c4b50 - 0x7c4b88
void sub_007C4B50_0x7c4b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4B50_0x7c4b50");
#endif

    ctx->pc = 0x7c4b50u;

    // 0x7c4b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c4b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c4b54: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c4b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c4b58: 0xfba50010  sqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c4b5c: 0xfba60020  sqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c4b60: 0xfba70030  sqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c4b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c4b64: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x7c4b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4b68: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x7c4b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7c4b6c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x7c4b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4b70: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7c4b70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7c4b74: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7c4b74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7c4b78: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x7c4b78u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7c4b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4B7Cu;
        // 0x7c4b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4B84u;
    // 0x7c4b84: 0x0  nop
    ctx->pc = 0x7c4b84u;
    // NOP
}
