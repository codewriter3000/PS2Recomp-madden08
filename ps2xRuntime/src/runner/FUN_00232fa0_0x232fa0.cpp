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

// Function: FUN_00232fa0
// Address: 0x232fa0 - 0x233060
void FUN_00232fa0_0x232fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00232fa0_0x232fa0");
#endif

    switch (ctx->pc) {
        case 0x232ff8u: goto label_232ff8;
        case 0x233020u: goto label_233020;
        case 0x233044u: goto label_233044;
        default: break;
    }

    ctx->pc = 0x232fa0u;

    // 0x232fa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x232fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x232fa4: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x232fa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x232fa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x232fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x232fac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x232facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x232fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x232fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x232fb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x232fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fbc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x232fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x232fc0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x232fc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232fc8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x232fc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fcc: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x232fccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x232fd0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232fd4: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x232fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x232fd8: 0x24a586b0  addiu       $a1, $a1, -0x7950
    ctx->pc = 0x232fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936240));
    // 0x232fdc: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x232fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x232fe0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x232fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fe4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x232fe4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fe8: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x232fe8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x232fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232FF0u;
    SET_GPR_U32(ctx, 31, 0x232FF8u);
    ctx->pc = 0x232FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232FF0u;
    // 0x232ff4: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232FF0u, 0x232FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232FF8u;
label_232ff8:
    // 0x232ff8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232ffc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x232ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233000: 0x24a58738  addiu       $a1, $a1, -0x78C8
    ctx->pc = 0x233000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    // 0x233004: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x233004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233008: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x233008u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23300c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x23300cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x233010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233014: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x233014u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x233018: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x233018u;
    SET_GPR_U32(ctx, 31, 0x233020u);
    ctx->pc = 0x23301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233018u;
    // 0x23301c: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x233018u, 0x233020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233020u;
label_233020:
    // 0x233020: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x233020u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233024: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x233024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x233028: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x233028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23302c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23302cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233030: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x233030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x233034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x233034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233038: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x233038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23303c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23303Cu;
    SET_GPR_U32(ctx, 31, 0x233044u);
    ctx->pc = 0x233040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23303Cu;
    // 0x233040: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23303Cu, 0x233044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233044u;
label_233044:
    // 0x233044: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x233044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233048: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x233048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23304c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23304cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233050: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x233050u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x233054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233058: 0x3e00008  jr          $ra
    ctx->pc = 0x233058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233058u;
        // 0x23305c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233060u;
}
