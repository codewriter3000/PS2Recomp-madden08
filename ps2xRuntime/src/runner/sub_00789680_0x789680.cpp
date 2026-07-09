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

// Function: sub_00789680
// Address: 0x789680 - 0x7896c8
void sub_00789680_0x789680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789680_0x789680");
#endif

    ctx->pc = 0x789680u;

    // 0x789680: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x789680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x789684: 0x4630003  bgezl       $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x789684u;
    {
        const bool branch_taken_0x789684 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x789684) {
            ctx->pc = 0x789688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789684u;
            // 0x789688: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789694u;
            goto label_789694;
        }
    }
    ctx->pc = 0x78968Cu;
    // 0x78968c: 0x3e00008  jr          $ra
    ctx->pc = 0x78968Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78968Cu;
        // 0x789690: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78968Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789694u;
label_789694:
    // 0x789694: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x789694u;
    {
        const bool branch_taken_0x789694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789694) {
            ctx->pc = 0x789698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789694u;
            // 0x789698: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7896A4u;
            goto label_7896a4;
        }
    }
    ctx->pc = 0x78969Cu;
    // 0x78969c: 0x3e00008  jr          $ra
    ctx->pc = 0x78969Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7896A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78969Cu;
        // 0x7896a0: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78969Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7896A4u;
label_7896a4:
    // 0x7896a4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7896A4u;
    {
        const bool branch_taken_0x7896a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7896A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896A4u;
        // 0x7896a8: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7896a4) {
            ctx->pc = 0x7896B8u;
            goto label_7896b8;
        }
    }
    ctx->pc = 0x7896ACu;
    // 0x7896ac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7896acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7896b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7896B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7896B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896B0u;
        // 0x7896b4: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7896B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7896B8u;
label_7896b8:
    // 0x7896b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7896B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7896BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7896B8u;
        // 0x7896bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7896B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7896C0u;
    // 0x7896c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7896c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7896c4: 0x0  nop
    ctx->pc = 0x7896c4u;
    // NOP
}
