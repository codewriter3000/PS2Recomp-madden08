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

// Function: sub_006C29B8
// Address: 0x6c29b8 - 0x6c2a10
void sub_006C29B8_0x6c29b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C29B8_0x6c29b8");
#endif

    ctx->pc = 0x6c29b8u;

    // 0x6c29b8: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6c29b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6c29bc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C29BCu;
    {
        const bool branch_taken_0x6c29bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c29bc) {
            ctx->pc = 0x6C29C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C29BCu;
            // 0x6c29c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C29DCu;
            goto label_6c29dc;
        }
    }
    ctx->pc = 0x6C29C4u;
    // 0x6c29c4: 0x5c80000b  bgtzl       $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C29C4u;
    {
        const bool branch_taken_0x6c29c4 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x6c29c4) {
            ctx->pc = 0x6C29C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C29C4u;
            // 0x6c29c8: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C29F4u;
            goto label_6c29f4;
        }
    }
    ctx->pc = 0x6C29CCu;
    // 0x6c29cc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C29CCu;
    {
        const bool branch_taken_0x6c29cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C29D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C29CCu;
        // 0x6c29d0: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c29cc) {
            ctx->pc = 0x6C29ECu;
            goto label_6c29ec;
        }
    }
    ctx->pc = 0x6C29D4u;
    // 0x6c29d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C29D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C29D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C29DCu;
label_6c29dc:
    // 0x6c29dc: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C29DCu;
    {
        const bool branch_taken_0x6c29dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C29DCu;
        // 0x6c29e0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c29dc) {
            ctx->pc = 0x6C29FCu;
            goto label_6c29fc;
        }
    }
    ctx->pc = 0x6C29E4u;
    // 0x6c29e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C29E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C29E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C29ECu;
label_6c29ec:
    // 0x6c29ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C29ECu;
    {
        const bool branch_taken_0x6c29ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C29ECu;
        // 0x6c29f0: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c29ec) {
            ctx->pc = 0x6C2A00u;
            goto label_6c2a00;
        }
    }
    ctx->pc = 0x6C29F4u;
label_6c29f4:
    // 0x6c29f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C29F4u;
    {
        const bool branch_taken_0x6c29f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C29F4u;
        // 0x6c29f8: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c29f4) {
            ctx->pc = 0x6C2A00u;
            goto label_6c2a00;
        }
    }
    ctx->pc = 0x6C29FCu;
label_6c29fc:
    // 0x6c29fc: 0x240300ba  addiu       $v1, $zero, 0xBA
    ctx->pc = 0x6c29fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
label_6c2a00:
    // 0x6c2a00: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2a00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2a04: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2A04u;
        // 0x6c2a08: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2A0Cu;
    // 0x6c2a0c: 0x0  nop
    ctx->pc = 0x6c2a0cu;
    // NOP
}
