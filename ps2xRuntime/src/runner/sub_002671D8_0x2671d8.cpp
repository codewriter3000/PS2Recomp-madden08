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

// Function: sub_002671D8
// Address: 0x2671d8 - 0x267228
void sub_002671D8_0x2671d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002671D8_0x2671d8");
#endif

    switch (ctx->pc) {
        case 0x267200u: goto label_267200;
        default: break;
    }

    ctx->pc = 0x2671d8u;

    // 0x2671d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2671d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2671dc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2671dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2671e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2671e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2671e4: 0x246354a0  addiu       $v1, $v1, 0x54A0
    ctx->pc = 0x2671e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21664));
    // 0x2671e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2671e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2671ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2671ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2671f0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2671f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2671f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2671f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2671f8: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x2671F8u;
    SET_GPR_U32(ctx, 31, 0x267200u);
    ctx->pc = 0x2671FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2671F8u;
    // 0x2671fc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x2671F8u, 0x267200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267200u;
label_267200:
    // 0x267200: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x267200u;
    {
        const bool branch_taken_0x267200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x267204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267200u;
        // 0x267204: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267200) {
            ctx->pc = 0x267210u;
            goto label_267210;
        }
    }
    ctx->pc = 0x267208u;
    // 0x267208: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x267208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x26720c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26720cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_267210:
    // 0x267210: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267214: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x267214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26721c: 0x3e00008  jr          $ra
    ctx->pc = 0x26721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26721Cu;
        // 0x267220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26721Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267224u;
    // 0x267224: 0x0  nop
    ctx->pc = 0x267224u;
    // NOP
}
