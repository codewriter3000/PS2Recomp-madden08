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

// Function: FUN_007b3078
// Address: 0x7b3078 - 0x7b3140
void FUN_007b3078_0x7b3078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3078_0x7b3078");
#endif

    switch (ctx->pc) {
        case 0x7b30dcu: goto label_7b30dc;
        case 0x7b30f4u: goto label_7b30f4;
        case 0x7b3108u: goto label_7b3108;
        default: break;
    }

    ctx->pc = 0x7b3078u;

    // 0x7b3078: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b3078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b307c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b307cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7b3080: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b3080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7b3084: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7b3084u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3088: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b3088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7b308c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7b308cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3090: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b3090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b3094: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x7b3094u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7b3098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b309c: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x7b309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x7b30a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b30a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b30a4: 0x8c510010  lw          $s1, 0x10($v0)
    ctx->pc = 0x7b30a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7b30a8: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x7B30A8u;
    {
        const bool branch_taken_0x7b30a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B30ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30A8u;
        // 0x7b30ac: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30a8) {
            ctx->pc = 0x7B30E0u;
            goto label_7b30e0;
        }
    }
    ctx->pc = 0x7B30B0u;
    // 0x7b30b0: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7b30b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b30b4: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B30B4u;
    {
        const bool branch_taken_0x7b30b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30B4u;
        // 0x7b30b8: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30b4) {
            ctx->pc = 0x7B30C8u;
            goto label_7b30c8;
        }
    }
    ctx->pc = 0x7B30BCu;
    // 0x7b30bc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x7b30bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x7b30c0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7B30C0u;
    {
        const bool branch_taken_0x7b30c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30C0u;
        // 0x7b30c4: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30c0) {
            ctx->pc = 0x7B3120u;
            goto label_7b3120;
        }
    }
    ctx->pc = 0x7B30C8u;
label_7b30c8:
    // 0x7b30c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b30c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b30cc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7b30ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7b30d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b30d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b30d4: 0xc1ecd10  jal         func_7B3440
    ctx->pc = 0x7B30D4u;
    SET_GPR_U32(ctx, 31, 0x7B30DCu);
    ctx->pc = 0x7B30D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B30D4u;
    // 0x7b30d8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3440u, 0x7B30D4u, 0x7B30DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B30DCu;
label_7b30dc:
    // 0x7b30dc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7b30dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_7b30e0:
    // 0x7b30e0: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x7b30e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7b30e4: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x7B30E4u;
    {
        const bool branch_taken_0x7b30e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30E4u;
        // 0x7b30e8: 0x26740008  addiu       $s4, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30e4) {
            ctx->pc = 0x7B3110u;
            goto label_7b3110;
        }
    }
    ctx->pc = 0x7B30ECu;
    // 0x7b30ec: 0xc1ecce4  jal         func_7B3390
    ctx->pc = 0x7B30ECu;
    SET_GPR_U32(ctx, 31, 0x7B30F4u);
    ctx->pc = 0x7B30F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B30ECu;
    // 0x7b30f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3390u, 0x7B30ECu, 0x7B30F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B30F4u;
label_7b30f4:
    // 0x7b30f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b30f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b30f8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B30F8u;
    {
        const bool branch_taken_0x7b30f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B30FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B30F8u;
        // 0x7b30fc: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b30f8) {
            ctx->pc = 0x7B3114u;
            goto label_7b3114;
        }
    }
    ctx->pc = 0x7B3100u;
    // 0x7b3100: 0xc1ecd06  jal         func_7B3418
    ctx->pc = 0x7B3100u;
    SET_GPR_U32(ctx, 31, 0x7B3108u);
    ctx->pc = 0x7B3104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3100u;
    // 0x7b3104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3418u, 0x7B3100u, 0x7B3108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B3108u;
label_7b3108:
    // 0x7b3108: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x7b3108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x7b310c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b310cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7b3110:
    // 0x7b3110: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x7b3110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_7b3114:
    // 0x7b3114: 0x2901821  addu        $v1, $s4, $s0
    ctx->pc = 0x7b3114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x7b3118: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x7b3118u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
    // 0x7b311c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b311cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7b3120:
    // 0x7b3120: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b3120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b3124: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b3124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b3128: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b3128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b312c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b312cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3130: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b3130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b3134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b3134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3138: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3138u;
        // 0x7b313c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3140u;
}
