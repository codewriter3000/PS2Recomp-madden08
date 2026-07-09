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

// Function: FUN_003d3fe8
// Address: 0x3d3fe8 - 0x3d40a8
void FUN_003d3fe8_0x3d3fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d3fe8_0x3d3fe8");
#endif

    switch (ctx->pc) {
        case 0x3d401cu: goto label_3d401c;
        case 0x3d4034u: goto label_3d4034;
        case 0x3d404cu: goto label_3d404c;
        default: break;
    }

    ctx->pc = 0x3d3fe8u;

    // 0x3d3fe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d3fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d3fec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d3fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d3ff0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d3ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d3ff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d3ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3ff8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d3ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d3ffc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d3ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4000: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d4000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d4004: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3d4004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4008: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d4008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d400c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d4010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4014: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3D4014u;
    SET_GPR_U32(ctx, 31, 0x3D401Cu);
    ctx->pc = 0x3D4018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4014u;
    // 0x3d4018: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3D4014u, 0x3D401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D401Cu;
label_3d401c:
    // 0x3d401c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d401cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4020: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d4020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3d4024: 0x2404404c  addiu       $a0, $zero, 0x404C
    ctx->pc = 0x3d4024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16460));
    // 0x3d4028: 0x34a56474  ori         $a1, $a1, 0x6474
    ctx->pc = 0x3d4028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    // 0x3d402c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D402Cu;
    SET_GPR_U32(ctx, 31, 0x3D4034u);
    ctx->pc = 0x3D4030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D402Cu;
    // 0x3d4030: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D402Cu, 0x3D4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4034u;
label_3d4034:
    // 0x3d4034: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d4034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4038: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D4038u;
    {
        const bool branch_taken_0x3d4038 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4038u;
        // 0x3d403c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4038) {
            ctx->pc = 0x3D4080u;
            goto label_3d4080;
        }
    }
    ctx->pc = 0x3D4040u;
    // 0x3d4040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d4040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4044: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D4044u;
    SET_GPR_U32(ctx, 31, 0x3D404Cu);
    ctx->pc = 0x3D4048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4044u;
    // 0x3d4048: 0x2406404c  addiu       $a2, $zero, 0x404C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D4044u, 0x3D404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D404Cu;
label_3d404c:
    // 0x3d404c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x3d404cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x3d4050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d4050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d4054: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3d4054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3d4058: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x3d4058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x3d405c: 0xae12403c  sw          $s2, 0x403C($s0)
    ctx->pc = 0x3d405cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16444), GPR_U32(ctx, 18));
    // 0x3d4060: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3d4060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4064: 0xae134040  sw          $s3, 0x4040($s0)
    ctx->pc = 0x3d4064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16448), GPR_U32(ctx, 19));
    // 0x3d4068: 0xae144044  sw          $s4, 0x4044($s0)
    ctx->pc = 0x3d4068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16452), GPR_U32(ctx, 20));
    // 0x3d406c: 0xae154048  sw          $s5, 0x4048($s0)
    ctx->pc = 0x3d406cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16456), GPR_U32(ctx, 21));
    // 0x3d4070: 0xae034024  sw          $v1, 0x4024($s0)
    ctx->pc = 0x3d4070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16420), GPR_U32(ctx, 3));
    // 0x3d4074: 0xae04402c  sw          $a0, 0x402C($s0)
    ctx->pc = 0x3d4074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16428), GPR_U32(ctx, 4));
    // 0x3d4078: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3D4078u;
    {
        const bool branch_taken_0x3d4078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4078u;
        // 0x3d407c: 0xae054030  sw          $a1, 0x4030($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d4078) {
            ctx->pc = 0x3D4084u;
            goto label_3d4084;
        }
    }
    ctx->pc = 0x3D4080u;
label_3d4080:
    // 0x3d4080: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d4080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d4084:
    // 0x3d4084: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d4084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d4088: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d4088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d408c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d408cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4090: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d4090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4094: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d4094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4098: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d4098u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d409c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d409cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d40a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D40A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D40A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D40A0u;
        // 0x3d40a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D40A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D40A8u;
}
