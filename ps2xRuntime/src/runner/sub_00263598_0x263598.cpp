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

// Function: sub_00263598
// Address: 0x263598 - 0x263600
void sub_00263598_0x263598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263598_0x263598");
#endif

    switch (ctx->pc) {
        case 0x2635c4u: goto label_2635c4;
        case 0x2635e4u: goto label_2635e4;
        default: break;
    }

    ctx->pc = 0x263598u;

    // 0x263598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x263598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26359c: 0x9388ed30  lbu         $t0, -0x12D0($gp)
    ctx->pc = 0x26359cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2635a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2635a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2635a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2635a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2635a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2635ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2635acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2635b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2635b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2635b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2635b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2635bc: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x2635BCu;
    SET_GPR_U32(ctx, 31, 0x2635C4u);
    ctx->pc = 0x2635C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635BCu;
    // 0x2635c0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x2635BCu, 0x2635C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635C4u;
label_2635c4:
    // 0x2635c4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2635C4u;
    {
        const bool branch_taken_0x2635c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2635C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635C4u;
        // 0x2635c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635c4) {
            ctx->pc = 0x2635E8u;
            goto label_2635e8;
        }
    }
    ctx->pc = 0x2635CCu;
    // 0x2635cc: 0x9388ed30  lbu         $t0, -0x12D0($gp)
    ctx->pc = 0x2635ccu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x2635d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2635d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2635d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2635d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2635dc: 0xc09b3f0  jal         func_26CFC0
    ctx->pc = 0x2635DCu;
    SET_GPR_U32(ctx, 31, 0x2635E4u);
    ctx->pc = 0x2635E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635DCu;
    // 0x2635e0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CFC0u, 0x2635DCu, 0x2635E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635E4u;
label_2635e4:
    // 0x2635e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2635e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2635e8:
    // 0x2635e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2635e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2635ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2635ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2635f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2635f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2635f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2635F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2635F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635F4u;
        // 0x2635f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2635F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2635FCu;
    // 0x2635fc: 0x0  nop
    ctx->pc = 0x2635fcu;
    // NOP
}
