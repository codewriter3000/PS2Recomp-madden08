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

// Function: sub_002C3670
// Address: 0x2c3670 - 0x2c3bb0
void sub_002C3670_0x2c3670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3670_0x2c3670");
#endif

    switch (ctx->pc) {
        case 0x2c36b4u: goto label_2c36b4;
        case 0x2c36bcu: goto label_2c36bc;
        case 0x2c36c4u: goto label_2c36c4;
        case 0x2c3714u: goto label_2c3714;
        case 0x2c3738u: goto label_2c3738;
        case 0x2c377cu: goto label_2c377c;
        case 0x2c379cu: goto label_2c379c;
        case 0x2c37acu: goto label_2c37ac;
        case 0x2c37c8u: goto label_2c37c8;
        case 0x2c37dcu: goto label_2c37dc;
        case 0x2c37e4u: goto label_2c37e4;
        case 0x2c37f4u: goto label_2c37f4;
        case 0x2c3814u: goto label_2c3814;
        case 0x2c3824u: goto label_2c3824;
        case 0x2c382cu: goto label_2c382c;
        case 0x2c386cu: goto label_2c386c;
        case 0x2c3874u: goto label_2c3874;
        case 0x2c387cu: goto label_2c387c;
        case 0x2c38b4u: goto label_2c38b4;
        case 0x2c38c0u: goto label_2c38c0;
        case 0x2c38e0u: goto label_2c38e0;
        case 0x2c38f8u: goto label_2c38f8;
        case 0x2c3910u: goto label_2c3910;
        case 0x2c3928u: goto label_2c3928;
        case 0x2c3938u: goto label_2c3938;
        case 0x2c3940u: goto label_2c3940;
        case 0x2c39d4u: goto label_2c39d4;
        case 0x2c39f4u: goto label_2c39f4;
        case 0x2c3a24u: goto label_2c3a24;
        case 0x2c3a30u: goto label_2c3a30;
        case 0x2c3a70u: goto label_2c3a70;
        case 0x2c3a78u: goto label_2c3a78;
        case 0x2c3a80u: goto label_2c3a80;
        case 0x2c3ab4u: goto label_2c3ab4;
        case 0x2c3b94u: goto label_2c3b94;
        default: break;
    }

    ctx->pc = 0x2c3670u;

    // 0x2c3670: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c3670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3674: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2c3674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c3678: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3678u;
        // 0x2c367c: 0xa0655371  sb          $a1, 0x5371($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 21361), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3680u;
    // 0x2c3680: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c3680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2c3684: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c3684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2c3688: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c3688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2c368c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c368cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3690: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c3690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2c3694: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3698: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c3698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2c369c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2c369cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c36a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c36a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2c36a4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c36a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c36a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c36a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c36ac: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C36ACu;
    SET_GPR_U32(ctx, 31, 0x2C36B4u);
    ctx->pc = 0x2C36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C36ACu;
    // 0x2c36b0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C36ACu, 0x2C36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C36B4u;
label_2c36b4:
    // 0x2c36b4: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C36B4u;
    SET_GPR_U32(ctx, 31, 0x2C36BCu);
    ctx->pc = 0x2C36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C36B4u;
    // 0x2c36b8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C36B4u, 0x2C36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C36BCu;
label_2c36bc:
    // 0x2c36bc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C36BCu;
    SET_GPR_U32(ctx, 31, 0x2C36C4u);
    ctx->pc = 0x2C36C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C36BCu;
    // 0x2c36c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C36BCu, 0x2C36C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C36C4u;
label_2c36c4:
    // 0x2c36c4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C36C4u;
    {
        const bool branch_taken_0x2c36c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36C4u;
        // 0x2c36c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36c4) {
            ctx->pc = 0x2C36E0u;
            goto label_2c36e0;
        }
    }
    ctx->pc = 0x2C36CCu;
    // 0x2c36cc: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c36ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c36d0: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c36d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c36d4: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c36d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c36d8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c36d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c36dc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c36dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c36e0:
    // 0x2c36e0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x2C36E0u;
    {
        const bool branch_taken_0x2c36e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36E0u;
        // 0x2c36e4: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36e0) {
            ctx->pc = 0x2C3824u;
            goto label_2c3824;
        }
    }
    ctx->pc = 0x2C36E8u;
    // 0x2c36e8: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x2C36E8u;
    {
        const bool branch_taken_0x2c36e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C36E8u;
        // 0x2c36ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c36e8) {
            ctx->pc = 0x2C3824u;
            goto label_2c3824;
        }
    }
    ctx->pc = 0x2C36F0u;
    // 0x2c36f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c36f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c36f4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c36f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c36f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c36fc: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x2c36fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c3700: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c3700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3704: 0x90730f7a  lbu         $s3, 0xF7A($v1)
    ctx->pc = 0x2c3704u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3962)));
    // 0x2c3708: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2c3708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2c370c: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x2C370Cu;
    SET_GPR_U32(ctx, 31, 0x2C3714u);
    ctx->pc = 0x2C3710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C370Cu;
    // 0x2c3710: 0xae90536c  sw          $s0, 0x536C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 21356), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x2C370Cu, 0x2C3714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3714u;
