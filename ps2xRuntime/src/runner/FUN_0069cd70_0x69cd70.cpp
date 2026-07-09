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

// Function: FUN_0069cd70
// Address: 0x69cd70 - 0x69ce18
void FUN_0069cd70_0x69cd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069cd70_0x69cd70");
#endif

    switch (ctx->pc) {
        case 0x69cdb0u: goto label_69cdb0;
        case 0x69cdbcu: goto label_69cdbc;
        case 0x69cdd0u: goto label_69cdd0;
        case 0x69cdf0u: goto label_69cdf0;
        default: break;
    }

    ctx->pc = 0x69cd70u;

    // 0x69cd70: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x69cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x69cd74: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x69cd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x69cd78: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x69cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x69cd7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69cd7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd80: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x69cd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x69cd84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x69cd84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd88: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x69cd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x69cd8c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x69cd8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd90: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x69cd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x69cd94: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x69cd94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cd98: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x69cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x69cd9c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x69cd9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cda0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x69cda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x69cda4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x69cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x69cda8: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CDA8u;
    SET_GPR_U32(ctx, 31, 0x69CDB0u);
    ctx->pc = 0x69CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CDA8u;
    // 0x69cdac: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CDA8u, 0x69CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CDB0u;
label_69cdb0:
    // 0x69cdb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69cdb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdb4: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69CDB4u;
    SET_GPR_U32(ctx, 31, 0x69CDBCu);
    ctx->pc = 0x69CDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CDB4u;
    // 0x69cdb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69CDB4u, 0x69CDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CDBCu;
label_69cdbc:
    // 0x69cdbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69cdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69cdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69cdc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdc8: 0xc11c022  jal         func_470088
    ctx->pc = 0x69CDC8u;
    SET_GPR_U32(ctx, 31, 0x69CDD0u);
    ctx->pc = 0x69CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CDC8u;
    // 0x69cdcc: 0x2407010a  addiu       $a3, $zero, 0x10A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470088u, 0x69CDC8u, 0x69CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CDD0u;
label_69cdd0:
    // 0x69cdd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdd4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x69cdd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cdd8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x69cdd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cddc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x69cddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cde0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x69cde0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cde4: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x69cde4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cde8: 0xc11c072  jal         func_4701C8
    ctx->pc = 0x69CDE8u;
    SET_GPR_U32(ctx, 31, 0x69CDF0u);
    ctx->pc = 0x69CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CDE8u;
    // 0x69cdec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4701C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4701C8u, 0x69CDE8u, 0x69CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CDF0u;
label_69cdf0:
    // 0x69cdf0: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x69cdf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x69cdf4: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x69cdf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x69cdf8: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x69cdf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x69cdfc: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x69cdfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x69ce00: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x69ce00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x69ce04: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x69ce04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x69ce08: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x69ce08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x69ce0c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x69ce0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x69ce10: 0x3e00008  jr          $ra
    ctx->pc = 0x69CE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CE10u;
        // 0x69ce14: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69CE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69CE18u;
}
