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

// Function: sub_007AA5B0
// Address: 0x7aa5b0 - 0x7aa5f8
void sub_007AA5B0_0x7aa5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA5B0_0x7aa5b0");
#endif

    switch (ctx->pc) {
        case 0x7aa5c0u: goto label_7aa5c0;
        default: break;
    }

    ctx->pc = 0x7aa5b0u;

    // 0x7aa5b0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa5b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa5b4: 0x24830190  addiu       $v1, $a0, 0x190
    ctx->pc = 0x7aa5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7aa5b8: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7aa5b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7aa5bc: 0x0  nop
    ctx->pc = 0x7aa5bcu;
    // NOP
label_7aa5c0:
    // 0x7aa5c0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AA5C0u;
    {
        const bool branch_taken_0x7aa5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa5c0) {
            ctx->pc = 0x7AA5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA5C0u;
            // 0x7aa5c4: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA5DCu;
            goto label_7aa5dc;
        }
    }
    ctx->pc = 0x7AA5C8u;
    // 0x7aa5c8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7aa5c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7aa5cc: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AA5CCu;
    {
        const bool branch_taken_0x7aa5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7aa5cc) {
            ctx->pc = 0x7AA5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA5CCu;
            // 0x7aa5d0: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA5DCu;
            goto label_7aa5dc;
        }
    }
    ctx->pc = 0x7AA5D4u;
    // 0x7aa5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA5D4u;
        // 0x7aa5d8: 0xc4800050  lwc1        $f0, 0x50($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA5DCu;
label_7aa5dc:
    // 0x7aa5dc: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7aa5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7aa5e0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AA5E0u;
    {
        const bool branch_taken_0x7aa5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa5e0) {
            ctx->pc = 0x7AA5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA5E0u;
            // 0x7aa5e4: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA5C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa5c0;
        }
    }
    ctx->pc = 0x7AA5E8u;
    // 0x7aa5e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7aa5e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7aa5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA5F4u;
    // 0x7aa5f4: 0x0  nop
    ctx->pc = 0x7aa5f4u;
    // NOP
}
