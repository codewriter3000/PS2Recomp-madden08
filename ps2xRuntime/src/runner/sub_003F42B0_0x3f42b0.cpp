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

// Function: sub_003F42B0
// Address: 0x3f42b0 - 0x3f4308
void sub_003F42B0_0x3f42b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F42B0_0x3f42b0");
#endif

    ctx->pc = 0x3f42b0u;

    // 0x3f42b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3f42b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f42b4: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x3f42b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f42b8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F42B8u;
    {
        const bool branch_taken_0x3f42b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F42B8u;
        // 0x3f42bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f42b8) {
            ctx->pc = 0x3F42F8u;
            goto label_3f42f8;
        }
    }
    ctx->pc = 0x3F42C0u;
    // 0x3f42c0: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x3f42c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f42c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3f42c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f42c8: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x3f42c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x3f42cc: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x3f42ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3f42d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3F42D0u;
    {
        const bool branch_taken_0x3f42d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f42d0) {
            ctx->pc = 0x3F42D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F42D0u;
            // 0x3f42d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F42FCu;
            goto label_3f42fc;
        }
    }
    ctx->pc = 0x3F42D8u;
    // 0x3f42d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3f42d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f42dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3f42dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3f42e0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3f42e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f42e4: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x3f42e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x3f42e8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x3f42e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x3f42ec: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x3f42ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x3f42f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F42F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F42F0u;
        // 0x3f42f4: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F42F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F42F8u;
label_3f42f8:
    // 0x3f42f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f42f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f42fc:
    // 0x3f42fc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F42FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F42FCu;
        // 0x3f4300: 0xaca30010  sw          $v1, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F42FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4304u;
    // 0x3f4304: 0x0  nop
    ctx->pc = 0x3f4304u;
    // NOP
}
