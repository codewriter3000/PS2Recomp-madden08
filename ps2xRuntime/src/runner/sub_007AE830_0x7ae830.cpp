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

// Function: sub_007AE830
// Address: 0x7ae830 - 0x7ae8a0
void sub_007AE830_0x7ae830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE830_0x7ae830");
#endif

    switch (ctx->pc) {
        case 0x7ae838u: goto label_7ae838;
        default: break;
    }

    ctx->pc = 0x7ae830u;

    // 0x7ae830: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x7ae830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7ae834: 0x80860000  lb          $a2, 0x0($a0)
    ctx->pc = 0x7ae834u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7ae838:
    // 0x7ae838: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ae838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ae83c: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x7ae83cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7ae840: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7AE840u;
    {
        const bool branch_taken_0x7ae840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE840u;
        // 0x7ae844: 0x24c2ffbf  addiu       $v0, $a2, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae840) {
            ctx->pc = 0x7AE88Cu;
            goto label_7ae88c;
        }
    }
    ctx->pc = 0x7AE848u;
    // 0x7ae848: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x7ae848u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae84c: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7ae84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7ae850: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE850u;
    {
        const bool branch_taken_0x7ae850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE850u;
        // 0x7ae854: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae850) {
            ctx->pc = 0x7AE864u;
            goto label_7ae864;
        }
    }
    ctx->pc = 0x7AE858u;
    // 0x7ae858: 0x24c20020  addiu       $v0, $a2, 0x20
    ctx->pc = 0x7ae858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x7ae85c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae860: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x7ae860u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_7ae864:
    // 0x7ae864: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x7ae864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x7ae868: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7ae868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7ae86c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE86Cu;
    {
        const bool branch_taken_0x7ae86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE86Cu;
        // 0x7ae870: 0x24620020  addiu       $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae86c) {
            ctx->pc = 0x7AE87Cu;
            goto label_7ae87c;
        }
    }
    ctx->pc = 0x7AE874u;
    // 0x7ae874: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae878: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x7ae878u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_7ae87c:
    // 0x7ae87c: 0x14c30005  bne         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AE87Cu;
    {
        const bool branch_taken_0x7ae87c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7AE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE87Cu;
        // 0x7ae880: 0xc31023  subu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae87c) {
            ctx->pc = 0x7AE894u;
            goto label_7ae894;
        }
    }
    ctx->pc = 0x7AE884u;
    // 0x7ae884: 0x54c0ffec  bnel        $a2, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7AE884u;
    {
        const bool branch_taken_0x7ae884 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae884) {
            ctx->pc = 0x7AE888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE884u;
            // 0x7ae888: 0x80860000  lb          $a2, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae838;
        }
    }
    ctx->pc = 0x7AE88Cu;
label_7ae88c:
    // 0x7ae88c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE88Cu;
        // 0x7ae890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE894u;
label_7ae894:
    // 0x7ae894: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE89Cu;
    // 0x7ae89c: 0x0  nop
    ctx->pc = 0x7ae89cu;
    // NOP
}
