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

// Function: FUN_001ef2c8
// Address: 0x1ef2c8 - 0x1ef360
void FUN_001ef2c8_0x1ef2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ef2c8_0x1ef2c8");
#endif

    switch (ctx->pc) {
        case 0x1ef310u: goto label_1ef310;
        case 0x1ef334u: goto label_1ef334;
        default: break;
    }

    ctx->pc = 0x1ef2c8u;

    // 0x1ef2c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ef2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ef2cc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1ef2ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ef2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ef2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ef2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ef2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ef2e0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef2e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ef2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ef2e8: 0x24a5eee0  addiu       $a1, $a1, -0x1120
    ctx->pc = 0x1ef2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962912));
    // 0x1ef2ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ef2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ef2f0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ef2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1ef2f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef2f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ef2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ef2fc: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1ef2fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1ef300: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ef300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ef304: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1ef304u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ef308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF308u;
    SET_GPR_U32(ctx, 31, 0x1EF310u);
    ctx->pc = 0x1EF30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF308u;
    // 0x1ef30c: 0x37a9000c  ori         $t1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF308u, 0x1EF310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF310u;
label_1ef310:
    // 0x1ef310: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef310u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef314: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EF314u;
    {
        const bool branch_taken_0x1ef314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef314) {
            ctx->pc = 0x1EF318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF314u;
            // 0x1ef318: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF350u;
            goto label_1ef350;
        }
    }
    ctx->pc = 0x1EF31Cu;
    // 0x1ef31c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1ef31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ef320: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1ef320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef324: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1ef324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef328: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x1ef328u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ef32c: 0xc07a68c  jal         func_1E9A30
    ctx->pc = 0x1EF32Cu;
    SET_GPR_U32(ctx, 31, 0x1EF334u);
    ctx->pc = 0x1EF330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF32Cu;
    // 0x1ef330: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9A30u, 0x1EF32Cu, 0x1EF334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF334u;
label_1ef334:
    // 0x1ef334: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ef334u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef338: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF338u;
    {
        const bool branch_taken_0x1ef338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef338) {
            ctx->pc = 0x1EF33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF338u;
            // 0x1ef33c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF350u;
            goto label_1ef350;
        }
    }
    ctx->pc = 0x1EF340u;
    // 0x1ef340: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF340u;
    {
        const bool branch_taken_0x1ef340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF340u;
        // 0x1ef344: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef340) {
            ctx->pc = 0x1EF34Cu;
            goto label_1ef34c;
        }
    }
    ctx->pc = 0x1EF348u;
    // 0x1ef348: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ef348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ef34c:
    // 0x1ef34c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ef34cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ef350:
    // 0x1ef350: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ef350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef354: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ef354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef358: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF358u;
        // 0x1ef35c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF360u;
}
