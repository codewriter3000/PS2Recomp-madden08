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

// Function: sub_0043AED8
// Address: 0x43aed8 - 0x43af60
void sub_0043AED8_0x43aed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AED8_0x43aed8");
#endif

    switch (ctx->pc) {
        case 0x43af08u: goto label_43af08;
        case 0x43af30u: goto label_43af30;
        default: break;
    }

    ctx->pc = 0x43aed8u;

    // 0x43aed8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x43aed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x43aedc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x43aee0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x43aee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x43aee4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x43aee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x43aee8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x43aee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aeec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x43aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x43aef0: 0x24514408  addiu       $s1, $v0, 0x4408
    ctx->pc = 0x43aef0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
    // 0x43aef4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x43aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x43aef8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x43aef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43aefc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x43aefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x43af00: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x43af00u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x43af04: 0x0  nop
    ctx->pc = 0x43af04u;
    // NOP
label_43af08:
    // 0x43af08: 0x8f830d74  lw          $v1, 0xD74($gp)
    ctx->pc = 0x43af08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3444)));
    // 0x43af0c: 0x8c620604  lw          $v0, 0x604($v1)
    ctx->pc = 0x43af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1540)));
    // 0x43af10: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x43af10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x43af14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x43AF14u;
    {
        const bool branch_taken_0x43af14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AF14u;
        // 0x43af18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43af14) {
            ctx->pc = 0x43AF3Cu;
            goto label_43af3c;
        }
    }
    ctx->pc = 0x43AF1Cu;
    // 0x43af1c: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x43af1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x43af20: 0x2665c5d8  addiu       $a1, $s3, -0x3A28
    ctx->pc = 0x43af20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952408));
    // 0x43af24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43af24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43af28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43AF28u;
    SET_GPR_U32(ctx, 31, 0x43AF30u);
    ctx->pc = 0x43AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AF28u;
    // 0x43af2c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43AF28u, 0x43AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AF30u;
label_43af30:
    // 0x43af30: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x43af30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43af34: 0x5472fff4  bnel        $v1, $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x43AF34u;
    {
        const bool branch_taken_0x43af34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x43af34) {
            ctx->pc = 0x43AF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43AF34u;
            // 0x43af38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43AF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43af08;
        }
    }
    ctx->pc = 0x43AF3Cu;
label_43af3c:
    // 0x43af3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x43af3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43af40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x43af40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43af44: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x43af44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43af48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x43af48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43af4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x43af4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43af50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x43af50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43af54: 0x3e00008  jr          $ra
    ctx->pc = 0x43AF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AF54u;
        // 0x43af58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AF5Cu;
    // 0x43af5c: 0x0  nop
    ctx->pc = 0x43af5cu;
    // NOP
}
