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

// Function: FUN_007f6088
// Address: 0x7f6088 - 0x7f60e0
void FUN_007f6088_0x7f6088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6088_0x7f6088");
#endif

    switch (ctx->pc) {
        case 0x7f60b8u: goto label_7f60b8;
        case 0x7f60ccu: goto label_7f60cc;
        default: break;
    }

    ctx->pc = 0x7f6088u;

    // 0x7f6088: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f6088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f608c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f608cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f6090: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f6090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f6094: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f6094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6098: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f6098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f609c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f609cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f60a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7f60a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f60a4: 0x9207000a  lbu         $a3, 0xA($s0)
    ctx->pc = 0x7f60a4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f60a8: 0x96050006  lhu         $a1, 0x6($s0)
    ctx->pc = 0x7f60a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7f60ac: 0x96060004  lhu         $a2, 0x4($s0)
    ctx->pc = 0x7f60acu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f60b0: 0xc1fdcb6  jal         func_7F72D8
    ctx->pc = 0x7F60B0u;
    SET_GPR_U32(ctx, 31, 0x7F60B8u);
    ctx->pc = 0x7F60B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F60B0u;
    // 0x7f60b4: 0x24e7fff9  addiu       $a3, $a3, -0x7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F72D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F72D8u, 0x7F60B0u, 0x7F60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F60B8u;
label_7f60b8:
    // 0x7f60b8: 0x96070010  lhu         $a3, 0x10($s0)
    ctx->pc = 0x7f60b8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f60bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f60bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f60c0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7f60c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f60c4: 0xc1fdcd8  jal         func_7F7360
    ctx->pc = 0x7F60C4u;
    SET_GPR_U32(ctx, 31, 0x7F60CCu);
    ctx->pc = 0x7F60C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F60C4u;
    // 0x7f60c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7360u, 0x7F60C4u, 0x7F60CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F60CCu;
label_7f60cc:
    // 0x7f60cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f60ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f60d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f60d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f60d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f60d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f60d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F60D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F60D8u;
        // 0x7f60dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F60D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F60E0u;
}