label_2c3714:
    // 0x2c3714: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x2c3714u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3718: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C3718u;
    {
        const bool branch_taken_0x2c3718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3718u;
        // 0x2c371c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3718) {
            ctx->pc = 0x2C374Cu;
            goto label_2c374c;
        }
    }
    ctx->pc = 0x2C3720u;
    // 0x2c3720: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2c3720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2c3724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c3724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3728: 0x24a55e48  addiu       $a1, $a1, 0x5E48
    ctx->pc = 0x2c3728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24136));
    // 0x2c372c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2c372cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2c3730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C3730u;
    SET_GPR_U32(ctx, 31, 0x2C3738u);
    ctx->pc = 0x2C3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3730u;
    // 0x2c3734: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C3730u, 0x2C3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3738u;
label_2c3738:
    // 0x2c3738: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2c3738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2c373c: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C373Cu;
    {
        const bool branch_taken_0x2c373c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c373c) {
            ctx->pc = 0x2C3740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C373Cu;
            // 0x2c3740: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3754u;
            goto label_2c3754;
        }
    }
    ctx->pc = 0x2C3744u;
    // 0x2c3744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3744u;
    {
        const bool branch_taken_0x2c3744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3744u;
        // 0x2c3748: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3744) {
            ctx->pc = 0x2C3758u;
            goto label_2c3758;
        }
    }
    ctx->pc = 0x2C374Cu;
label_2c374c:
    // 0x2c374c: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x2c374cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c3750: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2c3750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2c3754:
    // 0x2c3754: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2c3754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2c3758:
    // 0x2c3758: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x2c3758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c375c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C375Cu;
    {
        const bool branch_taken_0x2c375c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C375Cu;
        // 0x2c3760: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c375c) {
            ctx->pc = 0x2C3784u;
            goto label_2c3784;
        }
    }
    ctx->pc = 0x2C3764u;
    // 0x2c3764: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C3764u;
    {
        const bool branch_taken_0x2c3764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3764u;
        // 0x2c3768: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3764) {
            ctx->pc = 0x2C3788u;
            goto label_2c3788;
        }
    }
    ctx->pc = 0x2C376Cu;
    // 0x2c376c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3770: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c3770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3774: 0xc0b07b2  jal         func_2C1EC8
    ctx->pc = 0x2C3774u;
    SET_GPR_U32(ctx, 31, 0x2C377Cu);
    ctx->pc = 0x2C3778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3774u;
    // 0x2c3778: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1EC8u, 0x2C3774u, 0x2C377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C377Cu;
label_2c377c:
    // 0x2c377c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2C377Cu;
    {
        const bool branch_taken_0x2c377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c377c) {
            ctx->pc = 0x2C37DCu;
            goto label_2c37dc;
        }
    }
    ctx->pc = 0x2C3784u;
label_2c3784:
    // 0x2c3784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c3788:
    // 0x2c3788: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x2c3788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2c378c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c378cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3794: 0xc18ee12  jal         func_63B848
    ctx->pc = 0x2C3794u;
    SET_GPR_U32(ctx, 31, 0x2C379Cu);
    ctx->pc = 0x2C3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3794u;
    // 0x2c3798: 0xa2825372  sb          $v0, 0x5372($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 21362), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B848u, 0x2C3794u, 0x2C379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C379Cu;
label_2c379c:
    // 0x2c379c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2c379cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2c37a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c37a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c37a4: 0xc150e1e  jal         func_543878
    ctx->pc = 0x2C37A4u;
    SET_GPR_U32(ctx, 31, 0x2C37ACu);
    ctx->pc = 0x2C37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C37A4u;
    // 0x2c37a8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543878u, 0x2C37A4u, 0x2C37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C37ACu;
