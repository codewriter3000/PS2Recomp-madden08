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

// Function: sub_002533B0
// Address: 0x2533b0 - 0x253430
void sub_002533B0_0x2533b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002533B0_0x2533b0");
#endif

    switch (ctx->pc) {
        case 0x2533e8u: goto label_2533e8;
        case 0x253404u: goto label_253404;
        default: break;
    }

    ctx->pc = 0x2533b0u;

    // 0x2533b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2533b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2533b4: 0x8f82e6a8  lw          $v0, -0x1958($gp)
    ctx->pc = 0x2533b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x2533b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2533b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2533bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2533bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2533c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2533c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2533c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2533c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2533c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2533c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2533cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2533ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2533d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2533d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2533d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2533d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2533d8: 0x3c120015  lui         $s2, 0x15
    ctx->pc = 0x2533d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21 << 16));
    // 0x2533dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2533DCu;
    {
        const bool branch_taken_0x2533dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2533E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533DCu;
        // 0x2533e0: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533dc) {
            ctx->pc = 0x2533ECu;
            goto label_2533ec;
        }
    }
    ctx->pc = 0x2533E4u;
    // 0x2533e4: 0x0  nop
    ctx->pc = 0x2533e4u;
    // NOP
label_2533e8:
    // 0x2533e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2533e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2533ec:
    // 0x2533ec: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2533ECu;
    {
        const bool branch_taken_0x2533ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2533F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533ECu;
        // 0x2533f0: 0x8f86e6a8  lw          $a2, -0x1958($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533ec) {
            ctx->pc = 0x253410u;
            goto label_253410;
        }
    }
    ctx->pc = 0x2533F4u;
    // 0x2533f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2533f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2533f8: 0x26453ae0  addiu       $a1, $s2, 0x3AE0
    ctx->pc = 0x2533f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 15072));
    // 0x2533fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2533FCu;
    SET_GPR_U32(ctx, 31, 0x253404u);
    ctx->pc = 0x253400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2533FCu;
    // 0x253400: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2533FCu, 0x253404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253404u;
label_253404:
    // 0x253404: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x253404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253408: 0x1471fff7  bne         $v1, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x253408u;
    {
        const bool branch_taken_0x253408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x25340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253408u;
        // 0x25340c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253408) {
            ctx->pc = 0x2533E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2533e8;
        }
    }
    ctx->pc = 0x253410u;
label_253410:
    // 0x253410: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x253410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253414: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x253414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253418: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x253418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25341c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25341cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253424: 0x3e00008  jr          $ra
    ctx->pc = 0x253424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253424u;
        // 0x253428: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25342Cu;
    // 0x25342c: 0x0  nop
    ctx->pc = 0x25342cu;
    // NOP
}
