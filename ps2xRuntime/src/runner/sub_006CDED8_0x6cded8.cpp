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

// Function: sub_006CDED8
// Address: 0x6cded8 - 0x6cdf40
void sub_006CDED8_0x6cded8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDED8_0x6cded8");
#endif

    switch (ctx->pc) {
        case 0x6cdf18u: goto label_6cdf18;
        case 0x6cdf28u: goto label_6cdf28;
        default: break;
    }

    ctx->pc = 0x6cded8u;

    // 0x6cded8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cdedc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6cdedcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdee0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cdee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cdee4: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6cdee4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdee8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cdee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cdeec: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6cdeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdef0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6cdef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdef4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cdef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdef8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cdef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cdefc: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cdefcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdf00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cdf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cdf04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cdf04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf08: 0x24a58810  addiu       $a1, $a1, -0x77F0
    ctx->pc = 0x6cdf08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936592));
    // 0x6cdf0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDF10u;
    SET_GPR_U32(ctx, 31, 0x6CDF18u);
    ctx->pc = 0x6CDF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDF10u;
    // 0x6cdf14: 0x34e74643  ori         $a3, $a3, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDF10u, 0x6CDF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDF18u;
label_6cdf18:
    // 0x6cdf18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cdf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6cdf1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDF20u;
    SET_GPR_U32(ctx, 31, 0x6CDF28u);
    ctx->pc = 0x6CDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDF20u;
    // 0x6cdf24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDF20u, 0x6CDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDF28u;
label_6cdf28:
    // 0x6cdf28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cdf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cdf2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cdf2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cdf30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cdf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdf34: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDF34u;
        // 0x6cdf38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDF3Cu;
    // 0x6cdf3c: 0x0  nop
    ctx->pc = 0x6cdf3cu;
    // NOP
}