label_2c37ac:
    // 0x2c37ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c37acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c37b0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2c37b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2c37b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c37b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c37b8: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C37B8u;
    {
        const bool branch_taken_0x2c37b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C37BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37B8u;
        // 0x2c37bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37b8) {
            ctx->pc = 0x2C37D0u;
            goto label_2c37d0;
        }
    }
    ctx->pc = 0x2C37C0u;
    // 0x2c37c0: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C37C0u;
    SET_GPR_U32(ctx, 31, 0x2C37C8u);
    ctx->pc = 0x2C37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C37C0u;
    // 0x2c37c4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C37C0u, 0x2C37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C37C8u;
label_2c37c8:
    // 0x2c37c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2C37C8u;
    {
        const bool branch_taken_0x2c37c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c37c8) {
            ctx->pc = 0x2C37DCu;
            goto label_2c37dc;
        }
    }
    ctx->pc = 0x2C37D0u;
label_2c37d0:
    // 0x2c37d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c37d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c37d4: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C37D4u;
    SET_GPR_U32(ctx, 31, 0x2C37DCu);
    ctx->pc = 0x2C37D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C37D4u;
    // 0x2c37d8: 0x240600a0  addiu       $a2, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C37D4u, 0x2C37DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C37DCu;
label_2c37dc:
    // 0x2c37dc: 0xc1a1ebe  jal         func_687AF8
    ctx->pc = 0x2C37DCu;
    SET_GPR_U32(ctx, 31, 0x2C37E4u);
    ctx->pc = 0x2C37E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C37DCu;
    // 0x2c37e0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AF8u, 0x2C37DCu, 0x2C37E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C37E4u;
label_2c37e4:
    // 0x2c37e4: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C37E4u;
    {
        const bool branch_taken_0x2c37e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2C37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37E4u;
        // 0x2c37e8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37e4) {
            ctx->pc = 0x2C37FCu;
            goto label_2c37fc;
        }
    }
    ctx->pc = 0x2C37ECu;
    // 0x2c37ec: 0xc0a750e  jal         func_29D438
    ctx->pc = 0x2C37ECu;
    SET_GPR_U32(ctx, 31, 0x2C37F4u);
    ctx->pc = 0x29D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D438u, 0x2C37ECu, 0x2C37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C37F4u;
label_2c37f4:
    // 0x2c37f4: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C37F4u;
    {
        const bool branch_taken_0x2c37f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2C37F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C37F4u;
        // 0x2c37f8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c37f4) {
            ctx->pc = 0x2C3824u;
            goto label_2c3824;
        }
    }
    ctx->pc = 0x2C37FCu;
label_2c37fc:
    // 0x2c37fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c37fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3800: 0x24a55e80  addiu       $a1, $a1, 0x5E80
    ctx->pc = 0x2c3800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24192));
    // 0x2c3804: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2c3804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2c3808: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x2c3808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2c380c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2C380Cu;
    SET_GPR_U32(ctx, 31, 0x2C3814u);
    ctx->pc = 0x2C3810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C380Cu;
    // 0x2c3810: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2C380Cu, 0x2C3814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3814u;
label_2c3814:
    // 0x2c3814: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2c3814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c3818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c381c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C381Cu;
    SET_GPR_U32(ctx, 31, 0x2C3824u);
    ctx->pc = 0x2C3820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C381Cu;
    // 0x2c3820: 0x26650002  addiu       $a1, $s3, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C381Cu, 0x2C3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3824u;
label_2c3824:
    // 0x2c3824: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3824u;
    SET_GPR_U32(ctx, 31, 0x2C382Cu);
    ctx->pc = 0x2C3828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3824u;
    // 0x2c3828: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3824u, 0x2C382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C382Cu;
label_2c382c:
    // 0x2c382c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c382cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c3830: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c3830u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c3834: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c3834u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c3838: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c3838u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c383c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c383cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3840: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c3840u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3844: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c3844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3848: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3848u;
        // 0x2c384c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3850u;
    // 0x2c3850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c3850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c3854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c3854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c3858: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c385c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c3860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c3860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c3864: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C3864u;
    SET_GPR_U32(ctx, 31, 0x2C386Cu);
    ctx->pc = 0x2C3868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3864u;
    // 0x2c3868: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C3864u, 0x2C386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C386Cu;
