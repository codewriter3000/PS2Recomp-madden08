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

// Function: sub_007AE4C8
// Address: 0x7ae4c8 - 0x7ae510
void sub_007AE4C8_0x7ae4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE4C8_0x7ae4c8");
#endif

    switch (ctx->pc) {
        case 0x7ae4d0u: goto label_7ae4d0;
        case 0x7ae4d8u: goto label_7ae4d8;
        default: break;
    }

    ctx->pc = 0x7ae4c8u;

    // 0x7ae4c8: 0x54850006  bnel        $a0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AE4C8u;
    {
        const bool branch_taken_0x7ae4c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x7ae4c8) {
            ctx->pc = 0x7AE4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE4C8u;
            // 0x7ae4cc: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE4E4u;
            goto label_7ae4e4;
        }
    }
    ctx->pc = 0x7AE4D0u;
label_7ae4d0:
    // 0x7ae4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE4D0u;
        // 0x7ae4d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE4D8u;
label_7ae4d8:
    // 0x7ae4d8: 0x10c0fffd  beqz        $a2, . + 4 + (-0x3 << 2)
    ctx->pc = 0x7AE4D8u;
    {
        const bool branch_taken_0x7ae4d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE4D8u;
        // 0x7ae4dc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae4d8) {
            ctx->pc = 0x7AE4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae4d0;
        }
    }
    ctx->pc = 0x7AE4E0u;
    // 0x7ae4e0: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x7ae4e0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7ae4e4:
    // 0x7ae4e4: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x7ae4e4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae4e8: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x7ae4e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae4ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ae4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ae4f0: 0x1043fff9  beq         $v0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7AE4F0u;
    {
        const bool branch_taken_0x7ae4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7AE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE4F0u;
        // 0x7ae4f4: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae4f0) {
            ctx->pc = 0x7AE4D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae4d8;
        }
    }
    ctx->pc = 0x7AE4F8u;
    // 0x7ae4f8: 0x71600  sll         $v0, $a3, 24
    ctx->pc = 0x7ae4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x7ae4fc: 0x80a3ffff  lb          $v1, -0x1($a1)
    ctx->pc = 0x7ae4fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294967295)));
    // 0x7ae500: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ae500u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ae504: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE504u;
        // 0x7ae508: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE50Cu;
    // 0x7ae50c: 0x0  nop
    ctx->pc = 0x7ae50cu;
    // NOP
}
