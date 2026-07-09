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

// Function: FUN_005c3040
// Address: 0x5c3040 - 0x5c30c8
void FUN_005c3040_0x5c3040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c3040_0x5c3040");
#endif

    switch (ctx->pc) {
        case 0x5c3064u: goto label_5c3064;
        case 0x5c3070u: goto label_5c3070;
        case 0x5c3078u: goto label_5c3078;
        case 0x5c3084u: goto label_5c3084;
        case 0x5c309cu: goto label_5c309c;
        default: break;
    }

    ctx->pc = 0x5c3040u;

    // 0x5c3040: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5c3040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5c3044: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5c3044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5c3048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5c3048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5c304c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c304cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3050: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5c3050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5c3054: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5c3054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5c3058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c305c: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x5C305Cu;
    SET_GPR_U32(ctx, 31, 0x5C3064u);
    ctx->pc = 0x5C3060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C305Cu;
    // 0x5c3060: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x5C305Cu, 0x5C3064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3064u;
label_5c3064:
    // 0x5c3064: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5c3064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3068: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C3068u;
    {
        const bool branch_taken_0x5c3068 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3068u;
        // 0x5c306c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c3068) {
            ctx->pc = 0x5C30ACu;
            goto label_5c30ac;
        }
    }
    ctx->pc = 0x5C3070u;
label_5c3070:
    // 0x5c3070: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x5C3070u;
    SET_GPR_U32(ctx, 31, 0x5C3078u);
    ctx->pc = 0x5C3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3070u;
    // 0x5c3074: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x5C3070u, 0x5C3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3078u;
label_5c3078:
    // 0x5c3078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c3078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c307c: 0xc15ffbe  jal         func_57FEF8
    ctx->pc = 0x5C307Cu;
    SET_GPR_U32(ctx, 31, 0x5C3084u);
    ctx->pc = 0x5C3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C307Cu;
    // 0x5c3080: 0x92040b35  lbu         $a0, 0xB35($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FEF8u, 0x5C307Cu, 0x5C3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3084u;
label_5c3084:
    // 0x5c3084: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x5c3084u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x5c3088: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C3088u;
    {
        const bool branch_taken_0x5c3088 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c3088) {
            ctx->pc = 0x5C308Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C3088u;
            // 0x5c308c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C30A0u;
            goto label_5c30a0;
        }
    }
    ctx->pc = 0x5C3090u;
    // 0x5c3090: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5c3090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5c3094: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x5C3094u;
    SET_GPR_U32(ctx, 31, 0x5C309Cu);
    ctx->pc = 0x5C3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3094u;
    // 0x5c3098: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x5C3094u, 0x5C309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C309Cu;
label_5c309c:
    // 0x5c309c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5c309cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c30a0:
    // 0x5c30a0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x5c30a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x5c30a4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5C30A4u;
    {
        const bool branch_taken_0x5c30a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C30A4u;
        // 0x5c30a8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c30a4) {
            ctx->pc = 0x5C3070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3070;
        }
    }
    ctx->pc = 0x5C30ACu;
label_5c30ac:
    // 0x5c30ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5c30acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c30b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5c30b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c30b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5c30b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c30b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5c30b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c30bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c30bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c30c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C30C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C30C0u;
        // 0x5c30c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C30C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C30C8u;
}
