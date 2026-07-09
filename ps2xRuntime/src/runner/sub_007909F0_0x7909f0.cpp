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

// Function: sub_007909F0
// Address: 0x7909f0 - 0x790aa8
void sub_007909F0_0x7909f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007909F0_0x7909f0");
#endif

    switch (ctx->pc) {
        case 0x790a50u: goto label_790a50;
        case 0x790a70u: goto label_790a70;
        default: break;
    }

    ctx->pc = 0x7909f0u;

    // 0x7909f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7909f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7909f4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x7909f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7909f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7909f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7909fc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7909fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x790a00: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x790a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x790a04: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x790a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x790a08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x790a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x790a0c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x790a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x790a10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x790a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x790a14: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x790a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x790a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790a1c: 0x8c6601d4  lw          $a2, 0x1D4($v1)
    ctx->pc = 0x790a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9503CCu));
    // 0x790a20: 0xc49021  addu        $s2, $a2, $a0
    ctx->pc = 0x790a20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x790a24: 0x96420024  lhu         $v0, 0x24($s2)
    ctx->pc = 0x790a24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x790a28: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x790a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x790a2c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x790A2Cu;
    {
        const bool branch_taken_0x790a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790A2Cu;
        // 0x790a30: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790a2c) {
            ctx->pc = 0x790A80u;
            goto label_790a80;
        }
    }
    ctx->pc = 0x790A34u;
    // 0x790a34: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790a34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790a38: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x790A38u;
    {
        const bool branch_taken_0x790a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790A38u;
        // 0x790a3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790a38) {
            ctx->pc = 0x790A80u;
            goto label_790a80;
        }
    }
    ctx->pc = 0x790A40u;
    // 0x790a40: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x790a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790a44: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x790a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x790a48: 0x9262002b  lbu         $v0, 0x2B($s3)
    ctx->pc = 0x790a48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
    // 0x790a4c: 0x0  nop
    ctx->pc = 0x790a4cu;
    // NOP
label_790a50:
    // 0x790a50: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x790a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790a54: 0x9264002c  lbu         $a0, 0x2C($s3)
    ctx->pc = 0x790a54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x790a58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x790a58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x790a5c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x790a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x790a60: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x790a60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x790a64: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x790a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x790a68: 0xc1e63a0  jal         func_798E80
    ctx->pc = 0x790A68u;
    SET_GPR_U32(ctx, 31, 0x790A70u);
    ctx->pc = 0x790A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790A68u;
    // 0x790a6c: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798E80u, 0x790A68u, 0x790A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790A70u;
label_790a70:
    // 0x790a70: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x790a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x790a74: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x790a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790a78: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x790A78u;
    {
        const bool branch_taken_0x790a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x790a78) {
            ctx->pc = 0x790A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790A78u;
            // 0x790a7c: 0x9262002b  lbu         $v0, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_790a50;
        }
    }
    ctx->pc = 0x790A80u;
label_790a80:
    // 0x790a80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x790a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x790a84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x790a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790a88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x790a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x790a8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x790a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x790a90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x790a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790a94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x790a94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x790A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790A9Cu;
        // 0x790aa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790AA4u;
    // 0x790aa4: 0x0  nop
    ctx->pc = 0x790aa4u;
    // NOP
}
