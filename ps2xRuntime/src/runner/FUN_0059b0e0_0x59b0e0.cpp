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

// Function: FUN_0059b0e0
// Address: 0x59b0e0 - 0x59b158
void FUN_0059b0e0_0x59b0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059b0e0_0x59b0e0");
#endif

    switch (ctx->pc) {
        case 0x59b108u: goto label_59b108;
        case 0x59b11cu: goto label_59b11c;
        case 0x59b124u: goto label_59b124;
        case 0x59b13cu: goto label_59b13c;
        default: break;
    }

    ctx->pc = 0x59b0e0u;

    // 0x59b0e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x59b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x59b0e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59b0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59b0e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59b0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59b0ec: 0x27919770  addiu       $s1, $gp, -0x6890
    ctx->pc = 0x59b0ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940528));
    // 0x59b0f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59b0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59b0f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59b0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b0f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59b0fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x59b0fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b104: 0x0  nop
    ctx->pc = 0x59b104u;
    // NOP
label_59b108:
    // 0x59b108: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x59b108u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x59b10c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59b10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b110: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x59b110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x59b114: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x59B114u;
    SET_GPR_U32(ctx, 31, 0x59B11Cu);
    ctx->pc = 0x59B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B114u;
    // 0x59b118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x59B114u, 0x59B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B11Cu;
label_59b11c:
    // 0x59b11c: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x59B11Cu;
    SET_GPR_U32(ctx, 31, 0x59B124u);
    ctx->pc = 0x59B120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B11Cu;
    // 0x59b120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x59B11Cu, 0x59B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B124u;
label_59b124:
    // 0x59b124: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x59b124u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x59b128: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x59b128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x59b12c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x59B12Cu;
    {
        const bool branch_taken_0x59b12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B12Cu;
        // 0x59b130: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b12c) {
            ctx->pc = 0x59B108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59b108;
        }
    }
    ctx->pc = 0x59B134u;
    // 0x59b134: 0xc166be8  jal         func_59AFA0
    ctx->pc = 0x59B134u;
    SET_GPR_U32(ctx, 31, 0x59B13Cu);
    ctx->pc = 0x59AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59AFA0u, 0x59B134u, 0x59B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B13Cu;
label_59b13c:
    // 0x59b13c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59b13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59b140: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59b140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59b144: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59b144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59b148: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59b148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b150: 0x3e00008  jr          $ra
    ctx->pc = 0x59B150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B150u;
        // 0x59b154: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B158u;
}
