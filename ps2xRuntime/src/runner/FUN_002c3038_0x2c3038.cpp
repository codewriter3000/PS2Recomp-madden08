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

// Function: FUN_002c3038
// Address: 0x2c3038 - 0x2c3140
void FUN_002c3038_0x2c3038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3038_0x2c3038");
#endif

    switch (ctx->pc) {
        case 0x2c3078u: goto label_2c3078;
        case 0x2c3080u: goto label_2c3080;
        case 0x2c3088u: goto label_2c3088;
        case 0x2c309cu: goto label_2c309c;
        case 0x2c30b8u: goto label_2c30b8;
        case 0x2c30ccu: goto label_2c30cc;
        case 0x2c3100u: goto label_2c3100;
        case 0x2c3108u: goto label_2c3108;
        case 0x2c3118u: goto label_2c3118;
        case 0x2c3120u: goto label_2c3120;
        case 0x2c312cu: goto label_2c312c;
        default: break;
    }

    ctx->pc = 0x2c3038u;

    // 0x2c3038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c3038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c303c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c303cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3044: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c3044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c3048: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c304c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C304Cu;
    {
        const bool branch_taken_0x2c304c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C304Cu;
        // 0x2c3050: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c304c) {
            ctx->pc = 0x2C3068u;
            goto label_2c3068;
        }
    }
    ctx->pc = 0x2C3054u;
    // 0x2c3054: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c3058: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c305c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c305cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3060: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3064: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3068:
    // 0x2c3068: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2C3068u;
    {
        const bool branch_taken_0x2c3068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3068u;
        // 0x2c306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3068) {
            ctx->pc = 0x2C3130u;
            goto label_2c3130;
        }
    }
    ctx->pc = 0x2C3070u;
    // 0x2c3070: 0xc0b0ba0  jal         func_2C2E80
    ctx->pc = 0x2C3070u;
    SET_GPR_U32(ctx, 31, 0x2C3078u);
    ctx->pc = 0x2C3074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3070u;
    // 0x2c3074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E80u, 0x2C3070u, 0x2C3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3078u;
label_2c3078:
    // 0x2c3078: 0xc20493c  jal         func_8124F0
    ctx->pc = 0x2C3078u;
    SET_GPR_U32(ctx, 31, 0x2C3080u);
    ctx->pc = 0x2C307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3078u;
    // 0x2c307c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8124F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8124F0u, 0x2C3078u, 0x2C3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3080u;
label_2c3080:
    // 0x2c3080: 0xc0b07e6  jal         func_2C1F98
    ctx->pc = 0x2C3080u;
    SET_GPR_U32(ctx, 31, 0x2C3088u);
    ctx->pc = 0x2C3084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3080u;
    // 0x2c3084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1F98u, 0x2C3080u, 0x2C3088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3088u;
label_2c3088:
    // 0x2c3088: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C3088u;
    {
        const bool branch_taken_0x2c3088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3088) {
            ctx->pc = 0x2C30C4u;
            goto label_2c30c4;
        }
    }
    ctx->pc = 0x2C3090u;
    // 0x2c3090: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c3090u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c3094: 0xc162a4e  jal         func_58A938
    ctx->pc = 0x2C3094u;
    SET_GPR_U32(ctx, 31, 0x2C309Cu);
    ctx->pc = 0x2C3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3094u;
    // 0x2c3098: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A938u, 0x2C3094u, 0x2C309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C309Cu;
label_2c309c:
    // 0x2c309c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c309cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c30a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c30a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c30a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c30a8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C30A8u;
    {
        const bool branch_taken_0x2c30a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c30a8) {
            ctx->pc = 0x2C30ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C30A8u;
            // 0x2c30ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C30E0u;
            goto label_2c30e0;
        }
    }
    ctx->pc = 0x2C30B0u;
    // 0x2c30b0: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30B0u;
    SET_GPR_U32(ctx, 31, 0x2C30B8u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30B0u, 0x2C30B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30B8u;
label_2c30b8:
    // 0x2c30b8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c30b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c30bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C30BCu;
    {
        const bool branch_taken_0x2c30bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C30BCu;
        // 0x2c30c0: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c30bc) {
            ctx->pc = 0x2C30D8u;
            goto label_2c30d8;
        }
    }
    ctx->pc = 0x2C30C4u;
label_2c30c4:
    // 0x2c30c4: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30C4u;
    SET_GPR_U32(ctx, 31, 0x2C30CCu);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30C4u, 0x2C30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C30CCu;
label_2c30cc:
    // 0x2c30cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c30ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c30d0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x2c30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2c30d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2c30d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2c30d8:
    // 0x2c30d8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c30d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2c30dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c30dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c30e0:
    // 0x2c30e0: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x2c30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x2c30e4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c30e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c30e8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c30e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c30ec: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2c30ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x2c30f0: 0x1445000f  bne         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2C30F0u;
    {
        const bool branch_taken_0x2c30f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2C30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C30F0u;
        // 0x2c30f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c30f0) {
            ctx->pc = 0x2C3130u;
            goto label_2c3130;
        }
    }
    ctx->pc = 0x2C30F8u;
    // 0x2c30f8: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C30F8u;
    SET_GPR_U32(ctx, 31, 0x2C3100u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C30F8u, 0x2C3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3100u;
label_2c3100:
    // 0x2c3100: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3100u;
    SET_GPR_U32(ctx, 31, 0x2C3108u);
    ctx->pc = 0x2C3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3100u;
    // 0x2c3104: 0x24500004  addiu       $s0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3100u, 0x2C3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3108u;
label_2c3108:
    // 0x2c3108: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c3108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c310c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c310cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3110: 0xc1606f6  jal         func_581BD8
    ctx->pc = 0x2C3110u;
    SET_GPR_U32(ctx, 31, 0x2C3118u);
    ctx->pc = 0x2C3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3110u;
    // 0x2c3114: 0x2446006c  addiu       $a2, $v0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581BD8u, 0x2C3110u, 0x2C3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3118u;
label_2c3118:
    // 0x2c3118: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3118u;
    SET_GPR_U32(ctx, 31, 0x2C3120u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3118u, 0x2C3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3120u;
label_2c3120:
    // 0x2c3120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3124: 0xc15de16  jal         func_577858
    ctx->pc = 0x2C3124u;
    SET_GPR_U32(ctx, 31, 0x2C312Cu);
    ctx->pc = 0x2C3128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3124u;
    // 0x2c3128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577858u, 0x2C3124u, 0x2C312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C312Cu;
label_2c312c:
    // 0x2c312c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c312cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c3130:
    // 0x2c3130: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3138: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3138u;
        // 0x2c313c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3140u;
}
