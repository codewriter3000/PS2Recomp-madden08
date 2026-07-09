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

// Function: sub_006782C8
// Address: 0x6782c8 - 0x678320
void sub_006782C8_0x6782c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006782C8_0x6782c8");
#endif

    switch (ctx->pc) {
        case 0x6782e4u: goto label_6782e4;
        case 0x678300u: goto label_678300;
        default: break;
    }

    ctx->pc = 0x6782c8u;

    // 0x6782c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6782c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6782cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6782ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6782d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6782d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6782d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6782d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6782d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6782d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6782dc: 0xc19e0c8  jal         func_678320
    ctx->pc = 0x6782DCu;
    SET_GPR_U32(ctx, 31, 0x6782E4u);
    ctx->pc = 0x6782E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6782DCu;
    // 0x6782e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678320u, 0x6782DCu, 0x6782E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6782E4u;
label_6782e4:
    // 0x6782e4: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x6782e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6782e8: 0x2cc2003f  sltiu       $v0, $a2, 0x3F
    ctx->pc = 0x6782e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x6782ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6782ECu;
    {
        const bool branch_taken_0x6782ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6782F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6782ECu;
        // 0x6782f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6782ec) {
            ctx->pc = 0x678304u;
            goto label_678304;
        }
    }
    ctx->pc = 0x6782F4u;
    // 0x6782f4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6782f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6782f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6782F8u;
    SET_GPR_U32(ctx, 31, 0x678300u);
    ctx->pc = 0x6782FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6782F8u;
    // 0x6782fc: 0x24a57658  addiu       $a1, $a1, 0x7658 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6782F8u, 0x678300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678300u;
label_678300:
    // 0x678300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x678300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_678304:
    // 0x678304: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x678304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x678308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67830c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x67830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x678310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678314: 0x3e00008  jr          $ra
    ctx->pc = 0x678314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678314u;
        // 0x678318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67831Cu;
    // 0x67831c: 0x0  nop
    ctx->pc = 0x67831cu;
    // NOP
}
