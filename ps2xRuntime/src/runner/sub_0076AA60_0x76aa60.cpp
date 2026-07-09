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

// Function: sub_0076AA60
// Address: 0x76aa60 - 0x76aaa8
void sub_0076AA60_0x76aa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076AA60_0x76aa60");
#endif

    ctx->pc = 0x76aa60u;

    // 0x76aa60: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76aa60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76aa64: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x76aa64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x76aa68: 0x2463d0d0  addiu       $v1, $v1, -0x2F30
    ctx->pc = 0x76aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955216));
    // 0x76aa6c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x76aa6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76aa70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x76aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x76aa74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x76aa74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76aa78: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x76aa78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76aa7c: 0xa0e60011  sb          $a2, 0x11($a3)
    ctx->pc = 0x76aa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x76aa80: 0xa0e80010  sb          $t0, 0x10($a3)
    ctx->pc = 0x76aa80u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 16), (uint8_t)GPR_U32(ctx, 8));
    // 0x76aa84: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x76aa84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x76aa88: 0x9782d266  lhu         $v0, -0x2D9A($gp)
    ctx->pc = 0x76aa88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294955622)));
    // 0x76aa8c: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x76aa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
    // 0x76aa90: 0xe4ec0008  swc1        $f12, 0x8($a3)
    ctx->pc = 0x76aa90u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x76aa94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76aa98: 0xe4ed000c  swc1        $f13, 0xC($a3)
    ctx->pc = 0x76aa98u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x76aa9c: 0x3e00008  jr          $ra
    ctx->pc = 0x76AA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AA9Cu;
        // 0x76aaa0: 0xa782d266  sh          $v0, -0x2D9A($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294955622), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AAA4u;
    // 0x76aaa4: 0x0  nop
    ctx->pc = 0x76aaa4u;
    // NOP
}
