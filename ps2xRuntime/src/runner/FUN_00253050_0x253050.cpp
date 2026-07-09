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

// Function: FUN_00253050
// Address: 0x253050 - 0x2530f8
void FUN_00253050_0x253050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253050_0x253050");
#endif

    switch (ctx->pc) {
        case 0x253074u: goto label_253074;
        case 0x25308cu: goto label_25308c;
        default: break;
    }

    ctx->pc = 0x253050u;

    // 0x253050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x253050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x253054: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x253054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x253058: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x253058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25305c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25305cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253064: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253068: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x253068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25306c: 0xc063156  jal         func_18C558
    ctx->pc = 0x25306Cu;
    SET_GPR_U32(ctx, 31, 0x253074u);
    ctx->pc = 0x253070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25306Cu;
    // 0x253070: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x25306Cu, 0x253074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253074u;
label_253074:
    // 0x253074: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253078: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25307c: 0x24a53a60  addiu       $a1, $a1, 0x3A60
    ctx->pc = 0x25307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    // 0x253080: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x253080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253084u;
    SET_GPR_U32(ctx, 31, 0x25308Cu);
    ctx->pc = 0x253088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253084u;
    // 0x253088: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253084u, 0x25308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25308Cu;
label_25308c:
    // 0x25308c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25308cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253090: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253094: 0x24427078  addiu       $v0, $v0, 0x7078
    ctx->pc = 0x253094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28792));
    // 0x253098: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x253098u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x25309c: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x25309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2530a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2530a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2530a4: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2530a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2530a8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2530a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2530ac: 0x2082021  addu        $a0, $s0, $t0
    ctx->pc = 0x2530acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x2530b0: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x2530b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2530b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2530B4u;
    {
        const bool branch_taken_0x2530b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2530B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530B4u;
        // 0x2530b8: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530b4) {
            ctx->pc = 0x2530E4u;
            goto label_2530e4;
        }
    }
    ctx->pc = 0x2530BCu;
    // 0x2530bc: 0x24477120  addiu       $a3, $v0, 0x7120
    ctx->pc = 0x2530bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
    // 0x2530c0: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x2530c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2530c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2530c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2530c8: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2530C8u;
    {
        const bool branch_taken_0x2530c8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2530CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530C8u;
        // 0x2530cc: 0xa82823  subu        $a1, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530c8) {
            ctx->pc = 0x2530E4u;
            goto label_2530e4;
        }
    }
    ctx->pc = 0x2530D0u;
    // 0x2530d0: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x2530d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x2530d4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2530d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2530d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2530d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2530dc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2530dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2530e0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x2530e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2530e4:
    // 0x2530e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2530e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2530e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2530e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2530ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2530ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2530f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2530F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2530F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530F0u;
        // 0x2530f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2530F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2530F8u;
}
