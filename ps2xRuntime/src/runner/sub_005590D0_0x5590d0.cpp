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

// Function: sub_005590D0
// Address: 0x5590d0 - 0x559168
void sub_005590D0_0x5590d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005590D0_0x5590d0");
#endif

    switch (ctx->pc) {
        case 0x5590f8u: goto label_5590f8;
        case 0x559100u: goto label_559100;
        case 0x559140u: goto label_559140;
        default: break;
    }

    ctx->pc = 0x5590d0u;

    // 0x5590d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5590d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5590d4: 0x8f828fd8  lw          $v0, -0x7028($gp)
    ctx->pc = 0x5590d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x5590d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5590d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5590dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5590dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5590e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5590e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5590e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5590e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5590e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5590e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5590ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5590ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5590f0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5590F0u;
    SET_GPR_U32(ctx, 31, 0x5590F8u);
    ctx->pc = 0x5590F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5590F0u;
    // 0x5590f4: 0x90440118  lbu         $a0, 0x118($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5590F0u, 0x5590F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5590F8u;
label_5590f8:
    // 0x5590f8: 0x245000ec  addiu       $s0, $v0, 0xEC
    ctx->pc = 0x5590f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 236));
    // 0x5590fc: 0x0  nop
    ctx->pc = 0x5590fcu;
    // NOP
label_559100:
    // 0x559100: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x559100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x559104: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x559104u;
    {
        const bool branch_taken_0x559104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x559108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559104u;
        // 0x559108: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559104) {
            ctx->pc = 0x559140u;
            goto label_559140;
        }
    }
    ctx->pc = 0x55910Cu;
    // 0x55910c: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x55910cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x559110: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x559110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x559114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x559114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x559118: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x559118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55911c: 0x8d020014  lw          $v0, 0x14($t0)
    ctx->pc = 0x55911cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x559120: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x559120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x559124: 0xad020014  sw          $v0, 0x14($t0)
    ctx->pc = 0x559124u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 2));
    // 0x559128: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x559128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x55912c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x55912cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x559130: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x559130u;
    {
        const bool branch_taken_0x559130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x559134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559130u;
        // 0x559134: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559130) {
            ctx->pc = 0x559140u;
            goto label_559140;
        }
    }
    ctx->pc = 0x559138u;
    // 0x559138: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x559138u;
    SET_GPR_U32(ctx, 31, 0x559140u);
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x559138u, 0x559140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x559140u;
label_559140:
    // 0x559140: 0x2e220018  sltiu       $v0, $s1, 0x18
    ctx->pc = 0x559140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x559144: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x559144u;
    {
        const bool branch_taken_0x559144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x559148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559144u;
        // 0x559148: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x559144) {
            ctx->pc = 0x559100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_559100;
        }
    }
    ctx->pc = 0x55914Cu;
    // 0x55914c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55914cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x559150: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x559150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x559154: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x559154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x559158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x559158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55915c: 0x3e00008  jr          $ra
    ctx->pc = 0x55915Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55915Cu;
        // 0x559160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55915Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x559164u;
    // 0x559164: 0x0  nop
    ctx->pc = 0x559164u;
    // NOP
}
