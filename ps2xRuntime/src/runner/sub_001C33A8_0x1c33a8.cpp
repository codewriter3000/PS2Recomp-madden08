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

// Function: sub_001C33A8
// Address: 0x1c33a8 - 0x1c3468
void sub_001C33A8_0x1c33a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C33A8_0x1c33a8");
#endif

    switch (ctx->pc) {
        case 0x1c33d8u: goto label_1c33d8;
        case 0x1c3418u: goto label_1c3418;
        case 0x1c3434u: goto label_1c3434;
        case 0x1c3448u: goto label_1c3448;
        default: break;
    }

    ctx->pc = 0x1c33a8u;

    // 0x1c33a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c33a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c33ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c33acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c33b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c33b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c33b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1c33b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c33b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c33bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c33bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1c33c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1c33c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c33c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c33c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c33cc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c33ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c33d0: 0xc0865a0  jal         func_219680
    ctx->pc = 0x1C33D0u;
    SET_GPR_U32(ctx, 31, 0x1C33D8u);
    ctx->pc = 0x1C33D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C33D0u;
    // 0x1c33d4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219680u, 0x1C33D0u, 0x1C33D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C33D8u;
label_1c33d8:
    // 0x1c33d8: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C33D8u;
    {
        const bool branch_taken_0x1c33d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c33d8) {
            ctx->pc = 0x1C33DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C33D8u;
            // 0x1c33dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C344Cu;
            goto label_1c344c;
        }
    }
    ctx->pc = 0x1C33E0u;
    // 0x1c33e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c33e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c33e4: 0x3c0807ff  lui         $t0, 0x7FF
    ctx->pc = 0x1c33e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2047 << 16));
    // 0x1c33e8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1c33e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c33ec: 0x8f82d7a8  lw          $v0, -0x2858($gp)
    ctx->pc = 0x1c33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956968)));
    // 0x1c33f0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C33F0u;
    {
        const bool branch_taken_0x1c33f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F0u;
        // 0x1c33f4: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33f0) {
            ctx->pc = 0x1C33FCu;
            goto label_1c33fc;
        }
    }
    ctx->pc = 0x1C33F8u;
    // 0x1c33f8: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x1c33f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c33fc:
    // 0x1c33fc: 0x3c074554  lui         $a3, 0x4554
    ctx->pc = 0x1c33fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17748 << 16));
    // 0x1c3400: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c3400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c3404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3408: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c3408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c340c: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x1c340cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x1c3410: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x1C3410u;
    SET_GPR_U32(ctx, 31, 0x1C3418u);
    ctx->pc = 0x1C3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3410u;
    // 0x1c3414: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x1C3410u, 0x1C3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3418u;
label_1c3418:
    // 0x1c3418: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C3418u;
    {
        const bool branch_taken_0x1c3418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3418u;
        // 0x1c341c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3418) {
            ctx->pc = 0x1C344Cu;
            goto label_1c344c;
        }
    }
    ctx->pc = 0x1C3420u;
    // 0x1c3420: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c3420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3428: 0x24a51570  addiu       $a1, $a1, 0x1570
    ctx->pc = 0x1c3428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5488));
    // 0x1c342c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C342Cu;
    SET_GPR_U32(ctx, 31, 0x1C3434u);
    ctx->pc = 0x1C3430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C342Cu;
    // 0x1c3430: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C342Cu, 0x1C3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3434u;
label_1c3434:
    // 0x1c3434: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3434u;
    {
        const bool branch_taken_0x1c3434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3434u;
        // 0x1c3438: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3434) {
            ctx->pc = 0x1C344Cu;
            goto label_1c344c;
        }
    }
    ctx->pc = 0x1C343Cu;
    // 0x1c343c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c343cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3440: 0xc0865dc  jal         func_219770
    ctx->pc = 0x1C3440u;
    SET_GPR_U32(ctx, 31, 0x1C3448u);
    ctx->pc = 0x1C3444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3440u;
    // 0x1c3444: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219770u, 0x1C3440u, 0x1C3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3448u;
label_1c3448:
    // 0x1c3448: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c3448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c344c:
    // 0x1c344c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c344cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3450: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c3450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3454: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1c3454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c345c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C345Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C345Cu;
        // 0x1c3460: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C345Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3464u;
    // 0x1c3464: 0x0  nop
    ctx->pc = 0x1c3464u;
    // NOP
}
