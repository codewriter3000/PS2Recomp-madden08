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

// Function: FUN_00605a28
// Address: 0x605a28 - 0x605a90
void FUN_00605a28_0x605a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605a28_0x605a28");
#endif

    switch (ctx->pc) {
        case 0x605a60u: goto label_605a60;
        case 0x605a78u: goto label_605a78;
        default: break;
    }

    ctx->pc = 0x605a28u;

    // 0x605a28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x605a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x605a2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x605a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x605a30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x605a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x605a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x605a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x605a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x605a3c: 0x26300400  addiu       $s0, $s1, 0x400
    ctx->pc = 0x605a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x605a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605a44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x605a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605a48: 0xa2000052  sb          $zero, 0x52($s0)
    ctx->pc = 0x605a48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x605a4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605a50: 0xae260400  sw          $a2, 0x400($s1)
    ctx->pc = 0x605a50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 6));
    // 0x605a54: 0x26250404  addiu       $a1, $s1, 0x404
    ctx->pc = 0x605a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    // 0x605a58: 0xc14df54  jal         func_537D50
    ctx->pc = 0x605A58u;
    SET_GPR_U32(ctx, 31, 0x605A60u);
    ctx->pc = 0x605A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605A58u;
    // 0x605a5c: 0xa6000056  sh          $zero, 0x56($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x605A58u, 0x605A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605A60u;
label_605a60:
    // 0x605a60: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x605a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x605a64: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x605A64u;
    {
        const bool branch_taken_0x605a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605A64u;
        // 0x605a68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605a64) {
            ctx->pc = 0x605A7Cu;
            goto label_605a7c;
        }
    }
    ctx->pc = 0x605A6Cu;
    // 0x605a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605a70: 0xc14df54  jal         func_537D50
    ctx->pc = 0x605A70u;
    SET_GPR_U32(ctx, 31, 0x605A78u);
    ctx->pc = 0x605A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605A70u;
    // 0x605a74: 0x26250408  addiu       $a1, $s1, 0x408 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x605A70u, 0x605A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605A78u;
label_605a78:
    // 0x605a78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x605a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_605a7c:
    // 0x605a7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x605a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605a80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x605a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x605a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605a88: 0x3e00008  jr          $ra
    ctx->pc = 0x605A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605A88u;
        // 0x605a8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605A90u;
}
