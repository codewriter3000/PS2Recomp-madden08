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

// Function: sub_005B3058
// Address: 0x5b3058 - 0x5b3118
void sub_005B3058_0x5b3058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B3058_0x5b3058");
#endif

    switch (ctx->pc) {
        case 0x5b3090u: goto label_5b3090;
        case 0x5b30a0u: goto label_5b30a0;
        case 0x5b30b8u: goto label_5b30b8;
        case 0x5b30bcu: goto label_5b30bc;
        case 0x5b30d8u: goto label_5b30d8;
        case 0x5b30e8u: goto label_5b30e8;
        default: break;
    }

    ctx->pc = 0x5b3058u;

    // 0x5b3058: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b3058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b305c: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b3060: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5b3060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5b3064: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5b3064u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b3068: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5b3068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5b306c: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x5b306cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b3070: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5b3070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5b3074: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5b3074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5b3078: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5b3078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b307c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5b307cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5b3080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b3080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b3084: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x5b3084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b3088: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B3088u;
    SET_GPR_U32(ctx, 31, 0x5B3090u);
    ctx->pc = 0x5B308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3088u;
    // 0x5b308c: 0xa250027a  sb          $s0, 0x27A($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 634), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B3088u, 0x5B3090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3090u;
label_5b3090:
    // 0x5b3090: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5B3090u;
    {
        const bool branch_taken_0x5b3090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3090u;
        // 0x5b3094: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3090) {
            ctx->pc = 0x5B30F4u;
            goto label_5b30f4;
        }
    }
    ctx->pc = 0x5B3098u;
    // 0x5b3098: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B3098u;
    SET_GPR_U32(ctx, 31, 0x5B30A0u);
    ctx->pc = 0x5B309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3098u;
    // 0x5b309c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B3098u, 0x5B30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B30A0u;
label_5b30a0:
    // 0x5b30a0: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x5b30a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b30a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b30a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b30a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5b30a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b30ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B30ACu;
    {
        const bool branch_taken_0x5b30ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B30ACu;
        // 0x5b30b0: 0x241400ff  addiu       $s4, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b30ac) {
            ctx->pc = 0x5B30BCu;
            goto label_5b30bc;
        }
    }
    ctx->pc = 0x5B30B4u;
    // 0x5b30b4: 0x0  nop
    ctx->pc = 0x5b30b4u;
    // NOP
label_5b30b8:
    // 0x5b30b8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5b30b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5b30bc:
    // 0x5b30bc: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x5b30bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b30c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B30C0u;
    {
        const bool branch_taken_0x5b30c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B30C0u;
        // 0x5b30c4: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b30c0) {
            ctx->pc = 0x5B30F4u;
            goto label_5b30f4;
        }
    }
    ctx->pc = 0x5B30C8u;
    // 0x5b30c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b30c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b30cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b30ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b30d0: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5B30D0u;
    SET_GPR_U32(ctx, 31, 0x5B30D8u);
    ctx->pc = 0x5B30D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B30D0u;
    // 0x5b30d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5B30D0u, 0x5B30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B30D8u;
label_5b30d8:
    // 0x5b30d8: 0x1054fff7  beq         $v0, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5B30D8u;
    {
        const bool branch_taken_0x5b30d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5B30DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B30D8u;
        // 0x5b30dc: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b30d8) {
            ctx->pc = 0x5B30B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b30b8;
        }
    }
    ctx->pc = 0x5B30E0u;
    // 0x5b30e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B30E0u;
    SET_GPR_U32(ctx, 31, 0x5B30E8u);
    ctx->pc = 0x5B30E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B30E0u;
    // 0x5b30e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B30E0u, 0x5B30E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B30E8u;
label_5b30e8:
    // 0x5b30e8: 0x5452fff4  bnel        $v0, $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x5B30E8u;
    {
        const bool branch_taken_0x5b30e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x5b30e8) {
            ctx->pc = 0x5B30ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B30E8u;
            // 0x5b30ec: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B30BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b30bc;
        }
    }
    ctx->pc = 0x5B30F0u;
    // 0x5b30f0: 0xa2700279  sb          $s0, 0x279($s3)
    ctx->pc = 0x5b30f0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 633), (uint8_t)GPR_U32(ctx, 16));
label_5b30f4:
    // 0x5b30f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5b30f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b30f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5b30f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b30fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5b30fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3100: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5b3100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3104: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5b3104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b3108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b3108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b310c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B310Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B310Cu;
        // 0x5b3110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B310Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3114u;
    // 0x5b3114: 0x0  nop
    ctx->pc = 0x5b3114u;
    // NOP
}
