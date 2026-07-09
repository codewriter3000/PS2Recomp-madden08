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

// Function: FUN_0034eab8
// Address: 0x34eab8 - 0x34eb24
void FUN_0034eab8_0x34eab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034eab8_0x34eab8");
#endif

    switch (ctx->pc) {
        case 0x34eae8u: goto label_34eae8;
        case 0x34eb08u: goto label_34eb08;
        default: break;
    }

    ctx->pc = 0x34eab8u;

    // 0x34eab8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34eabc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34eabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x34eac0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x34eac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34eac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eac8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34eacc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x34eaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ead0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34ead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x34ead4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x34ead4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ead8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34eadc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34eadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eae0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x34EAE0u;
    SET_GPR_U32(ctx, 31, 0x34EAE8u);
    ctx->pc = 0x34EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EAE0u;
    // 0x34eae4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34EAE0u, 0x34EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EAE8u;
label_34eae8:
    // 0x34eae8: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x34eae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x34eaec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34eaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34eaf0: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x34eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x34eaf4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x34eaf8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x34eafc: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x34eb00: 0xc0d34c8  jal         func_34D320
    ctx->pc = 0x34EB00u;
    SET_GPR_U32(ctx, 31, 0x34EB08u);
    ctx->pc = 0x34EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB00u;
    // 0x34eb04: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EB00u, 0x34EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB08u;
label_34eb08:
    // 0x34eb08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34eb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34eb0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34eb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34eb10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34eb10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34eb14: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34eb14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34eb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34eb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x34EB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB1Cu;
        // 0x34eb20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB24u;
}
