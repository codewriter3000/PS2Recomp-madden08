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

// Function: sub_005E3020
// Address: 0x5e3020 - 0x5e30b0
void sub_005E3020_0x5e3020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E3020_0x5e3020");
#endif

    switch (ctx->pc) {
        case 0x5e3038u: goto label_5e3038;
        case 0x5e304cu: goto label_5e304c;
        case 0x5e3078u: goto label_5e3078;
        case 0x5e3084u: goto label_5e3084;
        case 0x5e309cu: goto label_5e309c;
        default: break;
    }

    ctx->pc = 0x5e3020u;

    // 0x5e3020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e3020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e3024: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x5e3024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x5e3028: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e3028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e302c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e302cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e3030: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3030u;
    SET_GPR_U32(ctx, 31, 0x5E3038u);
    ctx->pc = 0x5E3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3030u;
    // 0x5e3034: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3030u, 0x5E3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3038u;
label_5e3038:
    // 0x5e3038: 0x8c430408  lw          $v1, 0x408($v0)
    ctx->pc = 0x5e3038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1032)));
    // 0x5e303c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E303Cu;
    {
        const bool branch_taken_0x5e303c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E3040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E303Cu;
        // 0x5e3040: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e303c) {
            ctx->pc = 0x5E309Cu;
            goto label_5e309c;
        }
    }
    ctx->pc = 0x5E3044u;
    // 0x5e3044: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5E3044u;
    SET_GPR_U32(ctx, 31, 0x5E304Cu);
    ctx->pc = 0x5E3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3044u;
    // 0x5e3048: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5E3044u, 0x5E304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E304Cu;
label_5e304c:
    // 0x5e304c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e304cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3050: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5e3050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e3054: 0x8e020408  lw          $v0, 0x408($s0)
    ctx->pc = 0x5e3054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x5e3058: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5E3058u;
    {
        const bool branch_taken_0x5e3058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e3058) {
            ctx->pc = 0x5E305Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3058u;
            // 0x5e305c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E30A0u;
            goto label_5e30a0;
        }
    }
    ctx->pc = 0x5E3060u;
    // 0x5e3060: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5e3060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5e3064: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5e3064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5e3068: 0x5482000d  bnel        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5E3068u;
    {
        const bool branch_taken_0x5e3068 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e3068) {
            ctx->pc = 0x5E306Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E3068u;
            // 0x5e306c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E30A0u;
            goto label_5e30a0;
        }
    }
    ctx->pc = 0x5E3070u;
    // 0x5e3070: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E3070u;
    SET_GPR_U32(ctx, 31, 0x5E3078u);
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E3070u, 0x5E3078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3078u;
label_5e3078:
    // 0x5e3078: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5e3078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5e307c: 0xc1787d2  jal         func_5E1F48
    ctx->pc = 0x5E307Cu;
    SET_GPR_U32(ctx, 31, 0x5E3084u);
    ctx->pc = 0x5E3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E307Cu;
    // 0x5e3080: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F48u, 0x5E307Cu, 0x5E3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E3084u;
label_5e3084:
    // 0x5e3084: 0x3c066173  lui         $a2, 0x6173
    ctx->pc = 0x5e3084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24947 << 16));
    // 0x5e3088: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e3088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e308c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5e308cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e3090: 0x34c66f67  ori         $a2, $a2, 0x6F67
    ctx->pc = 0x5e3090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28519);
    // 0x5e3094: 0xc1787e6  jal         func_5E1F98
    ctx->pc = 0x5E3094u;
    SET_GPR_U32(ctx, 31, 0x5E309Cu);
    ctx->pc = 0x5E3098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E3094u;
    // 0x5e3098: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F98u, 0x5E3094u, 0x5E309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E309Cu;
label_5e309c:
    // 0x5e309c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e309cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e30a0:
    // 0x5e30a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e30a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e30a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E30A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E30A4u;
        // 0x5e30a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E30A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E30ACu;
    // 0x5e30ac: 0x0  nop
    ctx->pc = 0x5e30acu;
    // NOP
}
