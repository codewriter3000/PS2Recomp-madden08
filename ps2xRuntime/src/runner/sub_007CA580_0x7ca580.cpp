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

// Function: sub_007CA580
// Address: 0x7ca580 - 0x7ca5d8
void sub_007CA580_0x7ca580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA580_0x7ca580");
#endif

    switch (ctx->pc) {
        case 0x7ca5b0u: goto label_7ca5b0;
        case 0x7ca5b8u: goto label_7ca5b8;
        default: break;
    }

    ctx->pc = 0x7ca580u;

    // 0x7ca580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ca580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ca584: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7ca584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7ca588: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CA588u;
    {
        const bool branch_taken_0x7ca588 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA588u;
        // 0x7ca58c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca588) {
            ctx->pc = 0x7CA5A8u;
            goto label_7ca5a8;
        }
    }
    ctx->pc = 0x7CA590u;
    // 0x7ca590: 0x8f831d1c  lw          $v1, 0x1D1C($gp)
    ctx->pc = 0x7ca590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    // 0x7ca594: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x7ca594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7ca598: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7CA598u;
    {
        const bool branch_taken_0x7ca598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CA59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA598u;
        // 0x7ca59c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca598) {
            ctx->pc = 0x7CA5C4u;
            goto label_7ca5c4;
        }
    }
    ctx->pc = 0x7CA5A0u;
    // 0x7ca5a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7CA5A0u;
    {
        const bool branch_taken_0x7ca5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA5A0u;
        // 0x7ca5a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca5a0) {
            ctx->pc = 0x7CA5C4u;
            goto label_7ca5c4;
        }
    }
    ctx->pc = 0x7CA5A8u;
label_7ca5a8:
    // 0x7ca5a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7ca5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7ca5ac: 0x0  nop
    ctx->pc = 0x7ca5acu;
    // NOP
label_7ca5b0:
    // 0x7ca5b0: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x7CA5B0u;
    SET_GPR_U32(ctx, 31, 0x7CA5B8u);
    ctx->pc = 0x7CA5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA5B0u;
    // 0x7ca5b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CA5B0u, 0x7CA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA5B8u;
label_7ca5b8:
    // 0x7ca5b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ca5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ca5bc: 0x1040fffc  beqz        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7CA5BCu;
    {
        const bool branch_taken_0x7ca5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA5BCu;
        // 0x7ca5c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca5bc) {
            ctx->pc = 0x7CA5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca5b0;
        }
    }
    ctx->pc = 0x7CA5C4u;
label_7ca5c4:
    // 0x7ca5c4: 0xa3821d20  sb          $v0, 0x1D20($gp)
    ctx->pc = 0x7ca5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7456), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ca5c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ca5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA5CCu;
        // 0x7ca5d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA5D4u;
    // 0x7ca5d4: 0x0  nop
    ctx->pc = 0x7ca5d4u;
    // NOP
}
