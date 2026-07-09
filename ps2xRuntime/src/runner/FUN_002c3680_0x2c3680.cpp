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

// Function: FUN_002c3680
// Address: 0x2c3680 - 0x2c3850
void FUN_002c3680_0x2c3680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3680_0x2c3680");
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
        default: break;
    }

    ctx->pc = 0x2c3680u;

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
}
