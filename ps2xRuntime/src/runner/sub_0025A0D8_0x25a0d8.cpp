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

// Function: sub_0025A0D8
// Address: 0x25a0d8 - 0x25a170
void sub_0025A0D8_0x25a0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A0D8_0x25a0d8");
#endif

    switch (ctx->pc) {
        case 0x25a110u: goto label_25a110;
        case 0x25a130u: goto label_25a130;
        default: break;
    }

    ctx->pc = 0x25a0d8u;

    // 0x25a0d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25a0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25a0dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25a0dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25a0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25a0e4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a0e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25a0ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25a0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25a0f0: 0x26102ec0  addiu       $s0, $s0, 0x2EC0
    ctx->pc = 0x25a0f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11968));
    // 0x25a0f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25a0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25a0f8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x25a0f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x25a0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x25a100: 0x245277e8  addiu       $s2, $v0, 0x77E8
    ctx->pc = 0x25a100u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30696));
    // 0x25a104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a108: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25a108u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a10c: 0x0  nop
    ctx->pc = 0x25a10cu;
    // NOP
label_25a110:
    // 0x25a110: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x25a110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25a114: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x25A114u;
    {
        const bool branch_taken_0x25a114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x25a114) {
            ctx->pc = 0x25A118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A114u;
            // 0x25a118: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A13Cu;
            goto label_25a13c;
        }
    }
    ctx->pc = 0x25A11Cu;
    // 0x25a11c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A11Cu;
    {
        const bool branch_taken_0x25a11c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a11c) {
            ctx->pc = 0x25A120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A11Cu;
            // 0x25a120: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A13Cu;
            goto label_25a13c;
        }
    }
    ctx->pc = 0x25A124u;
    // 0x25a124: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25a124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25a128: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25A128u;
    SET_GPR_U32(ctx, 31, 0x25A130u);
    ctx->pc = 0x25A12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A128u;
    // 0x25a12c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25A128u, 0x25A130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A130u;
label_25a130:
    // 0x25a130: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x25a130u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25a134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a138: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25a138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_25a13c:
    // 0x25a13c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x25a13cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x25a140: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x25a140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x25a144: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x25A144u;
    {
        const bool branch_taken_0x25a144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A144u;
        // 0x25a148: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a144) {
            ctx->pc = 0x25A110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25a110;
        }
    }
    ctx->pc = 0x25A14Cu;
    // 0x25a14c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25a14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a150: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a154: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25a154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a158: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25a158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a15c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25a15cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a164: 0x3e00008  jr          $ra
    ctx->pc = 0x25A164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A164u;
        // 0x25a168: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A16Cu;
    // 0x25a16c: 0x0  nop
    ctx->pc = 0x25a16cu;
    // NOP
}