label_2c386c:
    // 0x2c386c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C386Cu;
    SET_GPR_U32(ctx, 31, 0x2C3874u);
    ctx->pc = 0x2C3870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C386Cu;
    // 0x2c3870: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C386Cu, 0x2C3874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3874u;
label_2c3874:
    // 0x2c3874: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3874u;
    SET_GPR_U32(ctx, 31, 0x2C387Cu);
    ctx->pc = 0x2C3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3874u;
    // 0x2c3878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3874u, 0x2C387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C387Cu;
label_2c387c:
    // 0x2c387c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C387Cu;
    {
        const bool branch_taken_0x2c387c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C387Cu;
        // 0x2c3880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c387c) {
            ctx->pc = 0x2C3898u;
            goto label_2c3898;
        }
    }
    ctx->pc = 0x2C3884u;
    // 0x2c3884: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c3884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c3888: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c388c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3890: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3894: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3898:
    // 0x2c3898: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C3898u;
    {
        const bool branch_taken_0x2c3898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3898u;
        // 0x2c389c: 0x8f82d670  lw          $v0, -0x2990($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3898) {
            ctx->pc = 0x2C3938u;
            goto label_2c3938;
        }
    }
    ctx->pc = 0x2C38A0u;
    // 0x2c38a0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C38A0u;
    {
        const bool branch_taken_0x2c38a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C38A0u;
        // 0x2c38a4: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c38a0) {
            ctx->pc = 0x2C3930u;
            goto label_2c3930;
        }
    }
    ctx->pc = 0x2C38A8u;
    // 0x2c38a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2c38a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38ac: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x2C38ACu;
    SET_GPR_U32(ctx, 31, 0x2C38B4u);
    ctx->pc = 0x2C38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38ACu;
    // 0x2c38b0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x2C38ACu, 0x2C38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38B4u;
label_2c38b4:
    // 0x2c38b4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c38b8: 0xc06331e  jal         func_18CC78
    ctx->pc = 0x2C38B8u;
    SET_GPR_U32(ctx, 31, 0x2C38C0u);
    ctx->pc = 0x2C38BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38B8u;
    // 0x2c38bc: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC78u, 0x2C38B8u, 0x2C38C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38C0u;
label_2c38c0:
    // 0x2c38c0: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2c38c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c38c4: 0x1451000d  bne         $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C38C4u;
    {
        const bool branch_taken_0x2c38c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x2C38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C38C4u;
        // 0x2c38c8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c38c4) {
            ctx->pc = 0x2C38FCu;
            goto label_2c38fc;
        }
    }
    ctx->pc = 0x2C38CCu;
    // 0x2c38cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38d0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2c38d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2c38d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c38d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c38d8: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C38D8u;
    SET_GPR_U32(ctx, 31, 0x2C38E0u);
    ctx->pc = 0x2C38DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38D8u;
    // 0x2c38dc: 0x90460b54  lbu         $a2, 0xB54($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C38D8u, 0x2C38E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38E0u;
label_2c38e0:
    // 0x2c38e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c38e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c38e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2c38e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c38ec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c38f0: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C38F0u;
    SET_GPR_U32(ctx, 31, 0x2C38F8u);
    ctx->pc = 0x2C38F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C38F0u;
    // 0x2c38f4: 0x90460b55  lbu         $a2, 0xB55($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2901)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C38F0u, 0x2C38F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C38F8u;
label_2c38f8:
    // 0x2c38f8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c38f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c38fc:
    // 0x2c38fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c38fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3900: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c3900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3904: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c3904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3908: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3908u;
    SET_GPR_U32(ctx, 31, 0x2C3910u);
    ctx->pc = 0x2C390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3908u;
    // 0x2c390c: 0x94460b1c  lhu         $a2, 0xB1C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3908u, 0x2C3910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3910u;
label_2c3910:
    // 0x2c3910: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2c3910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c3914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3918: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c3918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c391c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3920: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x2C3920u;
    SET_GPR_U32(ctx, 31, 0x2C3928u);
    ctx->pc = 0x2C3924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3920u;
    // 0x2c3924: 0x90460b35  lbu         $a2, 0xB35($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x2C3920u, 0x2C3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3928u;
label_2c3928:
    // 0x2c3928: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3928u;
    {
        const bool branch_taken_0x2c3928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c3928) {
            ctx->pc = 0x2C3938u;
            goto label_2c3938;
        }
    }
    ctx->pc = 0x2C3930u;
