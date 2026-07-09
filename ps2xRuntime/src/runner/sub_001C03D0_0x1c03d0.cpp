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

// Function: sub_001C03D0
// Address: 0x1c03d0 - 0x1c0588
void sub_001C03D0_0x1c03d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C03D0_0x1c03d0");
#endif

    switch (ctx->pc) {
        case 0x1c03e4u: goto label_1c03e4;
        case 0x1c03ecu: goto label_1c03ec;
        case 0x1c0404u: goto label_1c0404;
        case 0x1c041cu: goto label_1c041c;
        case 0x1c0440u: goto label_1c0440;
        case 0x1c0458u: goto label_1c0458;
        case 0x1c0470u: goto label_1c0470;
        case 0x1c0494u: goto label_1c0494;
        case 0x1c04b0u: goto label_1c04b0;
        case 0x1c04b8u: goto label_1c04b8;
        case 0x1c04c8u: goto label_1c04c8;
        case 0x1c04d8u: goto label_1c04d8;
        case 0x1c04e0u: goto label_1c04e0;
        case 0x1c04f4u: goto label_1c04f4;
        case 0x1c050cu: goto label_1c050c;
        case 0x1c0530u: goto label_1c0530;
        case 0x1c0550u: goto label_1c0550;
        case 0x1c0560u: goto label_1c0560;
        default: break;
    }

    ctx->pc = 0x1c03d0u;

    // 0x1c03d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c03d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c03d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c03d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c03d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c03d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c03dc: 0xc06ff8c  jal         func_1BFE30
    ctx->pc = 0x1C03DCu;
    SET_GPR_U32(ctx, 31, 0x1C03E4u);
    ctx->pc = 0x1C03E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03DCu;
    // 0x1c03e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFE30u, 0x1C03DCu, 0x1C03E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03E4u;
label_1c03e4:
    // 0x1c03e4: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1C03E4u;
    SET_GPR_U32(ctx, 31, 0x1C03ECu);
    ctx->pc = 0x1C03E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03E4u;
    // 0x1c03e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1C03E4u, 0x1C03ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03ECu;
label_1c03ec:
    // 0x1c03ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c03ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c03f0: 0x14430057  bne         $v0, $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x1C03F0u;
    {
        const bool branch_taken_0x1c03f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C03F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03F0u;
        // 0x1c03f4: 0x3c040012  lui         $a0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03f0) {
            ctx->pc = 0x1C0550u;
            goto label_1c0550;
        }
    }
    ctx->pc = 0x1C03F8u;
    // 0x1c03f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c03f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c03fc: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1C03FCu;
    SET_GPR_U32(ctx, 31, 0x1C0404u);
    ctx->pc = 0x1C0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03FCu;
    // 0x1c0400: 0x24840a10  addiu       $a0, $a0, 0xA10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1C03FCu, 0x1C0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0404u;
label_1c0404:
    // 0x1c0404: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c0404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c0408: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c0408u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1c040c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c040cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0410: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c0410u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c0414: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C0414u;
    SET_GPR_U32(ctx, 31, 0x1C041Cu);
    ctx->pc = 0x1C0418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0414u;
    // 0x1c0418: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C0414u, 0x1C041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C041Cu;
label_1c041c:
    // 0x1c041c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C041Cu;
    {
        const bool branch_taken_0x1c041c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C041Cu;
        // 0x1c0420: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c041c) {
            ctx->pc = 0x1C045Cu;
            goto label_1c045c;
        }
    }
    ctx->pc = 0x1C0424u;
    // 0x1c0424: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0424u;
    {
        const bool branch_taken_0x1c0424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0424u;
        // 0x1c0428: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0424) {
            ctx->pc = 0x1C0448u;
            goto label_1c0448;
        }
    }
    ctx->pc = 0x1C042Cu;
    // 0x1c042c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c042cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c0430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0434: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c0434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c0438: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C0438u;
    SET_GPR_U32(ctx, 31, 0x1C0440u);
    ctx->pc = 0x1C043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0438u;
    // 0x1c043c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C0438u, 0x1C0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0440u;
