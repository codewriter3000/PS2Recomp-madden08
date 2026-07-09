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

// Function: sub_007AE7A8
// Address: 0x7ae7a8 - 0x7ae810
void sub_007AE7A8_0x7ae7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AE7A8_0x7ae7a8");
#endif

    switch (ctx->pc) {
        case 0x7ae7b0u: goto label_7ae7b0;
        default: break;
    }

    ctx->pc = 0x7ae7a8u;

    // 0x7ae7a8: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x7ae7a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ae7ac: 0x0  nop
    ctx->pc = 0x7ae7acu;
    // NOP
label_7ae7b0:
    // 0x7ae7b0: 0x80a60000  lb          $a2, 0x0($a1)
    ctx->pc = 0x7ae7b0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ae7b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ae7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ae7b8: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x7ae7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x7ae7bc: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7ae7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7ae7c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AE7C0u;
    {
        const bool branch_taken_0x7ae7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE7C0u;
        // 0x7ae7c4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae7c0) {
            ctx->pc = 0x7AE7D4u;
            goto label_7ae7d4;
        }
    }
    ctx->pc = 0x7AE7C8u;
    // 0x7ae7c8: 0x24620020  addiu       $v0, $v1, 0x20
    ctx->pc = 0x7ae7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7ae7cc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae7d0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x7ae7d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_7ae7d4:
    // 0x7ae7d4: 0x24c2ffbf  addiu       $v0, $a2, -0x41
    ctx->pc = 0x7ae7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x7ae7d8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x7ae7d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x7ae7dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AE7DCu;
    {
        const bool branch_taken_0x7ae7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE7DCu;
        // 0x7ae7e0: 0x24c20020  addiu       $v0, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae7dc) {
            ctx->pc = 0x7AE7ECu;
            goto label_7ae7ec;
        }
    }
    ctx->pc = 0x7AE7E4u;
    // 0x7ae7e4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ae7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ae7e8: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x7ae7e8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
label_7ae7ec:
    // 0x7ae7ec: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AE7ECu;
    {
        const bool branch_taken_0x7ae7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x7ae7ec) {
            ctx->pc = 0x7AE804u;
            goto label_7ae804;
        }
    }
    ctx->pc = 0x7AE7F4u;
    // 0x7ae7f4: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7AE7F4u;
    {
        const bool branch_taken_0x7ae7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ae7f4) {
            ctx->pc = 0x7AE7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AE7F4u;
            // 0x7ae7f8: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AE7B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ae7b0;
        }
    }
    ctx->pc = 0x7AE7FCu;
    // 0x7ae7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE7FCu;
        // 0x7ae800: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE804u;
label_7ae804:
    // 0x7ae804: 0x3e00008  jr          $ra
    ctx->pc = 0x7AE804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AE808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE804u;
        // 0x7ae808: 0x661023  subu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE80Cu;
    // 0x7ae80c: 0x0  nop
    ctx->pc = 0x7ae80cu;
    // NOP
}