label_2c3930:
    // 0x2c3930: 0xc099922  jal         func_266488
    ctx->pc = 0x2C3930u;
    SET_GPR_U32(ctx, 31, 0x2C3938u);
    ctx->pc = 0x2C3934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3930u;
    // 0x2c3934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266488u, 0x2C3930u, 0x2C3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3938u;
label_2c3938:
    // 0x2c3938: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3938u;
    SET_GPR_U32(ctx, 31, 0x2C3940u);
    ctx->pc = 0x2C393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3938u;
    // 0x2c393c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3938u, 0x2C3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3940u;
label_2c3940:
    // 0x2c3940: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c3940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3944: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c3944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c3948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c394c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c394cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3950: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3950u;
        // 0x2c3954: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3958u;
    // 0x2c3958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c3958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c395c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c395cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c3960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c3964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c3964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c3968: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c396c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c396cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3970: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3970u;
    {
        const bool branch_taken_0x2c3970 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3970u;
        // 0x2c3974: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3970) {
            ctx->pc = 0x2C398Cu;
            goto label_2c398c;
        }
    }
    ctx->pc = 0x2C3978u;
    // 0x2c3978: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c397c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c397cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3980: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3984: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3988: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c398c:
    // 0x2c398c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2C398Cu;
    {
        const bool branch_taken_0x2c398c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C398Cu;
        // 0x2c3990: 0x938206a9  lbu         $v0, 0x6A9($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c398c) {
            ctx->pc = 0x2C3A30u;
            goto label_2c3a30;
        }
    }
    ctx->pc = 0x2C3994u;
    // 0x2c3994: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C3994u;
    {
        const bool branch_taken_0x2c3994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3994u;
        // 0x2c3998: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3994) {
            ctx->pc = 0x2C3A34u;
            goto label_2c3a34;
        }
    }
    ctx->pc = 0x2C399Cu;
    // 0x2c399c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2c399cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x2c39a0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2c39a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x2c39a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c39a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c39a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2c39a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c39ac: 0x46006502  mul.s       $f20, $f12, $f0
    ctx->pc = 0x2c39acu;
    ctx->f[20] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x2c39b0: 0x4601a032  c.eq.s      $f20, $f1
    ctx->pc = 0x2c39b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2c39b4: 0x0  nop
    ctx->pc = 0x2c39b4u;
    // NOP
    // 0x2c39b8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x2C39B8u;
    {
        const bool branch_taken_0x2c39b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2C39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39B8u;
        // 0x2c39bc: 0x2410fffe  addiu       $s0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39b8) {
            ctx->pc = 0x2C39E0u;
            goto label_2c39e0;
        }
    }
    ctx->pc = 0x2C39C0u;
    // 0x2c39c0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c39c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c39c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c39c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c39c8: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x2c39c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x2c39cc: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C39CCu;
    SET_GPR_U32(ctx, 31, 0x2C39D4u);
    ctx->pc = 0x2C39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C39CCu;
    // 0x2c39d0: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C39CCu, 0x2C39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C39D4u;
label_2c39d4:
    // 0x2c39d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c39d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c39d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2C39D8u;
    {
        const bool branch_taken_0x2c39d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C39DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C39D8u;
        // 0x2c39dc: 0x701824  and         $v1, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c39d8) {
            ctx->pc = 0x2C39FCu;
            goto label_2c39fc;
        }
    }
    ctx->pc = 0x2C39E0u;
label_2c39e0:
    // 0x2c39e0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c39e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c39e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2c39e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x2c39e8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c39e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c39ec: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C39ECu;
    SET_GPR_U32(ctx, 31, 0x2C39F4u);
    ctx->pc = 0x2C39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C39ECu;
    // 0x2c39f0: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C39ECu, 0x2C39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C39F4u;
label_2c39f4:
    // 0x2c39f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c39f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2c39f8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x2c39f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
label_2c39fc:
    // 0x2c39fc: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c39fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x2c3a00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2c3a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c3a04: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x2c3a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x2c3a08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c3a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3a0c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2c3a10: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2c3a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x2c3a14: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C3A14u;
    {
        const bool branch_taken_0x2c3a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2C3A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A14u;
        // 0x2c3a18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a14) {
            ctx->pc = 0x2C3A34u;
            goto label_2c3a34;
        }
    }
    ctx->pc = 0x2C3A1Cu;
    // 0x2c3a1c: 0xc0b1c06  jal         func_2C7018
    ctx->pc = 0x2C3A1Cu;
    SET_GPR_U32(ctx, 31, 0x2C3A24u);
    ctx->pc = 0x2C7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7018u, 0x2C3A1Cu, 0x2C3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A24u;
