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

// Function: FUN_00433d20
// Address: 0x433d20 - 0x433d68
void FUN_00433d20_0x433d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00433d20_0x433d20");
#endif

    ctx->pc = 0x433d20u;

    // 0x433d20: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x433d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x433d24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x433d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x433d28: 0x24848020  addiu       $a0, $a0, -0x7FE0
    ctx->pc = 0x433d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934560));
    // 0x433d2c: 0x24a5a420  addiu       $a1, $a1, -0x5BE0
    ctx->pc = 0x433d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943776));
    // 0x433d30: 0x90830014  lbu         $v1, 0x14($a0)
    ctx->pc = 0x433d30u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x888034u));
    // 0x433d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x433d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x433d38: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x433d38u;
    { uint32_t bits = FAST_READ32(0x888038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433d3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x433d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x433d40: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x433d40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x433d44: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x433d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x433d48: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x433d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433d4c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x433d4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x433d50: 0x0  nop
    ctx->pc = 0x433d50u;
    // NOP
    // 0x433d54: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x433D54u;
    {
        const bool branch_taken_0x433d54 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x433D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433D54u;
        // 0x433d58: 0xe4810018  swc1        $f1, 0x18($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x433d54) {
            ctx->pc = 0x433D60u;
            goto label_433d60;
        }
    }
    ctx->pc = 0x433D5Cu;
    // 0x433d5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x433d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_433d60:
    // 0x433d60: 0x3e00008  jr          $ra
    ctx->pc = 0x433D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433D68u;
}
