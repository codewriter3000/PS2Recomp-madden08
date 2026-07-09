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

// Function: FUN_0047bdc8
// Address: 0x47bdc8 - 0x47be10
void FUN_0047bdc8_0x47bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047bdc8_0x47bdc8");
#endif

    ctx->pc = 0x47bdc8u;

    // 0x47bdc8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x47bdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x47bdcc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x47bdccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x47bdd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bdd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bdd4: 0xc48100cc  lwc1        $f1, 0xCC($a0)
    ctx->pc = 0x47bdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47bdd8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x47bdd8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x47bddc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47bddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47bde0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bde0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47bde4: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x47bde4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x47bde8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x47bde8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47bdec: 0x0  nop
    ctx->pc = 0x47bdecu;
    // NOP
    // 0x47bdf0: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x47BDF0u;
    {
        const bool branch_taken_0x47bdf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x47bdf0) {
            ctx->pc = 0x47BDF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47BDF0u;
            // 0x47bdf4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x47BE08u;
            goto label_47be08;
        }
    }
    ctx->pc = 0x47BDF8u;
    // 0x47bdf8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x47bdf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x47bdfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x47bdfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47be00: 0x0  nop
    ctx->pc = 0x47be00u;
    // NOP
    // 0x47be04: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x47be04u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_47be08:
    // 0x47be08: 0x3e00008  jr          $ra
    ctx->pc = 0x47BE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47BE08u;
        // 0x47be0c: 0xe48100cc  swc1        $f1, 0xCC($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 204), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47BE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47BE10u;
}
