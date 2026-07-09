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

// Function: FUN_003b3030
// Address: 0x3b3030 - 0x3b30bc
void FUN_003b3030_0x3b3030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3030_0x3b3030");
#endif

    switch (ctx->pc) {
        case 0x3b3030u: goto label_3b3030;
        case 0x3b3034u: goto label_3b3034;
        case 0x3b3038u: goto label_3b3038;
        case 0x3b303cu: goto label_3b303c;
        case 0x3b3040u: goto label_3b3040;
        case 0x3b3044u: goto label_3b3044;
        case 0x3b3048u: goto label_3b3048;
        case 0x3b304cu: goto label_3b304c;
        case 0x3b3050u: goto label_3b3050;
        case 0x3b3054u: goto label_3b3054;
        case 0x3b3058u: goto label_3b3058;
        case 0x3b305cu: goto label_3b305c;
        case 0x3b3060u: goto label_3b3060;
        case 0x3b3064u: goto label_3b3064;
        case 0x3b3068u: goto label_3b3068;
        case 0x3b306cu: goto label_3b306c;
        case 0x3b3070u: goto label_3b3070;
        case 0x3b3074u: goto label_3b3074;
        case 0x3b3078u: goto label_3b3078;
        case 0x3b307cu: goto label_3b307c;
        case 0x3b3080u: goto label_3b3080;
        case 0x3b3084u: goto label_3b3084;
        case 0x3b3088u: goto label_3b3088;
        case 0x3b308cu: goto label_3b308c;
        case 0x3b3090u: goto label_3b3090;
        case 0x3b3094u: goto label_3b3094;
        case 0x3b3098u: goto label_3b3098;
        case 0x3b309cu: goto label_3b309c;
        case 0x3b30a0u: goto label_3b30a0;
        case 0x3b30a4u: goto label_3b30a4;
        case 0x3b30a8u: goto label_3b30a8;
        case 0x3b30acu: goto label_3b30ac;
        case 0x3b30b0u: goto label_3b30b0;
        case 0x3b30b4u: goto label_3b30b4;
        case 0x3b30b8u: goto label_3b30b8;
        default: break;
    }

    ctx->pc = 0x3b3030u;

label_3b3030:
    // 0x3b3030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b3030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b3034:
    // 0x3b3034: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3038:
    // 0x3b3038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b3038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b303c:
    // 0x3b303c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b3040:
    // 0x3b3040: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3b3040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3044:
    // 0x3b3044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3048:
    // 0x3b3048: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b3048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b304c:
    // 0x3b304c: 0xc0ec162  jal         func_3B0588
label_3b3050:
    if (ctx->pc == 0x3B3050u) {
        ctx->pc = 0x3B3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B304Cu;
        // 0x3b3050: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3054u;
        goto label_3b3054;
    }
    ctx->pc = 0x3B304Cu;
    SET_GPR_U32(ctx, 31, 0x3B3054u);
    ctx->pc = 0x3B3050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B304Cu;
    // 0x3b3050: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B304Cu, 0x3B3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3054u;
label_3b3054:
    // 0x3b3054: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b3054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3058:
    // 0x3b3058: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_3b305c:
    if (ctx->pc == 0x3B305Cu) {
        ctx->pc = 0x3B305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3058u;
        // 0x3b305c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3060u;
        goto label_3b3060;
    }
    ctx->pc = 0x3B3058u;
    {
        const bool branch_taken_0x3b3058 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3058u;
        // 0x3b305c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3058) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B3060u;
label_3b3060:
    // 0x3b3060: 0x8ca2025c  lw          $v0, 0x25C($a1)
    ctx->pc = 0x3b3060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 604)));
label_3b3064:
    // 0x3b3064: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b3064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3b3068:
    // 0x3b3068: 0x1450000f  bne         $v0, $s0, . + 4 + (0xF << 2)
label_3b306c:
    if (ctx->pc == 0x3B306Cu) {
        ctx->pc = 0x3B306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3068u;
        // 0x3b306c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3070u;
        goto label_3b3070;
    }
    ctx->pc = 0x3B3068u;
    {
        const bool branch_taken_0x3b3068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x3B306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3068u;
        // 0x3b306c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3068) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B3070u;
label_3b3070:
    // 0x3b3070: 0x8ca20260  lw          $v0, 0x260($a1)
    ctx->pc = 0x3b3070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 608)));
label_3b3074:
    // 0x3b3074: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3b3078:
    if (ctx->pc == 0x3B3078u) {
        ctx->pc = 0x3B3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3074u;
        // 0x3b3078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B307Cu;
        goto label_3b307c;
    }
    ctx->pc = 0x3B3074u;
    {
        const bool branch_taken_0x3b3074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3074u;
        // 0x3b3078: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3074) {
            ctx->pc = 0x3B30A8u;
            goto label_3b30a8;
        }
    }
    ctx->pc = 0x3B307Cu;
label_3b307c:
    // 0x3b307c: 0x8ca20258  lw          $v0, 0x258($a1)
    ctx->pc = 0x3b307cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 600)));
label_3b3080:
    // 0x3b3080: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3b3080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3b3084:
    // 0x3b3084: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3b3088:
    if (ctx->pc == 0x3B3088u) {
        ctx->pc = 0x3B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3084u;
        // 0x3b3088: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B308Cu;
        goto label_3b308c;
    }
    ctx->pc = 0x3B3084u;
    {
        const bool branch_taken_0x3b3084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3084u;
        // 0x3b3088: 0x24a50110  addiu       $a1, $a1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3084) {
            ctx->pc = 0x3B30A4u;
            goto label_3b30a4;
        }
    }
    ctx->pc = 0x3B308Cu;
label_3b308c:
    // 0x3b308c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3b308cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3b3090:
    // 0x3b3090: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3b3090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3b3094:
    // 0x3b3094: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3b3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3b3098:
    // 0x3b3098: 0x40f809  jalr        $v0
label_3b309c:
    if (ctx->pc == 0x3B309Cu) {
        ctx->pc = 0x3B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3098u;
        // 0x3b309c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30A0u;
        goto label_3b30a0;
    }
    ctx->pc = 0x3B3098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B30A0u);
        ctx->pc = 0x3B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3098u;
        // 0x3b309c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3098u, 0x3B30A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B30A0u;
label_3b30a0:
    // 0x3b30a0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3b30a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3b30a4:
    // 0x3b30a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b30a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b30a8:
    // 0x3b30a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b30a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b30ac:
    // 0x3b30ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b30acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b30b0:
    // 0x3b30b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b30b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b30b4:
    // 0x3b30b4: 0x3e00008  jr          $ra
label_3b30b8:
    if (ctx->pc == 0x3B30B8u) {
        ctx->pc = 0x3B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30B4u;
        // 0x3b30b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B30BCu;
        goto label_fallthrough_0x3b30b4;
    }
    ctx->pc = 0x3B30B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B30B4u;
        // 0x3b30b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B30B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b30b4:
    ctx->pc = 0x3B30BCu;
}
