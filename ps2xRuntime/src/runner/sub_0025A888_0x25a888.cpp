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

// Function: sub_0025A888
// Address: 0x25a888 - 0x25a920
void sub_0025A888_0x25a888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A888_0x25a888");
#endif

    switch (ctx->pc) {
        case 0x25a8c0u: goto label_25a8c0;
        case 0x25a8e0u: goto label_25a8e0;
        default: break;
    }

    ctx->pc = 0x25a888u;

    // 0x25a888: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25a888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25a88c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25a88cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a890: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25a894: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a898: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25a898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25a89c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25a89cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25a8a0: 0x26102ec8  addiu       $s0, $s0, 0x2EC8
    ctx->pc = 0x25a8a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11976));
    // 0x25a8a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25a8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25a8a8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x25a8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a8ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x25a8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x25a8b0: 0x245277f8  addiu       $s2, $v0, 0x77F8
    ctx->pc = 0x25a8b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
    // 0x25a8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a8b8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25a8b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a8bc: 0x0  nop
    ctx->pc = 0x25a8bcu;
    // NOP
label_25a8c0:
    // 0x25a8c0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x25a8c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25a8c4: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x25A8C4u;
    {
        const bool branch_taken_0x25a8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x25a8c4) {
            ctx->pc = 0x25A8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A8C4u;
            // 0x25a8c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8ECu;
            goto label_25a8ec;
        }
    }
    ctx->pc = 0x25A8CCu;
    // 0x25a8cc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A8CCu;
    {
        const bool branch_taken_0x25a8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a8cc) {
            ctx->pc = 0x25A8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A8CCu;
            // 0x25a8d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A8ECu;
            goto label_25a8ec;
        }
    }
    ctx->pc = 0x25A8D4u;
    // 0x25a8d4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25a8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25a8d8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25A8D8u;
    SET_GPR_U32(ctx, 31, 0x25A8E0u);
    ctx->pc = 0x25A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8D8u;
    // 0x25a8dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25A8D8u, 0x25A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8E0u;
label_25a8e0:
    // 0x25a8e0: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x25a8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a8e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25a8e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a8e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25a8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_25a8ec:
    // 0x25a8ec: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x25a8ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x25a8f0: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x25a8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x25a8f4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x25A8F4u;
    {
        const bool branch_taken_0x25a8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8F4u;
        // 0x25a8f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a8f4) {
            ctx->pc = 0x25A8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25a8c0;
        }
    }
    ctx->pc = 0x25A8FCu;
    // 0x25a8fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25a8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a900: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a904: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25a904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a908: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25a908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a90c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25a90cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a914: 0x3e00008  jr          $ra
    ctx->pc = 0x25A914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A914u;
        // 0x25a918: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A91Cu;
    // 0x25a91c: 0x0  nop
    ctx->pc = 0x25a91cu;
    // NOP
}
