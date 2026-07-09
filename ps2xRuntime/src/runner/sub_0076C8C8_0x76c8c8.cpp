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

// Function: sub_0076C8C8
// Address: 0x76c8c8 - 0x76c928
void sub_0076C8C8_0x76c8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C8C8_0x76c8c8");
#endif

    switch (ctx->pc) {
        case 0x76c8f0u: goto label_76c8f0;
        case 0x76c8fcu: goto label_76c8fc;
        default: break;
    }

    ctx->pc = 0x76c8c8u;

    // 0x76c8c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76c8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76c8cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76c8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76c8d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76c8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76c8d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x76c8d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c8d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76c8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76c8dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76c8dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c8e0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x76C8E0u;
    {
        const bool branch_taken_0x76c8e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C8E0u;
        // 0x76c8e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c8e0) {
            ctx->pc = 0x76C90Cu;
            goto label_76c90c;
        }
    }
    ctx->pc = 0x76C8E8u;
    // 0x76c8e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c8ec: 0x0  nop
    ctx->pc = 0x76c8ecu;
    // NOP
label_76c8f0:
    // 0x76c8f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c8f4: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x76C8F4u;
    SET_GPR_U32(ctx, 31, 0x76C8FCu);
    ctx->pc = 0x76C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C8F4u;
    // 0x76c8f8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x76C8F4u, 0x76C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C8FCu;
label_76c8fc:
    // 0x76c8fc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x76c8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x76c900: 0x0  nop
    ctx->pc = 0x76c900u;
    // NOP
    // 0x76c904: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76C904u;
    {
        const bool branch_taken_0x76c904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C904u;
        // 0x76c908: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c904) {
            ctx->pc = 0x76C8F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76c8f0;
        }
    }
    ctx->pc = 0x76C90Cu;
label_76c90c:
    // 0x76c90c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76c90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76c910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c914: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76c914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76c91c: 0x3e00008  jr          $ra
    ctx->pc = 0x76C91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C91Cu;
        // 0x76c920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C924u;
    // 0x76c924: 0x0  nop
    ctx->pc = 0x76c924u;
    // NOP
}
