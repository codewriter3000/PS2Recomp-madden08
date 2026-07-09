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

// Function: sub_0078A418
// Address: 0x78a418 - 0x78a468
void sub_0078A418_0x78a418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A418_0x78a418");
#endif

    ctx->pc = 0x78a418u;

    // 0x78a418: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x78a418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a41c: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x78A41Cu;
    {
        const bool branch_taken_0x78a41c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x78A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A41Cu;
        // 0x78a420: 0x30e6001f  andi        $a2, $a3, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a41c) {
            ctx->pc = 0x78A42Cu;
            goto label_78a42c;
        }
    }
    ctx->pc = 0x78A424u;
    // 0x78a424: 0x3e00008  jr          $ra
    ctx->pc = 0x78A424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A424u;
        // 0x78a428: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A42Cu;
label_78a42c:
    // 0x78a42c: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x78a42cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x78a430: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x78A430u;
    {
        const bool branch_taken_0x78a430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A430u;
        // 0x78a434: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a430) {
            ctx->pc = 0x78A45Cu;
            goto label_78a45c;
        }
    }
    ctx->pc = 0x78A438u;
    // 0x78a438: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78a438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78a43c: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x78a43cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78a440: 0x24844ca0  addiu       $a0, $a0, 0x4CA0
    ctx->pc = 0x78a440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19616));
    // 0x78a444: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x78a444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x78a448: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x78a448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x78a44c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x78a44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x78a450: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x78a450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x78a454: 0x3e00008  jr          $ra
    ctx->pc = 0x78A454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A454u;
        // 0x78a458: 0xc3100a  movz        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A45Cu;
label_78a45c:
    // 0x78a45c: 0x3e00008  jr          $ra
    ctx->pc = 0x78A45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A45Cu;
        // 0x78a460: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A464u;
    // 0x78a464: 0x0  nop
    ctx->pc = 0x78a464u;
    // NOP
}
