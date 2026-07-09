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

// Function: FUN_005b3688
// Address: 0x5b3688 - 0x5b3760
void FUN_005b3688_0x5b3688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3688_0x5b3688");
#endif

    switch (ctx->pc) {
        case 0x5b36c4u: goto label_5b36c4;
        case 0x5b3740u: goto label_5b3740;
        default: break;
    }

    ctx->pc = 0x5b3688u;

    // 0x5b3688: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b3688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5b368c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b368cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b3690: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b3690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b3694: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x5b3694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3698: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b3698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b369c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b369cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b36a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b36a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5b36a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5b36a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b36a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b36a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b36ac: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5b36acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b36b0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x5b36b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b36b4: 0x8e2201f4  lw          $v0, 0x1F4($s1)
    ctx->pc = 0x5b36b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 500)));
    // 0x5b36b8: 0x304203fe  andi        $v0, $v0, 0x3FE
    ctx->pc = 0x5b36b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1022);
    // 0x5b36bc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B36BCu;
    SET_GPR_U32(ctx, 31, 0x5B36C4u);
    ctx->pc = 0x5B36C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B36BCu;
    // 0x5b36c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B36BCu, 0x5B36C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B36C4u;
label_5b36c4:
    // 0x5b36c4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5b36c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5b36c8: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x5B36C8u;
    {
        const bool branch_taken_0x5b36c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b36c8) {
            ctx->pc = 0x5B36CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B36C8u;
            // 0x5b36cc: 0x922501e0  lbu         $a1, 0x1E0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3738u;
            goto label_5b3738;
        }
    }
    ctx->pc = 0x5B36D0u;
    // 0x5b36d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5b36d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b36d4: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5b36d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5b36d8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B36D8u;
    {
        const bool branch_taken_0x5b36d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b36d8) {
            ctx->pc = 0x5B36DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B36D8u;
            // 0x5b36dc: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B36F4u;
            goto label_5b36f4;
        }
    }
    ctx->pc = 0x5B36E0u;
    // 0x5b36e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5b36e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5b36e4: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x5b36e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x5b36e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5b36e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5b36ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B36ECu;
    {
        const bool branch_taken_0x5b36ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B36ECu;
        // 0x5b36f0: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b36ec) {
            ctx->pc = 0x5B370Cu;
            goto label_5b370c;
        }
    }
    ctx->pc = 0x5B36F4u;
label_5b36f4:
    // 0x5b36f4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B36F4u;
    {
        const bool branch_taken_0x5b36f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b36f4) {
            ctx->pc = 0x5B36F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B36F4u;
            // 0x5b36f8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3714u;
            goto label_5b3714;
        }
    }
    ctx->pc = 0x5B36FCu;
    // 0x5b36fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5b36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5b3700: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x5b3700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x5b3704: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5b3704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5b3708: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x5b3708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
label_5b370c:
    // 0x5b370c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5b370cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5b3710: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5b3710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5b3714:
    // 0x5b3714: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x5b3714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x5b3718: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B3718u;
    {
        const bool branch_taken_0x5b3718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b3718) {
            ctx->pc = 0x5B371Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3718u;
            // 0x5b371c: 0x922501e0  lbu         $a1, 0x1E0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3738u;
            goto label_5b3738;
        }
    }
    ctx->pc = 0x5B3720u;
    // 0x5b3720: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5b3720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5b3724: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x5b3724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x5b3728: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5b3728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5b372c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x5b372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x5b3730: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5b3730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5b3734: 0x922501e0  lbu         $a1, 0x1E0($s1)
    ctx->pc = 0x5b3734u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 480)));
label_5b3738:
    // 0x5b3738: 0xc16c7ea  jal         func_5B1FA8
    ctx->pc = 0x5B3738u;
    SET_GPR_U32(ctx, 31, 0x5B3740u);
    ctx->pc = 0x5B373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3738u;
    // 0x5b373c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1FA8u, 0x5B3738u, 0x5B3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3740u;
label_5b3740:
    // 0x5b3740: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x5b3740u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b3744: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b3744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b3748: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b3748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b374c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b374cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3750: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b3750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b3754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b3754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b3758: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3758u;
        // 0x5b375c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3760u;
}
