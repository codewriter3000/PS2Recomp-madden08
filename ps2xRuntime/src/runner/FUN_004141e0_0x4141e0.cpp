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

// Function: FUN_004141e0
// Address: 0x4141e0 - 0x414268
void FUN_004141e0_0x4141e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004141e0_0x4141e0");
#endif

    switch (ctx->pc) {
        case 0x414200u: goto label_414200;
        case 0x414224u: goto label_414224;
        case 0x414240u: goto label_414240;
        default: break;
    }

    ctx->pc = 0x4141e0u;

    // 0x4141e0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4141e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4141e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4141e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4141e8: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4141E8u;
    {
        const bool branch_taken_0x4141e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4141ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4141E8u;
        // 0x4141ec: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4141e8) {
            ctx->pc = 0x414230u;
            goto label_414230;
        }
    }
    ctx->pc = 0x4141F0u;
    // 0x4141f0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4141f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4141f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4141f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4141f8: 0x24475db0  addiu       $a3, $v0, 0x5DB0
    ctx->pc = 0x4141f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 23984));
    // 0x4141fc: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x4141fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_414200:
    // 0x414200: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x414200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x414204: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x414204u;
    {
        const bool branch_taken_0x414204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x414208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414204u;
        // 0x414208: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414204) {
            ctx->pc = 0x414224u;
            goto label_414224;
        }
    }
    ctx->pc = 0x41420Cu;
    // 0x41420c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x41420cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x414210: 0x28a200a0  slti        $v0, $a1, 0xA0
    ctx->pc = 0x414210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)160) ? 1 : 0);
    // 0x414214: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x414214u;
    {
        const bool branch_taken_0x414214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414214u;
        // 0x414218: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414214) {
            ctx->pc = 0x414200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_414200;
        }
    }
    ctx->pc = 0x41421Cu;
    // 0x41421c: 0x3e00008  jr          $ra
    ctx->pc = 0x41421Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41421Cu;
        // 0x414220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41421Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414224u;
label_414224:
    // 0x414224: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x414224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x414228: 0x3e00008  jr          $ra
    ctx->pc = 0x414228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414228u;
        // 0x41422c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414230u;
label_414230:
    // 0x414230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x414230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414234: 0x244762b0  addiu       $a3, $v0, 0x62B0
    ctx->pc = 0x414234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 25264));
    // 0x414238: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x414238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x41423c: 0x0  nop
    ctx->pc = 0x41423cu;
    // NOP
label_414240:
    // 0x414240: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x414240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x414244: 0x1044fff7  beq         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x414244u;
    {
        const bool branch_taken_0x414244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x414248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414244u;
        // 0x414248: 0x518c0  sll         $v1, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414244) {
            ctx->pc = 0x414224u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_414224;
        }
    }
    ctx->pc = 0x41424Cu;
    // 0x41424c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x41424cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x414250: 0x28a20060  slti        $v0, $a1, 0x60
    ctx->pc = 0x414250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x414254: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x414254u;
    {
        const bool branch_taken_0x414254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414254u;
        // 0x414258: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414254) {
            ctx->pc = 0x414240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_414240;
        }
    }
    ctx->pc = 0x41425Cu;
    // 0x41425c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x41425cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414260: 0x3e00008  jr          $ra
    ctx->pc = 0x414260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414268u;
}
