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

// Function: FUN_0025ee90
// Address: 0x25ee90 - 0x25ef40
void FUN_0025ee90_0x25ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ee90_0x25ee90");
#endif

    switch (ctx->pc) {
        case 0x25eed8u: goto label_25eed8;
        case 0x25eeecu: goto label_25eeec;
        case 0x25eefcu: goto label_25eefc;
        case 0x25ef28u: goto label_25ef28;
        default: break;
    }

    ctx->pc = 0x25ee90u;

    // 0x25ee90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ee94: 0x8f87eb3c  lw          $a3, -0x14C4($gp)
    ctx->pc = 0x25ee94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25ee98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25ee9c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25eea0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25eea4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25eea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25eeac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eeb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25eeb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eeb4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25eeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25eeb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25eeb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eebc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25eebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25eec0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25eec4: 0x24a57ff0  addiu       $a1, $a1, 0x7FF0
    ctx->pc = 0x25eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32752));
    // 0x25eec8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x25eec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x25eecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25eeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25EED0u;
    SET_GPR_U32(ctx, 31, 0x25EED8u);
    ctx->pc = 0x25EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EED0u;
    // 0x25eed4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25EED0u, 0x25EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EED8u;
label_25eed8:
    // 0x25eed8: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x25eed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x25eedc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25eee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eee4: 0xc073b90  jal         func_1CEE40
    ctx->pc = 0x25EEE4u;
    SET_GPR_U32(ctx, 31, 0x25EEECu);
    ctx->pc = 0x25EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEE4u;
    // 0x25eee8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE40u, 0x25EEE4u, 0x25EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEECu;
label_25eeec:
    // 0x25eeec: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x25eeecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x25eef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25eef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eef4: 0xc070e5c  jal         func_1C3970
    ctx->pc = 0x25EEF4u;
    SET_GPR_U32(ctx, 31, 0x25EEFCu);
    ctx->pc = 0x25EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EEF4u;
    // 0x25eef8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3970u, 0x25EEF4u, 0x25EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EEFCu;
label_25eefc:
    // 0x25eefc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25eefcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ef00: 0x8f82eb40  lw          $v0, -0x14C0($gp)
    ctx->pc = 0x25ef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    // 0x25ef04: 0x54a20009  bnel        $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25EF04u;
    {
        const bool branch_taken_0x25ef04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x25ef04) {
            ctx->pc = 0x25EF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25EF04u;
            // 0x25ef08: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25EF2Cu;
            goto label_25ef2c;
        }
    }
    ctx->pc = 0x25EF0Cu;
    // 0x25ef0c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x25ef0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25ef10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ef10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ef14: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x25ef14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ef18: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25ef1c: 0x2273821  addu        $a3, $s1, $a3
    ctx->pc = 0x25ef1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x25ef20: 0xc07cda2  jal         func_1F3688
    ctx->pc = 0x25EF20u;
    SET_GPR_U32(ctx, 31, 0x25EF28u);
    ctx->pc = 0x25EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EF20u;
    // 0x25ef24: 0x2484021  addu        $t0, $s2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3688u, 0x25EF20u, 0x25EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EF28u;
label_25ef28:
    // 0x25ef28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25ef28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25ef2c:
    // 0x25ef2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25ef2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ef30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25ef30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ef34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ef34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ef38: 0x3e00008  jr          $ra
    ctx->pc = 0x25EF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EF38u;
        // 0x25ef3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EF40u;
}