label_1c0440:
    // 0x1c0440: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0440u;
    {
        const bool branch_taken_0x1c0440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0440u;
        // 0x1c0444: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0440) {
            ctx->pc = 0x1C0458u;
            goto label_1c0458;
        }
    }
    ctx->pc = 0x1C0448u;
label_1c0448:
    // 0x1c0448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c044c: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c044cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c0450: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C0450u;
    SET_GPR_U32(ctx, 31, 0x1C0458u);
    ctx->pc = 0x1C0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0450u;
    // 0x1c0454: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C0450u, 0x1C0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0458u;
label_1c0458:
    // 0x1c0458: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c0458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
label_1c045c:
    // 0x1c045c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c045cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c0460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0464: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c0464u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c0468: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C0468u;
    SET_GPR_U32(ctx, 31, 0x1C0470u);
    ctx->pc = 0x1C046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0468u;
    // 0x1c046c: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C0468u, 0x1C0470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0470u;
label_1c0470:
    // 0x1c0470: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0470u;
    {
        const bool branch_taken_0x1c0470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0470) {
            ctx->pc = 0x1C04B0u;
            goto label_1c04b0;
        }
    }
    ctx->pc = 0x1C0478u;
    // 0x1c0478: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0478u;
    {
        const bool branch_taken_0x1c0478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0478u;
        // 0x1c047c: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0478) {
            ctx->pc = 0x1C049Cu;
            goto label_1c049c;
        }
    }
    ctx->pc = 0x1C0480u;
    // 0x1c0480: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c0480u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c0484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0488: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c0488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c048c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C048Cu;
    SET_GPR_U32(ctx, 31, 0x1C0494u);
    ctx->pc = 0x1C0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C048Cu;
    // 0x1c0490: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C048Cu, 0x1C0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0494u;
label_1c0494:
    // 0x1c0494: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0494u;
    {
        const bool branch_taken_0x1c0494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0494u;
        // 0x1c0498: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0494) {
            ctx->pc = 0x1C04B0u;
            goto label_1c04b0;
        }
    }
    ctx->pc = 0x1C049Cu;
label_1c049c:
    // 0x1c049c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c049cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c04a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c04a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04a4: 0x34a54446  ori         $a1, $a1, 0x4446
    ctx->pc = 0x1c04a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17478);
    // 0x1c04a8: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C04A8u;
    SET_GPR_U32(ctx, 31, 0x1C04B0u);
    ctx->pc = 0x1C04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04A8u;
    // 0x1c04ac: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C04A8u, 0x1C04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04B0u;
label_1c04b0:
    // 0x1c04b0: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1C04B0u;
    SET_GPR_U32(ctx, 31, 0x1C04B8u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1C04B0u, 0x1C04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04B8u;
label_1c04b8:
    // 0x1c04b8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c04b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c04bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c04bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04c0: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1C04C0u;
    SET_GPR_U32(ctx, 31, 0x1C04C8u);
    ctx->pc = 0x1C04C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04C0u;
    // 0x1c04c4: 0x24843908  addiu       $a0, $a0, 0x3908 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1C04C0u, 0x1C04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04C8u;
label_1c04c8:
    // 0x1c04c8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c04c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c04cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c04ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04d0: 0xc06f898  jal         func_1BE260
    ctx->pc = 0x1C04D0u;
    SET_GPR_U32(ctx, 31, 0x1C04D8u);
    ctx->pc = 0x1C04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04D0u;
    // 0x1c04d4: 0x24843918  addiu       $a0, $a0, 0x3918 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE260u, 0x1C04D0u, 0x1C04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04D8u;
label_1c04d8:
    // 0x1c04d8: 0xc06f9d6  jal         func_1BE758
    ctx->pc = 0x1C04D8u;
    SET_GPR_U32(ctx, 31, 0x1C04E0u);
    ctx->pc = 0x1C04DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C04D8u;
    // 0x1c04dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE758u, 0x1C04D8u, 0x1C04E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04E0u;
label_1c04e0:
    // 0x1c04e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c04e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04e4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C04E4u;
    {
        const bool branch_taken_0x1c04e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04E4u;
        // 0x1c04e8: 0x8f84d784  lw          $a0, -0x287C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04e4) {
            ctx->pc = 0x1C04FCu;
            goto label_1c04fc;
        }
    }
    ctx->pc = 0x1C04ECu;
    // 0x1c04ec: 0xc06f8b4  jal         func_1BE2D0
    ctx->pc = 0x1C04ECu;
    SET_GPR_U32(ctx, 31, 0x1C04F4u);
    ctx->pc = 0x1BE2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE2D0u, 0x1C04ECu, 0x1C04F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C04F4u;
