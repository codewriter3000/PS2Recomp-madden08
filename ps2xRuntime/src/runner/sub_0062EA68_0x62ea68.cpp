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

// Function: sub_0062EA68
// Address: 0x62ea68 - 0x62eab0
void sub_0062EA68_0x62ea68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062EA68_0x62ea68");
#endif

    ctx->pc = 0x62ea68u;

    // 0x62ea68: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x62ea68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62ea6c: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x62ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x62ea70: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x62ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x62ea74: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62ea74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62ea78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x62ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x62ea7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62ea80: 0x24a50009  addiu       $a1, $a1, 0x9
    ctx->pc = 0x62ea80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9));
    // 0x62ea84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x62ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62ea88: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x62ea88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ea8c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62ea8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62ea90: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x62ea90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x62ea94: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x62ea94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x62ea98: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62ea98u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62ea9c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x62ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x62eaa0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x62eaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62eaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x62EAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EAA4u;
        // 0x62eaa8: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EAACu;
    // 0x62eaac: 0x0  nop
    ctx->pc = 0x62eaacu;
    // NOP
}