label_2c3a24:
    // 0x2c3a24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c3a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a28: 0xc15df2c  jal         func_577CB0
    ctx->pc = 0x2C3A28u;
    SET_GPR_U32(ctx, 31, 0x2C3A30u);
    ctx->pc = 0x2C3A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A28u;
    // 0x2c3a2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x577CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577CB0u, 0x2C3A28u, 0x2C3A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A30u;
label_2c3a30:
    // 0x2c3a30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c3a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c3a34:
    // 0x2c3a34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c3a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3a3c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2c3a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c3a40: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A40u;
        // 0x2c3a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3A48u;
    // 0x2c3a48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c3a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c3a4c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c3a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2c3a50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c3a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2c3a54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c3a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c3a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c3a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3a60: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c3a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2c3a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3a68: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C3A68u;
    SET_GPR_U32(ctx, 31, 0x2C3A70u);
    ctx->pc = 0x2C3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A68u;
    // 0x2c3a6c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C3A68u, 0x2C3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A70u;
label_2c3a70:
    // 0x2c3a70: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C3A70u;
    SET_GPR_U32(ctx, 31, 0x2C3A78u);
    ctx->pc = 0x2C3A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A70u;
    // 0x2c3a74: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C3A70u, 0x2C3A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A78u;
label_2c3a78:
    // 0x2c3a78: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3A78u;
    SET_GPR_U32(ctx, 31, 0x2C3A80u);
    ctx->pc = 0x2C3A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3A78u;
    // 0x2c3a7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3A78u, 0x2C3A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3A80u;
label_2c3a80:
    // 0x2c3a80: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3A80u;
    {
        const bool branch_taken_0x2c3a80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A80u;
        // 0x2c3a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a80) {
            ctx->pc = 0x2C3A9Cu;
            goto label_2c3a9c;
        }
    }
    ctx->pc = 0x2C3A88u;
    // 0x2c3a88: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c3a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c3a8c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c3a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c3a90: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c3a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c3a94: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c3a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c3a98: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c3a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c3a9c:
    // 0x2c3a9c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2C3A9Cu;
    {
        const bool branch_taken_0x2c3a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3A9Cu;
        // 0x2c3aa0: 0x2e42001a  sltiu       $v0, $s2, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3a9c) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AA4u;
    // 0x2c3aa4: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2C3AA4u;
    {
        const bool branch_taken_0x2c3aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AA4u;
        // 0x2c3aa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3aa4) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AACu;
    // 0x2c3aac: 0xc0b0c8e  jal         func_2C3238
    ctx->pc = 0x2C3AACu;
    SET_GPR_U32(ctx, 31, 0x2C3AB4u);
    ctx->pc = 0x2C3AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3AACu;
    // 0x2c3ab0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3238u, 0x2C3AACu, 0x2C3AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3AB4u;
label_2c3ab4:
    // 0x2c3ab4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2c3ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3ab8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2c3ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2c3abc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2c3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2c3ac0: 0x24425ed0  addiu       $v0, $v0, 0x5ED0
    ctx->pc = 0x2c3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24272));
    // 0x2c3ac4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c3ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c3ac8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c3ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c3acc: 0x800008  jr          $a0
    ctx->pc = 0x2C3ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C3AD4u: goto label_2c3ad4;
            case 0x2C3AE0u: goto label_2c3ae0;
            case 0x2C3AECu: goto label_2c3aec;
            case 0x2C3B04u: goto label_2c3b04;
            case 0x2C3B28u: goto label_2c3b28;
            case 0x2C3B34u: goto label_2c3b34;
            case 0x2C3B40u: goto label_2c3b40;
            case 0x2C3B4Cu: goto label_2c3b4c;
            case 0x2C3B58u: goto label_2c3b58;
            case 0x2C3B64u: goto label_2c3b64;
            case 0x2C3B70u: goto label_2c3b70;
            case 0x2C3B7Cu: goto label_2c3b7c;
            case 0x2C3B8Cu: goto label_2c3b8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3ACCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C3AD4u;