label_1c04f4:
    // 0x1c04f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c04f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c04f8: 0x8f84d784  lw          $a0, -0x287C($gp)
    ctx->pc = 0x1c04f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956932)));
label_1c04fc:
    // 0x1c04fc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C04FCu;
    {
        const bool branch_taken_0x1c04fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c04fc) {
            ctx->pc = 0x1C0510u;
            goto label_1c0510;
        }
    }
    ctx->pc = 0x1C0504u;
    // 0x1c0504: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1C0504u;
    SET_GPR_U32(ctx, 31, 0x1C050Cu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1C0504u, 0x1C050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C050Cu;
label_1c050c:
    // 0x1c050c: 0xaf80d784  sw          $zero, -0x287C($gp)
    ctx->pc = 0x1c050cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956932), GPR_U32(ctx, 0));
label_1c0510:
    // 0x1c0510: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0510u;
    {
        const bool branch_taken_0x1c0510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0510u;
        // 0x1c0514: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0510) {
            ctx->pc = 0x1C0538u;
            goto label_1c0538;
        }
    }
    ctx->pc = 0x1C0518u;
    // 0x1c0518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c051c: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c0520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0524: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c0524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c0528: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0528u;
    SET_GPR_U32(ctx, 31, 0x1C0530u);
    ctx->pc = 0x1C052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0528u;
    // 0x1c052c: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0528u, 0x1C0530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0530u;
label_1c0530:
    // 0x1c0530: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0530u;
    {
        const bool branch_taken_0x1c0530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0530u;
        // 0x1c0534: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0530) {
            ctx->pc = 0x1C0550u;
            goto label_1c0550;
        }
    }
    ctx->pc = 0x1C0538u;
label_1c0538:
    // 0x1c0538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c053c: 0x24a50790  addiu       $a1, $a1, 0x790
    ctx->pc = 0x1c053cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1936));
    // 0x1c0540: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0544: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x1c0544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1c0548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0548u;
    SET_GPR_U32(ctx, 31, 0x1C0550u);
    ctx->pc = 0x1C054Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0548u;
    // 0x1c054c: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0548u, 0x1C0550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0550u;
label_1c0550:
    // 0x1c0550: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0550u;
    {
        const bool branch_taken_0x1c0550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0550u;
        // 0x1c0554: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0550) {
            ctx->pc = 0x1C0568u;
            goto label_1c0568;
        }
    }
    ctx->pc = 0x1C0558u;
    // 0x1c0558: 0xc18ce54  jal         func_633950
    ctx->pc = 0x1C0558u;
    SET_GPR_U32(ctx, 31, 0x1C0560u);
    ctx->pc = 0x1C055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0558u;
    // 0x1c055c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x1C0558u, 0x1C0560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0560u;
label_1c0560:
    // 0x1c0560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0564: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c0564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c0568:
    // 0x1c0568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c056c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c056cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0570: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0570u;
        // 0x1c0574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0578u;
    // 0x1c0578: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c0578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c057c: 0x0  nop
    ctx->pc = 0x1c057cu;
    // NOP
    // 0x1c0580: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c0580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0584: 0x0  nop
    ctx->pc = 0x1c0584u;
    // NOP
}
