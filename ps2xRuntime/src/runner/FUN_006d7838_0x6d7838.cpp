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

// Function: FUN_006d7838
// Address: 0x6d7838 - 0x6d7888
void FUN_006d7838_0x6d7838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d7838_0x6d7838");
#endif

    switch (ctx->pc) {
        case 0x6d7848u: goto label_6d7848;
        default: break;
    }

    ctx->pc = 0x6d7838u;

    // 0x6d7838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d7838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d783c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d783cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d7840: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6D7840u;
    SET_GPR_U32(ctx, 31, 0x6D7848u);
    ctx->pc = 0x6D7844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D7840u;
    // 0x6d7844: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6D7840u, 0x6D7848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D7848u;
label_6d7848:
    // 0x6d7848: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x6d7848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x6d784c: 0x93a30004  lbu         $v1, 0x4($sp)
    ctx->pc = 0x6d784cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d7850: 0x97a40006  lhu         $a0, 0x6($sp)
    ctx->pc = 0x6d7850u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6d7854: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x6d7854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x6d7858: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x6d7858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x6d785c: 0x93a50002  lbu         $a1, 0x2($sp)
    ctx->pc = 0x6d785cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6d7860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d7860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d7864: 0x42540  sll         $a0, $a0, 21
    ctx->pc = 0x6d7864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 21));
    // 0x6d7868: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6d7868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6d786c: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x6d786cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x6d7870: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x6d7870u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6d7874: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6d7874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6d7878: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d7878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d787c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d787cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d7880: 0x3e00008  jr          $ra
    ctx->pc = 0x6D7880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D7880u;
        // 0x6d7884: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D7880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D7888u;
}