label_2c3ad4:
    // 0x2c3ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3ad8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2C3AD8u;
    {
        const bool branch_taken_0x2c3ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AD8u;
        // 0x2c3adc: 0xa4c20004  sh          $v0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ad8) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AE0u;
label_2c3ae0:
    // 0x2c3ae0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3ae4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2C3AE4u;
    {
        const bool branch_taken_0x2c3ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AE4u;
        // 0x2c3ae8: 0xa4c20004  sh          $v0, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ae4) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3AECu;
label_2c3aec:
    // 0x2c3aec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3af0: 0x24040213  addiu       $a0, $zero, 0x213
    ctx->pc = 0x2c3af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x2c3af4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c3af4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3af8: 0x24420208  addiu       $v0, $v0, 0x208
    ctx->pc = 0x2c3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 520));
    // 0x2c3afc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3AFCu;
    {
        const bool branch_taken_0x2c3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3AFCu;
        // 0x2c3b00: 0x2c430214  sltiu       $v1, $v0, 0x214 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3afc) {
            ctx->pc = 0x2C3B18u;
            goto label_2c3b18;
        }
    }
    ctx->pc = 0x2C3B04u;
label_2c3b04:
    // 0x2c3b04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b08: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x2c3b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2c3b0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2c3b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c3b10: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2c3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2c3b14: 0x2c430029  sltiu       $v1, $v0, 0x29
    ctx->pc = 0x2c3b14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
label_2c3b18:
    // 0x2c3b18: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x2c3b18u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2c3b1c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2c3b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x2c3b20: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2C3B20u;
    {
        const bool branch_taken_0x2c3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B20u;
        // 0x2c3b24: 0xa4c50004  sh          $a1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b20) {
            ctx->pc = 0x2C3B8Cu;
            goto label_2c3b8c;
        }
    }
    ctx->pc = 0x2C3B28u;
label_2c3b28:
    // 0x2c3b28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b2c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C3B2Cu;
    {
        const bool branch_taken_0x2c3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B2Cu;
        // 0x2c3b30: 0x24420016  addiu       $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b2c) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B34u;
label_2c3b34:
    // 0x2c3b34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C3B38u;
    {
        const bool branch_taken_0x2c3b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B38u;
        // 0x2c3b3c: 0x24420023  addiu       $v0, $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b38) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B40u;
label_2c3b40:
    // 0x2c3b40: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2C3B44u;
    {
        const bool branch_taken_0x2c3b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B44u;
        // 0x2c3b48: 0x24420024  addiu       $v0, $v0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b44) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B4Cu;
label_2c3b4c:
    // 0x2c3b4c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b50: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C3B50u;
    {
        const bool branch_taken_0x2c3b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B50u;
        // 0x2c3b54: 0x24420022  addiu       $v0, $v0, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b50) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B58u;
label_2c3b58:
    // 0x2c3b58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C3B5Cu;
    {
        const bool branch_taken_0x2c3b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B5Cu;
        // 0x2c3b60: 0x2442001d  addiu       $v0, $v0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b5c) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B64u;
label_2c3b64:
    // 0x2c3b64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3B68u;
    {
        const bool branch_taken_0x2c3b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B68u;
        // 0x2c3b6c: 0x2442001a  addiu       $v0, $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b68) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B70u;
label_2c3b70:
    // 0x2c3b70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3B74u;
    {
        const bool branch_taken_0x2c3b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3B74u;
        // 0x2c3b78: 0x24420042  addiu       $v0, $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 66));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3b74) {
            ctx->pc = 0x2C3B84u;
            goto label_2c3b84;
        }
    }
    ctx->pc = 0x2C3B7Cu;
label_2c3b7c:
    // 0x2c3b7c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c3b80: 0x24420025  addiu       $v0, $v0, 0x25
    ctx->pc = 0x2c3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 37));
label_2c3b84:
    // 0x2c3b84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2c3b84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2c3b88: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x2c3b88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0));
label_2c3b8c:
    // 0x2c3b8c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C3B8Cu;
    SET_GPR_U32(ctx, 31, 0x2C3B94u);
    ctx->pc = 0x2C3B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3B8Cu;
    // 0x2c3b90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C3B8Cu, 0x2C3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3B94u;
label_2c3b94:
    // 0x2c3b94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c3b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c3b98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c3b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c3b9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c3b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c3ba0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c3ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c3ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3BA8u;
        // 0x2c3bac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3BB0u;
}
