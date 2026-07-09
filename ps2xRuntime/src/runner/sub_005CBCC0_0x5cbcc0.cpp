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

// Function: sub_005CBCC0
// Address: 0x5cbcc0 - 0x5cbd20
void sub_005CBCC0_0x5cbcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CBCC0_0x5cbcc0");
#endif

    switch (ctx->pc) {
        case 0x5cbcd0u: goto label_5cbcd0;
        case 0x5cbcd8u: goto label_5cbcd8;
        case 0x5cbce8u: goto label_5cbce8;
        default: break;
    }

    ctx->pc = 0x5cbcc0u;

    // 0x5cbcc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cbcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cbcc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cbcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cbcc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CBCC8u;
    SET_GPR_U32(ctx, 31, 0x5CBCD0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CBCC8u, 0x5CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBCD0u;
label_5cbcd0:
    // 0x5cbcd0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5CBCD0u;
    SET_GPR_U32(ctx, 31, 0x5CBCD8u);
    ctx->pc = 0x5CBCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CBCD0u;
    // 0x5cbcd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5CBCD0u, 0x5CBCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CBCD8u;
label_5cbcd8:
    // 0x5cbcd8: 0x24470015  addiu       $a3, $v0, 0x15
    ctx->pc = 0x5cbcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x5cbcdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5cbcdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cbce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cbce4: 0x0  nop
    ctx->pc = 0x5cbce4u;
    // NOP
label_5cbce8:
    // 0x5cbce8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5cbce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5cbcec: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x5cbcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5cbcf0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x5cbcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x5cbcf4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x5cbcf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5cbcf8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5cbcf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5cbcfc: 0x2ca40005  sltiu       $a0, $a1, 0x5
    ctx->pc = 0x5cbcfcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cbd00: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5cbd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5cbd04: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5CBD04u;
    {
        const bool branch_taken_0x5cbd04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CBD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD04u;
        // 0x5cbd08: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cbd04) {
            ctx->pc = 0x5CBCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cbce8;
        }
    }
    ctx->pc = 0x5CBD0Cu;
    // 0x5cbd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cbd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cbd10: 0x6102b  sltu        $v0, $zero, $a2
    ctx->pc = 0x5cbd10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5cbd14: 0x3e00008  jr          $ra
    ctx->pc = 0x5CBD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CBD14u;
        // 0x5cbd18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CBD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CBD1Cu;
    // 0x5cbd1c: 0x0  nop
    ctx->pc = 0x5cbd1cu;
    // NOP
}
