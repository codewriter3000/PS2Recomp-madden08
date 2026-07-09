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

// Function: FUN_006cd658
// Address: 0x6cd658 - 0x6cd6d8
void FUN_006cd658_0x6cd658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cd658_0x6cd658");
#endif

    switch (ctx->pc) {
        case 0x6cd694u: goto label_6cd694;
        case 0x6cd6a8u: goto label_6cd6a8;
        case 0x6cd6b8u: goto label_6cd6b8;
        case 0x6cd6c0u: goto label_6cd6c0;
        case 0x6cd6c8u: goto label_6cd6c8;
        default: break;
    }

    ctx->pc = 0x6cd658u;

    // 0x6cd658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cd658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cd65c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cd65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cd660: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cd660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cd664: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cd664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd668: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6CD668u;
    {
        const bool branch_taken_0x6cd668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD668u;
        // 0x6cd66c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd668) {
            ctx->pc = 0x6CD69Cu;
            goto label_6cd69c;
        }
    }
    ctx->pc = 0x6CD670u;
    // 0x6cd670: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CD670u;
    {
        const bool branch_taken_0x6cd670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD670u;
        // 0x6cd674: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd670) {
            ctx->pc = 0x6CD688u;
            goto label_6cd688;
        }
    }
    ctx->pc = 0x6CD678u;
    // 0x6cd678: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CD678u;
    {
        const bool branch_taken_0x6cd678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD678u;
        // 0x6cd67c: 0x8f84be80  lw          $a0, -0x4180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd678) {
            ctx->pc = 0x6CD6B0u;
            goto label_6cd6b0;
        }
    }
    ctx->pc = 0x6CD680u;
    // 0x6cd680: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6CD680u;
    {
        const bool branch_taken_0x6cd680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd680) {
            ctx->pc = 0x6CD6B8u;
            goto label_6cd6b8;
        }
    }
    ctx->pc = 0x6CD688u;
label_6cd688:
    // 0x6cd688: 0x8f84be80  lw          $a0, -0x4180($gp)
    ctx->pc = 0x6cd688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd68c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CD68Cu;
    SET_GPR_U32(ctx, 31, 0x6CD694u);
    ctx->pc = 0x6CD690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD68Cu;
    // 0x6cd690: 0x24840078  addiu       $a0, $a0, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CD68Cu, 0x6CD694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD694u;
label_6cd694:
    // 0x6cd694: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CD694u;
    {
        const bool branch_taken_0x6cd694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd694) {
            ctx->pc = 0x6CD6B8u;
            goto label_6cd6b8;
        }
    }
    ctx->pc = 0x6CD69Cu;
label_6cd69c:
    // 0x6cd69c: 0x8f84be80  lw          $a0, -0x4180($gp)
    ctx->pc = 0x6cd69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd6a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CD6A0u;
    SET_GPR_U32(ctx, 31, 0x6CD6A8u);
    ctx->pc = 0x6CD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD6A0u;
    // 0x6cd6a4: 0x24840081  addiu       $a0, $a0, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CD6A0u, 0x6CD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD6A8u;
label_6cd6a8:
    // 0x6cd6a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CD6A8u;
    {
        const bool branch_taken_0x6cd6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd6a8) {
            ctx->pc = 0x6CD6B8u;
            goto label_6cd6b8;
        }
    }
    ctx->pc = 0x6CD6B0u;
label_6cd6b0:
    // 0x6cd6b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CD6B0u;
    SET_GPR_U32(ctx, 31, 0x6CD6B8u);
    ctx->pc = 0x6CD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD6B0u;
    // 0x6cd6b4: 0x2484008a  addiu       $a0, $a0, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CD6B0u, 0x6CD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD6B8u;
label_6cd6b8:
    // 0x6cd6b8: 0xc1b34f8  jal         func_6CD3E0
    ctx->pc = 0x6CD6B8u;
    SET_GPR_U32(ctx, 31, 0x6CD6C0u);
    ctx->pc = 0x6CD6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD6B8u;
    // 0x6cd6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD3E0u, 0x6CD6B8u, 0x6CD6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD6C0u;
label_6cd6c0:
    // 0x6cd6c0: 0xc1b36ae  jal         func_6CDAB8
    ctx->pc = 0x6CD6C0u;
    SET_GPR_U32(ctx, 31, 0x6CD6C8u);
    ctx->pc = 0x6CDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CDAB8u, 0x6CD6C0u, 0x6CD6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD6C8u;
label_6cd6c8:
    // 0x6cd6c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cd6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd6cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cd6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD6D0u;
        // 0x6cd6d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD6D8u;
}
