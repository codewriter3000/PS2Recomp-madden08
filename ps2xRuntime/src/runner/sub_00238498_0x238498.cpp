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

// Function: sub_00238498
// Address: 0x238498 - 0x2384d8
void sub_00238498_0x238498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238498_0x238498");
#endif

    ctx->pc = 0x238498u;

    // 0x238498: 0x8f83de08  lw          $v1, -0x21F8($gp)
    ctx->pc = 0x238498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x23849c: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x23849cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x2384a0: 0x24c69c60  addiu       $a2, $a2, -0x63A0
    ctx->pc = 0x2384a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941792));
    // 0x2384a4: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x2384a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x2384a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2384a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2384ac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2384acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2384b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2384b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2384b4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x2384b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x2384b8: 0x8f83de08  lw          $v1, -0x21F8($gp)
    ctx->pc = 0x2384b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958600)));
    // 0x2384bc: 0x8c6200d0  lw          $v0, 0xD0($v1)
    ctx->pc = 0x2384bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 208)));
    // 0x2384c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2384c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2384c4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2384c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2384c8: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2384c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2384cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2384CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2384D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384CCu;
        // 0x2384d0: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2384CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2384D4u;
    // 0x2384d4: 0x0  nop
    ctx->pc = 0x2384d4u;
    // NOP
}
