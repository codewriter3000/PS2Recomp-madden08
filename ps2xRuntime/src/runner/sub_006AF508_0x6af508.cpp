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

// Function: sub_006AF508
// Address: 0x6af508 - 0x6af628
void sub_006AF508_0x6af508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF508_0x6af508");
#endif

    switch (ctx->pc) {
        case 0x6af534u: goto label_6af534;
        case 0x6af544u: goto label_6af544;
        case 0x6af54cu: goto label_6af54c;
        case 0x6af560u: goto label_6af560;
        case 0x6af568u: goto label_6af568;
        case 0x6af580u: goto label_6af580;
        case 0x6af594u: goto label_6af594;
        case 0x6af5b8u: goto label_6af5b8;
        case 0x6af5c8u: goto label_6af5c8;
        case 0x6af5f0u: goto label_6af5f0;
        default: break;
    }

    ctx->pc = 0x6af508u;

    // 0x6af508: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6af508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6af50c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x6af50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x6af510: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x6af510u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6af514: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6af514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6af518: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6af518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6af51c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6af51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6af520: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6af520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6af524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6af524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6af528: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x6af528u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6af52c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AF52Cu;
    SET_GPR_U32(ctx, 31, 0x6AF534u);
    ctx->pc = 0x6AF530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF52Cu;
    // 0x6af530: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AF52Cu, 0x6AF534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF534u;
label_6af534:
    // 0x6af534: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF534u;
    {
        const bool branch_taken_0x6af534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6af534) {
            ctx->pc = 0x6AF538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AF534u;
            // 0x6af538: 0x3c054649  lui         $a1, 0x4649 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AF550u;
            goto label_6af550;
        }
    }
    ctx->pc = 0x6AF53Cu;
    // 0x6af53c: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x6AF53Cu;
    SET_GPR_U32(ctx, 31, 0x6AF544u);
    ctx->pc = 0x6AF540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF53Cu;
    // 0x6af540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x6AF53Cu, 0x6AF544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF544u;
label_6af544:
    // 0x6af544: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x6AF544u;
    SET_GPR_U32(ctx, 31, 0x6AF54Cu);
    ctx->pc = 0x6AF548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF544u;
    // 0x6af548: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x6AF544u, 0x6AF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF54Cu;
label_6af54c:
    // 0x6af54c: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6af54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
label_6af550:
    // 0x6af550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af554: 0x34a55453  ori         $a1, $a1, 0x5453
    ctx->pc = 0x6af554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    // 0x6af558: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6AF558u;
    SET_GPR_U32(ctx, 31, 0x6AF560u);
    ctx->pc = 0x6AF55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF558u;
    // 0x6af55c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6AF558u, 0x6AF560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF560u;
label_6af560:
    // 0x6af560: 0xc1aba08  jal         func_6AE820
    ctx->pc = 0x6AF560u;
    SET_GPR_U32(ctx, 31, 0x6AF568u);
    ctx->pc = 0x6AE820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE820u, 0x6AF560u, 0x6AF568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF568u;
label_6af568:
    // 0x6af568: 0x8f85b850  lw          $a1, -0x47B0($gp)
    ctx->pc = 0x6af568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af56c: 0x3c044749  lui         $a0, 0x4749
    ctx->pc = 0x6af56cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18249 << 16));
    // 0x6af570: 0x34845250  ori         $a0, $a0, 0x5250
    ctx->pc = 0x6af570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    // 0x6af574: 0x24a600bc  addiu       $a2, $a1, 0xBC
    ctx->pc = 0x6af574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 188));
    // 0x6af578: 0xc19f396  jal         func_67CE58
    ctx->pc = 0x6AF578u;
    SET_GPR_U32(ctx, 31, 0x6AF580u);
    ctx->pc = 0x6AF57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF578u;
    // 0x6af57c: 0x24a50064  addiu       $a1, $a1, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CE58u, 0x6AF578u, 0x6AF580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF580u;
