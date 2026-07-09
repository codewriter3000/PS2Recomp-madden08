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

// Function: sub_007BB7B8
// Address: 0x7bb7b8 - 0x7bb830
void sub_007BB7B8_0x7bb7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB7B8_0x7bb7b8");
#endif

    switch (ctx->pc) {
        case 0x7bb7e0u: goto label_7bb7e0;
        case 0x7bb7e8u: goto label_7bb7e8;
        case 0x7bb7f4u: goto label_7bb7f4;
        case 0x7bb804u: goto label_7bb804;
        default: break;
    }

    ctx->pc = 0x7bb7b8u;

label_7bb7b8:
    // 0x7bb7b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7bb7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7bb7bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7bb7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7bb7c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7bb7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7bb7c4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7bb7c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bb7c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7bb7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7bb7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb7d0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x7bb7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7bb7d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7BB7D4u;
    {
        const bool branch_taken_0x7bb7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB7D4u;
        // 0x7bb7d8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb7d4) {
            ctx->pc = 0x7BB810u;
            goto label_7bb810;
        }
    }
    ctx->pc = 0x7BB7DCu;
    // 0x7bb7dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7bb7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7bb7e0:
    // 0x7bb7e0: 0xc1ef04e  jal         func_7BC138
    ctx->pc = 0x7BB7E0u;
    SET_GPR_U32(ctx, 31, 0x7BB7E8u);
    ctx->pc = 0x7BB7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB7E0u;
    // 0x7bb7e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC138u, 0x7BB7E0u, 0x7BB7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB7E8u;
label_7bb7e8:
    // 0x7bb7e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bb7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb7ec: 0xc1eedee  jal         func_7BB7B8
    ctx->pc = 0x7BB7ECu;
    SET_GPR_U32(ctx, 31, 0x7BB7F4u);
    ctx->pc = 0x7BB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB7ECu;
    // 0x7bb7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB7B8u;
    goto label_7bb7b8;
    ctx->pc = 0x7BB7F4u;
label_7bb7f4:
    // 0x7bb7f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7bb7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb7f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bb7f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb7fc: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x7BB7FCu;
    SET_GPR_U32(ctx, 31, 0x7BB804u);
    ctx->pc = 0x7BB800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB7FCu;
    // 0x7bb800: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x7BB7FCu, 0x7BB804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB804u;
label_7bb804:
    // 0x7bb804: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7bb804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7bb808: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7BB808u;
    {
        const bool branch_taken_0x7bb808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bb808) {
            ctx->pc = 0x7BB7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bb7e0;
        }
    }
    ctx->pc = 0x7BB810u;
label_7bb810:
    // 0x7bb810: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bb810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7bb814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7bb818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb81c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7bb81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb824: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB824u;
        // 0x7bb828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB82Cu;
    // 0x7bb82c: 0x0  nop
    ctx->pc = 0x7bb82cu;
    // NOP
}
