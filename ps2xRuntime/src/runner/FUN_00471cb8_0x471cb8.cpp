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

// Function: FUN_00471cb8
// Address: 0x471cb8 - 0x471d38
void FUN_00471cb8_0x471cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471cb8_0x471cb8");
#endif

    switch (ctx->pc) {
        case 0x471cf0u: goto label_471cf0;
        case 0x471d00u: goto label_471d00;
        case 0x471d1cu: goto label_471d1c;
        default: break;
    }

    ctx->pc = 0x471cb8u;

    // 0x471cb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x471cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x471cbc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x471cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x471cc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x471cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471cc4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x471cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x471cc8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x471cc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471ccc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x471cccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471cd0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471cd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x471cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x471cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471cdc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x471cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x471ce0: 0x24a56288  addiu       $a1, $a1, 0x6288
    ctx->pc = 0x471ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25224));
    // 0x471ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x471ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471ce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471CE8u;
    SET_GPR_U32(ctx, 31, 0x471CF0u);
    ctx->pc = 0x471CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471CE8u;
    // 0x471cec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471CE8u, 0x471CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471CF0u;
label_471cf0:
    // 0x471cf0: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x471cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x471cf4: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x471cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471cf8: 0xc155fac  jal         func_557EB0
    ctx->pc = 0x471CF8u;
    SET_GPR_U32(ctx, 31, 0x471D00u);
    ctx->pc = 0x471CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471CF8u;
    // 0x471cfc: 0x261062b0  addiu       $s0, $s0, 0x62B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557EB0u, 0x471CF8u, 0x471D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471D00u;
label_471d00:
    // 0x471d00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x471d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x471d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x471d08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d0c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x471d0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d10: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x471d10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471d14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471D14u;
    SET_GPR_U32(ctx, 31, 0x471D1Cu);
    ctx->pc = 0x471D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471D14u;
    // 0x471d18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471D14u, 0x471D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471D1Cu;
label_471d1c:
    // 0x471d1c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x471d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x471d20: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x471d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x471d24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x471d24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x471d28: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x471d28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471d2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x471d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471d30: 0x3e00008  jr          $ra
    ctx->pc = 0x471D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471D30u;
        // 0x471d34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471D38u;
}
