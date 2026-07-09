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

// Function: sub_0049EA78
// Address: 0x49ea78 - 0x49ea98
void sub_0049EA78_0x49ea78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049EA78_0x49ea78");
#endif

    ctx->pc = 0x49ea78u;

    // 0x49ea78: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x49ea78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x49ea7c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x49ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x49ea80: 0x244282e8  addiu       $v0, $v0, -0x7D18
    ctx->pc = 0x49ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935272));
    // 0x49ea84: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x49ea84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x49ea88: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x49ea88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x49ea8c: 0x3e00008  jr          $ra
    ctx->pc = 0x49EA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EA8Cu;
        // 0x49ea90: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EA94u;
    // 0x49ea94: 0x0  nop
    ctx->pc = 0x49ea94u;
    // NOP
}
