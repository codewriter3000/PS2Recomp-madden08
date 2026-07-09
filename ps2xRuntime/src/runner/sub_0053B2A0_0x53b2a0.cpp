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

// Function: sub_0053B2A0
// Address: 0x53b2a0 - 0x53b320
void sub_0053B2A0_0x53b2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053B2A0_0x53b2a0");
#endif

    switch (ctx->pc) {
        case 0x53b2d8u: goto label_53b2d8;
        case 0x53b2ecu: goto label_53b2ec;
        default: break;
    }

    ctx->pc = 0x53b2a0u;

    // 0x53b2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53b2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53b2a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b2a8: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b2ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53b2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53b2b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53b2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53b2b4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x53B2B4u;
    {
        const bool branch_taken_0x53b2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B2B4u;
        // 0x53b2b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b2b4) {
            ctx->pc = 0x53B308u;
            goto label_53b308;
        }
    }
    ctx->pc = 0x53B2BCu;
    // 0x53b2bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b2c0: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b2c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b2c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x53B2C4u;
    {
        const bool branch_taken_0x53b2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B2C4u;
        // 0x53b2c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b2c4) {
            ctx->pc = 0x53B308u;
            goto label_53b308;
        }
    }
    ctx->pc = 0x53B2CCu;
    // 0x53b2cc: 0x24110b70  addiu       $s1, $zero, 0xB70
    ctx->pc = 0x53b2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2928));
    // 0x53b2d0: 0x2111818  mult        $v1, $s0, $s1
    ctx->pc = 0x53b2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x53b2d4: 0x0  nop
    ctx->pc = 0x53b2d4u;
    // NOP
label_53b2d8:
    // 0x53b2d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b2dc: 0x8c422758  lw          $v0, 0x2758($v0)
    ctx->pc = 0x53b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912758u));
    // 0x53b2e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x53b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x53b2e4: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x53B2E4u;
    SET_GPR_U32(ctx, 31, 0x53B2ECu);
    ctx->pc = 0x53B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53B2E4u;
    // 0x53b2e8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x53B2E4u, 0x53B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53B2ECu;
label_53b2ec:
    // 0x53b2ec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x53b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53b2f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53b2f4: 0x9042275d  lbu         $v0, 0x275D($v0)
    ctx->pc = 0x53b2f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91275Du));
    // 0x53b2f8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x53b2f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53b2fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x53b2fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53b300: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53B300u;
    {
        const bool branch_taken_0x53b300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B300u;
        // 0x53b304: 0x2111818  mult        $v1, $s0, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53b300) {
            ctx->pc = 0x53B2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53b2d8;
        }
    }
    ctx->pc = 0x53B308u;
label_53b308:
    // 0x53b308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53b308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53b30c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53b30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53b310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53b310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53b314: 0x3e00008  jr          $ra
    ctx->pc = 0x53B314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53B314u;
        // 0x53b318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53B314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53B31Cu;
    // 0x53b31c: 0x0  nop
    ctx->pc = 0x53b31cu;
    // NOP
}
