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

// Function: sub_0018BF58
// Address: 0x18bf58 - 0x18bfd0
void sub_0018BF58_0x18bf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BF58_0x18bf58");
#endif

    switch (ctx->pc) {
        case 0x18bf88u: goto label_18bf88;
        case 0x18bfa4u: goto label_18bfa4;
        default: break;
    }

    ctx->pc = 0x18bf58u;

    // 0x18bf58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18bf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18bf5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18bf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x18bf60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18bf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18bf64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18bf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18bf6c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x18bf6cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x18bf70: 0x2631ade8  addiu       $s1, $s1, -0x5218
    ctx->pc = 0x18bf70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946280));
    // 0x18bf74: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x18bf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x18bf78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18bf78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bf7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bf80: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x18bf80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bf84: 0x0  nop
    ctx->pc = 0x18bf84u;
    // NOP
label_18bf88:
    // 0x18bf88: 0x2131804  sllv        $v1, $s3, $s0
    ctx->pc = 0x18bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), GPR_U32(ctx, 16) & 0x1F));
    // 0x18bf8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bf90: 0x2431024  and         $v0, $s2, $v1
    ctx->pc = 0x18bf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x18bf94: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18BF94u;
    {
        const bool branch_taken_0x18bf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF94u;
        // 0x18bf98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bf94) {
            ctx->pc = 0x18BFA4u;
            goto label_18bfa4;
        }
    }
    ctx->pc = 0x18BF9Cu;
    // 0x18bf9c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18BF9Cu;
    SET_GPR_U32(ctx, 31, 0x18BFA4u);
    ctx->pc = 0x18BFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BF9Cu;
    // 0x18bfa0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18BF9Cu, 0x18BFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BFA4u;
label_18bfa4:
    // 0x18bfa4: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x18bfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18bfa8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18BFA8u;
    {
        const bool branch_taken_0x18bfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFA8u;
        // 0x18bfac: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bfa8) {
            ctx->pc = 0x18BF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18bf88;
        }
    }
    ctx->pc = 0x18BFB0u;
    // 0x18bfb0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x18bfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bfb4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18bfb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bfb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18bfb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bfbc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x18bfbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bfc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x18BFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BFC4u;
        // 0x18bfc8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BFCCu;
    // 0x18bfcc: 0x0  nop
    ctx->pc = 0x18bfccu;
    // NOP
}