label_6af580:
    // 0x6af580: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6af580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6af584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af588: 0x24a53c98  addiu       $a1, $a1, 0x3C98
    ctx->pc = 0x6af588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15512));
    // 0x6af58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF58Cu;
    SET_GPR_U32(ctx, 31, 0x6AF594u);
    ctx->pc = 0x6AF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF58Cu;
    // 0x6af590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF58Cu, 0x6AF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF594u;
label_6af594:
    // 0x6af594: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6af594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af598: 0x8c8200bc  lw          $v0, 0xBC($a0)
    ctx->pc = 0x6af598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x6af59c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AF59Cu;
    {
        const bool branch_taken_0x6af59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF59Cu;
        // 0x6af5a0: 0x2622ffeb  addiu       $v0, $s1, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af59c) {
            ctx->pc = 0x6AF608u;
            goto label_6af608;
        }
    }
    ctx->pc = 0x6AF5A4u;
    // 0x6af5a4: 0x2643ffeb  addiu       $v1, $s2, -0x15
    ctx->pc = 0x6af5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967275));
    // 0x6af5a8: 0x2c520002  sltiu       $s2, $v0, 0x2
    ctx->pc = 0x6af5a8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6af5ac: 0x2c710002  sltiu       $s1, $v1, 0x2
    ctx->pc = 0x6af5acu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6af5b0: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x6af5b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x6af5b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6af5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_6af5b8:
    // 0x6af5b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6af5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6af5bc: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x6af5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x6af5c0: 0xc1abde8  jal         func_6AF7A0
    ctx->pc = 0x6AF5C0u;
    SET_GPR_U32(ctx, 31, 0x6AF5C8u);
    ctx->pc = 0x6AF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF5C0u;
    // 0x6af5c4: 0xac8300c0  sw          $v1, 0xC0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF7A0u, 0x6AF5C0u, 0x6AF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF5C8u;
label_6af5c8:
    // 0x6af5c8: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AF5C8u;
    {
        const bool branch_taken_0x6af5c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6AF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF5C8u;
        // 0x6af5cc: 0x8f82b850  lw          $v0, -0x47B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af5c8) {
            ctx->pc = 0x6AF5E0u;
            goto label_6af5e0;
        }
    }
    ctx->pc = 0x6AF5D0u;
    // 0x6af5d0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AF5D0u;
    {
        const bool branch_taken_0x6af5d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF5D0u;
        // 0x6af5d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af5d0) {
            ctx->pc = 0x6AF5E4u;
            goto label_6af5e4;
        }
    }
    ctx->pc = 0x6AF5D8u;
    // 0x6af5d8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AF5D8u;
    {
        const bool branch_taken_0x6af5d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AF5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF5D8u;
        // 0x6af5dc: 0x8f84b850  lw          $a0, -0x47B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af5d8) {
            ctx->pc = 0x6AF5F4u;
            goto label_6af5f4;
        }
    }
    ctx->pc = 0x6AF5E0u;
label_6af5e0:
    // 0x6af5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6af5e4:
    // 0x6af5e4: 0x26653cb8  addiu       $a1, $s3, 0x3CB8
    ctx->pc = 0x6af5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 15544));
    // 0x6af5e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF5E8u;
    SET_GPR_U32(ctx, 31, 0x6AF5F0u);
    ctx->pc = 0x6AF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF5E8u;
    // 0x6af5ec: 0x8c4600c0  lw          $a2, 0xC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF5E8u, 0x6AF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF5F0u;
label_6af5f0:
    // 0x6af5f0: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6af5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
label_6af5f4:
    // 0x6af5f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6af5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6af5f8: 0x8c8200bc  lw          $v0, 0xBC($a0)
    ctx->pc = 0x6af5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 188)));
    // 0x6af5fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6af5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6af600: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6AF600u;
    {
        const bool branch_taken_0x6af600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF600u;
        // 0x6af604: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af600) {
            ctx->pc = 0x6AF5B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6af5b8;
        }
    }
    ctx->pc = 0x6AF608u;
label_6af608:
    // 0x6af608: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6af608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6af60c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6af60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6af610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af614: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6af614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6af618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af61c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF61Cu;
        // 0x6af620: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF624u;
    // 0x6af624: 0x0  nop
    ctx->pc = 0x6af624u;
    // NOP
}
