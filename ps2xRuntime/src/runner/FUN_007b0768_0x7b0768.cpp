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

// Function: FUN_007b0768
// Address: 0x7b0768 - 0x7b07f8
void FUN_007b0768_0x7b0768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0768_0x7b0768");
#endif

    switch (ctx->pc) {
        case 0x7b07a0u: goto label_7b07a0;
        case 0x7b07acu: goto label_7b07ac;
        default: break;
    }

    ctx->pc = 0x7b0768u;

    // 0x7b0768: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b0768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b076c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b0770: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b0770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b0774: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b0774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0778: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b0778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b077c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b077cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0780: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b0780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b0784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b0784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b0788: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b0788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b078c: 0x8cc50034  lw          $a1, 0x34($a2)
    ctx->pc = 0x7b078cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x7b0790: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B0790u;
    {
        const bool branch_taken_0x7b0790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0790u;
        // 0x7b0794: 0x8cc30030  lw          $v1, 0x30($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0790) {
            ctx->pc = 0x7B07DCu;
            goto label_7b07dc;
        }
    }
    ctx->pc = 0x7B0798u;
    // 0x7b0798: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7b0798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b079c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b079cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b07a0:
    // 0x7b07a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7b07a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b07a4: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x7B07A4u;
    SET_GPR_U32(ctx, 31, 0x7B07ACu);
    ctx->pc = 0x7B07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B07A4u;
    // 0x7b07a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x7B07A4u, 0x7B07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B07ACu;
label_7b07ac:
    // 0x7b07ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7b07acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7b07b0: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x7b07b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b07b4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7b07b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7b07b8: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x7b07b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b07bc: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x7b07bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7b07c0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x7b07c0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b07c4: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x7b07c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7b07c8: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x7b07c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b07cc: 0x96620006  lhu         $v0, 0x6($s3)
    ctx->pc = 0x7b07ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x7b07d0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x7b07d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b07d4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7B07D4u;
    {
        const bool branch_taken_0x7b07d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B07D4u;
        // 0x7b07d8: 0x26100006  addiu       $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b07d4) {
            ctx->pc = 0x7B07A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b07a0;
        }
    }
    ctx->pc = 0x7B07DCu;
label_7b07dc:
    // 0x7b07dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b07dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b07e0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b07e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b07e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b07e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b07e8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b07e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b07ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b07ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b07f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B07F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B07F0u;
        // 0x7b07f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B07F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B07F8u;
}
