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

// Function: FUN_006db5e8
// Address: 0x6db5e8 - 0x6db648
void FUN_006db5e8_0x6db5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006db5e8_0x6db5e8");
#endif

    switch (ctx->pc) {
        case 0x6db608u: goto label_6db608;
        case 0x6db628u: goto label_6db628;
        case 0x6db630u: goto label_6db630;
        case 0x6db638u: goto label_6db638;
        default: break;
    }

    ctx->pc = 0x6db5e8u;

    // 0x6db5e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6db5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6db5ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6db5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6db5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6db5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db5f4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DB5F4u;
    {
        const bool branch_taken_0x6db5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB5F4u;
        // 0x6db5f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6db5f4) {
            ctx->pc = 0x6DB638u;
            goto label_6db638;
        }
    }
    ctx->pc = 0x6DB5FCu;
    // 0x6db5fc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x6db5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x6db600: 0xc1b6dfe  jal         func_6DB7F8
    ctx->pc = 0x6DB600u;
    SET_GPR_U32(ctx, 31, 0x6DB608u);
    ctx->pc = 0x6DB604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB600u;
    // 0x6db604: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB7F8u, 0x6DB600u, 0x6DB608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB608u;
label_6db608:
    // 0x6db608: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6db608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6db60c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DB60Cu;
    {
        const bool branch_taken_0x6db60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6db60c) {
            ctx->pc = 0x6DB628u;
            goto label_6db628;
        }
    }
    ctx->pc = 0x6DB614u;
    // 0x6db614: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x6db614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x6db618: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DB618u;
    {
        const bool branch_taken_0x6db618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6db618) {
            ctx->pc = 0x6DB628u;
            goto label_6db628;
        }
    }
    ctx->pc = 0x6DB620u;
    // 0x6db620: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x6DB620u;
    SET_GPR_U32(ctx, 31, 0x6DB628u);
    ctx->pc = 0x6DB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB620u;
    // 0x6db624: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x6DB620u, 0x6DB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB628u;
label_6db628:
    // 0x6db628: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x6DB628u;
    SET_GPR_U32(ctx, 31, 0x6DB630u);
    ctx->pc = 0x6DB62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB628u;
    // 0x6db62c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x6DB628u, 0x6DB630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB630u;
label_6db630:
    // 0x6db630: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6DB630u;
    SET_GPR_U32(ctx, 31, 0x6DB638u);
    ctx->pc = 0x6DB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB630u;
    // 0x6db634: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6DB630u, 0x6DB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB638u;
label_6db638:
    // 0x6db638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6db638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6db63c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6db63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6db640: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB640u;
        // 0x6db644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB648u;
}
