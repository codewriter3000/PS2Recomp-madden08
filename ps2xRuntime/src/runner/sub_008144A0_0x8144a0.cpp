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

// Function: sub_008144A0
// Address: 0x8144a0 - 0x814500
void sub_008144A0_0x8144a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008144A0_0x8144a0");
#endif

    switch (ctx->pc) {
        case 0x8144d4u: goto label_8144d4;
        case 0x8144dcu: goto label_8144dc;
        default: break;
    }

    ctx->pc = 0x8144a0u;

    // 0x8144a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8144a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8144a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8144a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8144a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8144a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8144ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8144acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8144b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8144b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8144b4: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x8144b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8144b8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x8144b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8144bc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x8144bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x8144c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x8144c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8144c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8144C4u;
    {
        const bool branch_taken_0x8144c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8144c4) {
            ctx->pc = 0x8144D4u;
            goto label_8144d4;
        }
    }
    ctx->pc = 0x8144CCu;
    // 0x8144cc: 0xc204ac0  jal         func_812B00
    ctx->pc = 0x8144CCu;
    SET_GPR_U32(ctx, 31, 0x8144D4u);
    ctx->pc = 0x812B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812B00u, 0x8144CCu, 0x8144D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8144D4u;
label_8144d4:
    // 0x8144d4: 0xc204aa2  jal         func_812A88
    ctx->pc = 0x8144D4u;
    SET_GPR_U32(ctx, 31, 0x8144DCu);
    ctx->pc = 0x8144D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8144D4u;
    // 0x8144d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A88u, 0x8144D4u, 0x8144DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8144DCu;
label_8144dc:
    // 0x8144dc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x8144dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x8144e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8144e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8144e4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x8144e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x8144e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8144e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8144ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8144ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8144f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8144f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x8144f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8144F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8144F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8144F4u;
        // 0x8144f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8144F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8144FCu;
    // 0x8144fc: 0x0  nop
    ctx->pc = 0x8144fcu;
    // NOP
}
