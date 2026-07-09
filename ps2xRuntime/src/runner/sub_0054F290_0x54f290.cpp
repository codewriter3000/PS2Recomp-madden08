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

// Function: sub_0054F290
// Address: 0x54f290 - 0x54f300
void sub_0054F290_0x54f290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F290_0x54f290");
#endif

    switch (ctx->pc) {
        case 0x54f2b8u: goto label_54f2b8;
        case 0x54f2d0u: goto label_54f2d0;
        default: break;
    }

    ctx->pc = 0x54f290u;

    // 0x54f290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54f290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54f294: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x54f294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x54f298: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54f298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54f29c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54f29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54f2a0: 0x2451d028  addiu       $s1, $v0, -0x2FD8
    ctx->pc = 0x54f2a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955048));
    // 0x54f2a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54f2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54f2a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54f2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f2b0: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x54f2b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x54f2b4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x54f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_54f2b8:
    // 0x54f2b8: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x54f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x54f2bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x54f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x54f2c0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x54f2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54f2c4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x54f2c4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x54f2c8: 0xc153df2  jal         func_54F7C8
    ctx->pc = 0x54F2C8u;
    SET_GPR_U32(ctx, 31, 0x54F2D0u);
    ctx->pc = 0x54F2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F2C8u;
    // 0x54f2cc: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F7C8u, 0x54F2C8u, 0x54F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F2D0u;
label_54f2d0:
    // 0x54f2d0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x54f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54f2d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x54f2d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54f2d8: 0x2e030007  sltiu       $v1, $s0, 0x7
    ctx->pc = 0x54f2d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x54f2dc: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x54F2DCu;
    {
        const bool branch_taken_0x54f2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54f2dc) {
            ctx->pc = 0x54F2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54F2DCu;
            // 0x54f2e0: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54F2B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f2b8;
        }
    }
    ctx->pc = 0x54F2E4u;
    // 0x54f2e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54f2e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54f2e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54f2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54f2ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54f2ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54f2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x54F2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F2F4u;
        // 0x54f2f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F2FCu;
    // 0x54f2fc: 0x0  nop
    ctx->pc = 0x54f2fcu;
    // NOP
}
