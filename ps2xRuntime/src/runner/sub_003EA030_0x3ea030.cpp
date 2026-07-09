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

// Function: sub_003EA030
// Address: 0x3ea030 - 0x3ea0b0
void sub_003EA030_0x3ea030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA030_0x3ea030");
#endif

    switch (ctx->pc) {
        case 0x3ea06cu: goto label_3ea06c;
        case 0x3ea084u: goto label_3ea084;
        default: break;
    }

    ctx->pc = 0x3ea030u;

    // 0x3ea030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ea030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ea034: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea038: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ea038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ea03c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ea03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ea040: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ea040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea044: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ea044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ea048: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ea048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea04c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ea04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ea050: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ea050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea054: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea058: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3ea058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3ea05c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3EA05Cu;
    {
        const bool branch_taken_0x3ea05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EA060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA05Cu;
        // 0x3ea060: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea05c) {
            ctx->pc = 0x3EA08Cu;
            goto label_3ea08c;
        }
    }
    ctx->pc = 0x3EA064u;
    // 0x3ea064: 0xc0fa93e  jal         func_3EA4F8
    ctx->pc = 0x3EA064u;
    SET_GPR_U32(ctx, 31, 0x3EA06Cu);
    ctx->pc = 0x3EA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA4F8u, 0x3EA064u, 0x3EA06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA06Cu;
label_3ea06c:
    // 0x3ea06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ea06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea070: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ea070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea074: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3ea074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea078: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3ea078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea07c: 0xc0f9ee8  jal         func_3E7BA0
    ctx->pc = 0x3EA07Cu;
    SET_GPR_U32(ctx, 31, 0x3EA084u);
    ctx->pc = 0x3EA080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA07Cu;
    // 0x3ea080: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7BA0u, 0x3EA07Cu, 0x3EA084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA084u;
label_3ea084:
    // 0x3ea084: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA084u;
    {
        const bool branch_taken_0x3ea084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA084u;
        // 0x3ea088: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea084) {
            ctx->pc = 0x3EA094u;
            goto label_3ea094;
        }
    }
    ctx->pc = 0x3EA08Cu;
label_3ea08c:
    // 0x3ea08c: 0x2402ff92  addiu       $v0, $zero, -0x6E
    ctx->pc = 0x3ea08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
    // 0x3ea090: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ea090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ea094:
    // 0x3ea094: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ea094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ea098: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ea098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea09c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ea09cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA0A4u;
        // 0x3ea0a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA0ACu;
    // 0x3ea0ac: 0x0  nop
    ctx->pc = 0x3ea0acu;
    // NOP
}
