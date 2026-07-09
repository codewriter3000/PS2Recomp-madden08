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

// Function: sub_002B3028
// Address: 0x2b3028 - 0x2b30b8
void sub_002B3028_0x2b3028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3028_0x2b3028");
#endif

    switch (ctx->pc) {
        case 0x2b304cu: goto label_2b304c;
        case 0x2b307cu: goto label_2b307c;
        case 0x2b309cu: goto label_2b309c;
        default: break;
    }

    ctx->pc = 0x2b3028u;

    // 0x2b3028: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b3028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b302c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b3030: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b3030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b3034: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b3034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3038: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b3038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b303c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b303cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b3040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b3044: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B3044u;
    SET_GPR_U32(ctx, 31, 0x2B304Cu);
    ctx->pc = 0x2B3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3044u;
    // 0x2b3048: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B3044u, 0x2B304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B304Cu;
label_2b304c:
    // 0x2b304c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b304cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3050: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2b3050u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b3054: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b3054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b3058: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b3058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b305c: 0x24422970  addiu       $v0, $v0, 0x2970
    ctx->pc = 0x2b305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10608));
    // 0x2b3060: 0x24a51bd8  addiu       $a1, $a1, 0x1BD8
    ctx->pc = 0x2b3060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7128));
    // 0x2b3064: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2b3064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b3068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b306c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2b306cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b3070: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b3070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3074: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3074u;
    SET_GPR_U32(ctx, 31, 0x2B307Cu);
    ctx->pc = 0x2B3078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3074u;
    // 0x2b3078: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3074u, 0x2B307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B307Cu;
label_2b307c:
    // 0x2b307c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B307Cu;
    {
        const bool branch_taken_0x2b307c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B307Cu;
        // 0x2b3080: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b307c) {
            ctx->pc = 0x2B308Cu;
            goto label_2b308c;
        }
    }
    ctx->pc = 0x2B3084u;
    // 0x2b3084: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x2b3084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x2b3088: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x2b3088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2b308c:
    // 0x2b308c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b308cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b3090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3094: 0xc07b86a  jal         func_1EE1A8
    ctx->pc = 0x2B3094u;
    SET_GPR_U32(ctx, 31, 0x2B309Cu);
    ctx->pc = 0x2B3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3094u;
    // 0x2b3098: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE1A8u, 0x2B3094u, 0x2B309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B309Cu;
label_2b309c:
    // 0x2b309c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b309cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b30a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b30a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b30a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b30a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b30a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b30a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b30ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2B30ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B30ACu;
        // 0x2b30b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B30ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B30B4u;
    // 0x2b30b4: 0x0  nop
    ctx->pc = 0x2b30b4u;
    // NOP
}
