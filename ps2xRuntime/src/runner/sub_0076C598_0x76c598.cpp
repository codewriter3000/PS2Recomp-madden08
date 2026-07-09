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

// Function: sub_0076C598
// Address: 0x76c598 - 0x76c5e0
void sub_0076C598_0x76c598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C598_0x76c598");
#endif

    ctx->pc = 0x76c598u;

    // 0x76c598: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x76c598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c59c: 0x94c20dfe  lhu         $v0, 0xDFE($a2)
    ctx->pc = 0x76c59cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 3582)));
    // 0x76c5a0: 0x94c30e00  lhu         $v1, 0xE00($a2)
    ctx->pc = 0x76c5a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 3584)));
    // 0x76c5a4: 0x94c40df6  lhu         $a0, 0xDF6($a2)
    ctx->pc = 0x76c5a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 3574)));
    // 0x76c5a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x76c5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76c5ac: 0x90c50f81  lbu         $a1, 0xF81($a2)
    ctx->pc = 0x76c5acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3969)));
    // 0x76c5b0: 0xa4c40ea0  sh          $a0, 0xEA0($a2)
    ctx->pc = 0x76c5b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 3744), (uint16_t)GPR_U32(ctx, 4));
    // 0x76c5b4: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x76C5B4u;
    {
        const bool branch_taken_0x76c5b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C5B4u;
        // 0x76c5b8: 0xa4c20ea2  sh          $v0, 0xEA2($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 3746), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c5b4) {
            ctx->pc = 0x76C5CCu;
            goto label_76c5cc;
        }
    }
    ctx->pc = 0x76C5BCu;
    // 0x76c5bc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x76c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76c5c0: 0xa4c00e9e  sh          $zero, 0xE9E($a2)
    ctx->pc = 0x76c5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 3742), (uint16_t)GPR_U32(ctx, 0));
    // 0x76c5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x76C5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C5C4u;
        // 0x76c5c8: 0xa4c20e9c  sh          $v0, 0xE9C($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 3740), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C5CCu;
label_76c5cc:
    // 0x76c5cc: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x76c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x76c5d0: 0xa4c00e9c  sh          $zero, 0xE9C($a2)
    ctx->pc = 0x76c5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 3740), (uint16_t)GPR_U32(ctx, 0));
    // 0x76c5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x76C5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C5D4u;
        // 0x76c5d8: 0xa4c20e9e  sh          $v0, 0xE9E($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 3742), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C5DCu;
    // 0x76c5dc: 0x0  nop
    ctx->pc = 0x76c5dcu;
    // NOP
}
