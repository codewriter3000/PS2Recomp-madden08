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

// Function: FUN_0054a098
// Address: 0x54a098 - 0x54a130
void FUN_0054a098_0x54a098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a098_0x54a098");
#endif

    switch (ctx->pc) {
        case 0x54a0c8u: goto label_54a0c8;
        case 0x54a0e4u: goto label_54a0e4;
        case 0x54a0f8u: goto label_54a0f8;
        default: break;
    }

    ctx->pc = 0x54a098u;

    // 0x54a098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54a098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54a09c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54a0a0: 0x9042276c  lbu         $v0, 0x276C($v0)
    ctx->pc = 0x54a0a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91276Cu));
    // 0x54a0a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54a0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54a0a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54a0ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54a0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54a0b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54a0b4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x54A0B4u;
    {
        const bool branch_taken_0x54a0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A0B4u;
        // 0x54a0b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a0b4) {
            ctx->pc = 0x54A114u;
            goto label_54a114;
        }
    }
    ctx->pc = 0x54A0BCu;
    // 0x54a0bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54a0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a0c0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x54a0c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54a0c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54a0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54a0c8:
    // 0x54a0c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x54a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x54a0cc: 0x8c422768  lw          $v0, 0x2768($v0)
    ctx->pc = 0x54a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912768u));
    // 0x54a0d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54a0d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a0d4: 0x240600c4  addiu       $a2, $zero, 0xC4
    ctx->pc = 0x54a0d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x54a0d8: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x54a0d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x54a0dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54A0DCu;
    SET_GPR_U32(ctx, 31, 0x54A0E4u);
    ctx->pc = 0x54A0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A0DCu;
    // 0x54a0e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54A0DCu, 0x54A0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A0E4u;
label_54a0e4:
    // 0x54a0e4: 0x920300c8  lbu         $v1, 0xC8($s0)
    ctx->pc = 0x54a0e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x54a0e8: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x54A0E8u;
    {
        const bool branch_taken_0x54a0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x54a0e8) {
            ctx->pc = 0x54A0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54A0E8u;
            // 0x54a0ec: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54A10Cu;
            goto label_54a10c;
        }
    }
    ctx->pc = 0x54A0F0u;
    // 0x54a0f0: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x54A0F0u;
    SET_GPR_U32(ctx, 31, 0x54A0F8u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x54A0F0u, 0x54A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A0F8u;
label_54a0f8:
    // 0x54a0f8: 0x8e0300c4  lw          $v1, 0xC4($s0)
    ctx->pc = 0x54a0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x54a0fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x54a0fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54a100: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x54A100u;
    {
        const bool branch_taken_0x54a100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54a100) {
            ctx->pc = 0x54A104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54A100u;
            // 0x54a104: 0xa21300c8  sb          $s3, 0xC8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 200), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54A108u;
            goto label_54a108;
        }
    }
    ctx->pc = 0x54A108u;
label_54a108:
    // 0x54a108: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x54a108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_54a10c:
    // 0x54a10c: 0x1620ffee  bnez        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54A10Cu;
    {
        const bool branch_taken_0x54a10c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A10Cu;
        // 0x54a110: 0x265200cc  addiu       $s2, $s2, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a10c) {
            ctx->pc = 0x54A0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a0c8;
        }
    }
    ctx->pc = 0x54A114u;
label_54a114:
    // 0x54a114: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54a114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54a118: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54a118u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a11c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54a11cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a120: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54a120u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a128: 0x3e00008  jr          $ra
    ctx->pc = 0x54A128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A128u;
        // 0x54a12c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A130u;
}
