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

// Function: FUN_003727b0
// Address: 0x3727b0 - 0x3728c4
void FUN_003727b0_0x3727b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003727b0_0x3727b0");
#endif

    switch (ctx->pc) {
        case 0x3727b0u: goto label_3727b0;
        case 0x3727b4u: goto label_3727b4;
        case 0x3727b8u: goto label_3727b8;
        case 0x3727bcu: goto label_3727bc;
        case 0x3727c0u: goto label_3727c0;
        case 0x3727c4u: goto label_3727c4;
        case 0x3727c8u: goto label_3727c8;
        case 0x3727ccu: goto label_3727cc;
        case 0x3727d0u: goto label_3727d0;
        case 0x3727d4u: goto label_3727d4;
        case 0x3727d8u: goto label_3727d8;
        case 0x3727dcu: goto label_3727dc;
        case 0x3727e0u: goto label_3727e0;
        case 0x3727e4u: goto label_3727e4;
        case 0x3727e8u: goto label_3727e8;
        case 0x3727ecu: goto label_3727ec;
        case 0x3727f0u: goto label_3727f0;
        case 0x3727f4u: goto label_3727f4;
        case 0x3727f8u: goto label_3727f8;
        case 0x3727fcu: goto label_3727fc;
        case 0x372800u: goto label_372800;
        case 0x372804u: goto label_372804;
        case 0x372808u: goto label_372808;
        case 0x37280cu: goto label_37280c;
        case 0x372810u: goto label_372810;
        case 0x372814u: goto label_372814;
        case 0x372818u: goto label_372818;
        case 0x37281cu: goto label_37281c;
        case 0x372820u: goto label_372820;
        case 0x372824u: goto label_372824;
        case 0x372828u: goto label_372828;
        case 0x37282cu: goto label_37282c;
        case 0x372830u: goto label_372830;
        case 0x372834u: goto label_372834;
        case 0x372838u: goto label_372838;
        case 0x37283cu: goto label_37283c;
        case 0x372840u: goto label_372840;
        case 0x372844u: goto label_372844;
        case 0x372848u: goto label_372848;
        case 0x37284cu: goto label_37284c;
        case 0x372850u: goto label_372850;
        case 0x372854u: goto label_372854;
        case 0x372858u: goto label_372858;
        case 0x37285cu: goto label_37285c;
        case 0x372860u: goto label_372860;
        case 0x372864u: goto label_372864;
        case 0x372868u: goto label_372868;
        case 0x37286cu: goto label_37286c;
        case 0x372870u: goto label_372870;
        case 0x372874u: goto label_372874;
        case 0x372878u: goto label_372878;
        case 0x37287cu: goto label_37287c;
        case 0x372880u: goto label_372880;
        case 0x372884u: goto label_372884;
        case 0x372888u: goto label_372888;
        case 0x37288cu: goto label_37288c;
        case 0x372890u: goto label_372890;
        case 0x372894u: goto label_372894;
        case 0x372898u: goto label_372898;
        case 0x37289cu: goto label_37289c;
        case 0x3728a0u: goto label_3728a0;
        case 0x3728a4u: goto label_3728a4;
        case 0x3728a8u: goto label_3728a8;
        case 0x3728acu: goto label_3728ac;
        case 0x3728b0u: goto label_3728b0;
        case 0x3728b4u: goto label_3728b4;
        case 0x3728b8u: goto label_3728b8;
        case 0x3728bcu: goto label_3728bc;
        case 0x3728c0u: goto label_3728c0;
        default: break;
    }

    ctx->pc = 0x3727b0u;

label_3727b0:
    // 0x3727b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3727b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3727b4:
    // 0x3727b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3727b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3727b8:
    // 0x3727b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3727b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3727bc:
    // 0x3727bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3727bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3727c0:
    // 0x3727c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3727c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3727c4:
    // 0x3727c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3727c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3727c8:
    // 0x3727c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3727c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3727cc:
    // 0x3727cc: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3727ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3727d0:
    // 0x3727d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3727d4:
    if (ctx->pc == 0x3727D4u) {
        ctx->pc = 0x3727D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D0u;
        // 0x3727d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727D8u;
        goto label_3727d8;
    }
    ctx->pc = 0x3727D0u;
    {
        const bool branch_taken_0x3727d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3727D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D0u;
        // 0x3727d4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3727d0) {
            ctx->pc = 0x372800u;
            goto label_372800;
        }
    }
    ctx->pc = 0x3727D8u;
label_3727d8:
    // 0x3727d8: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3727dc:
    if (ctx->pc == 0x3727DCu) {
        ctx->pc = 0x3727DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727D8u;
        // 0x3727dc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727E0u;
        goto label_3727e0;
    }
    ctx->pc = 0x3727D8u;
    {
        const bool branch_taken_0x3727d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3727d8) {
            ctx->pc = 0x3727DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3727D8u;
            // 0x3727dc: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372804u;
            goto label_372804;
        }
    }
    ctx->pc = 0x3727E0u;
label_3727e0:
    // 0x3727e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3727e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3727e4:
    // 0x3727e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3727e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3727e8:
    // 0x3727e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3727e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3727ec:
    // 0x3727ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3727ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3727f0:
    // 0x3727f0: 0x60f809  jalr        $v1
label_3727f4:
    if (ctx->pc == 0x3727F4u) {
        ctx->pc = 0x3727F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F0u;
        // 0x3727f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727F8u;
        goto label_3727f8;
    }
    ctx->pc = 0x3727F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3727F8u);
        ctx->pc = 0x3727F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F0u;
        // 0x3727f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3727F0u, 0x3727F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3727F8u;
label_3727f8:
    // 0x3727f8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3727fc:
    if (ctx->pc == 0x3727FCu) {
        ctx->pc = 0x3727FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F8u;
        // 0x3727fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372800u;
        goto label_372800;
    }
    ctx->pc = 0x3727F8u;
    {
        const bool branch_taken_0x3727f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3727FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727F8u;
        // 0x3727fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3727f8) {
            ctx->pc = 0x3728A8u;
            goto label_3728a8;
        }
    }
    ctx->pc = 0x372800u;
label_372800:
    // 0x372800: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372804:
    // 0x372804: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372808:
    // 0x372808: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_37280c:
    // 0x37280c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x37280cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372810:
    // 0x372810: 0xc117a02  jal         func_45E808
label_372814:
    if (ctx->pc == 0x372814u) {
        ctx->pc = 0x372814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372810u;
        // 0x372814: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372818u;
        goto label_372818;
    }
    ctx->pc = 0x372810u;
    SET_GPR_U32(ctx, 31, 0x372818u);
    ctx->pc = 0x372814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372810u;
    // 0x372814: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372810u, 0x372818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372818u;
label_372818:
    // 0x372818: 0xc117170  jal         func_45C5C0
label_37281c:
    if (ctx->pc == 0x37281Cu) {
        ctx->pc = 0x37281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372818u;
        // 0x37281c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372820u;
        goto label_372820;
    }
    ctx->pc = 0x372818u;
    SET_GPR_U32(ctx, 31, 0x372820u);
    ctx->pc = 0x37281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372818u;
    // 0x37281c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372818u, 0x372820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372820u;
label_372820:
    // 0x372820: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372820u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372824:
    // 0x372824: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372828:
    // 0x372828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37282c:
    // 0x37282c: 0xc115ce6  jal         func_457398
label_372830:
    if (ctx->pc == 0x372830u) {
        ctx->pc = 0x372830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37282Cu;
        // 0x372830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372834u;
        goto label_372834;
    }
    ctx->pc = 0x37282Cu;
    SET_GPR_U32(ctx, 31, 0x372834u);
    ctx->pc = 0x372830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37282Cu;
    // 0x372830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x37282Cu, 0x372834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372834u;
label_372834:
    // 0x372834: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x372834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372838:
    // 0x372838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37283c:
    // 0x37283c: 0xc0dc66e  jal         func_3719B8
label_372840:
    if (ctx->pc == 0x372840u) {
        ctx->pc = 0x372840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37283Cu;
        // 0x372840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372844u;
        goto label_372844;
    }
    ctx->pc = 0x37283Cu;
    SET_GPR_U32(ctx, 31, 0x372844u);
    ctx->pc = 0x372840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37283Cu;
    // 0x372840: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3719B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3719B8u, 0x37283Cu, 0x372844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372844u;
label_372844:
    // 0x372844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372848:
    // 0x372848: 0xc117a4c  jal         func_45E930
label_37284c:
    if (ctx->pc == 0x37284Cu) {
        ctx->pc = 0x37284Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372848u;
        // 0x37284c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372850u;
        goto label_372850;
    }
    ctx->pc = 0x372848u;
    SET_GPR_U32(ctx, 31, 0x372850u);
    ctx->pc = 0x37284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372848u;
    // 0x37284c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372848u, 0x372850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372850u;
label_372850:
    // 0x372850: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372854:
    // 0x372854: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372858:
    // 0x372858: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_37285c:
    // 0x37285c: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x37285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372860:
    // 0x372860: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372864:
    // 0x372864: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372868:
    // 0x372868: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_37286c:
    // 0x37286c: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x37286cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372870:
    // 0x372870: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372874:
    // 0x372874: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372874u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372878:
    // 0x372878: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37287c:
    // 0x37287c: 0x40f809  jalr        $v0
label_372880:
    if (ctx->pc == 0x372880u) {
        ctx->pc = 0x372880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37287Cu;
        // 0x372880: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372884u;
        goto label_372884;
    }
    ctx->pc = 0x37287Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372884u);
        ctx->pc = 0x372880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37287Cu;
        // 0x372880: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37287Cu, 0x372884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372884u;
label_372884:
    // 0x372884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372888:
    // 0x372888: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37288c:
    // 0x37288c: 0xc115d5a  jal         func_457568
label_372890:
    if (ctx->pc == 0x372890u) {
        ctx->pc = 0x372890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37288Cu;
        // 0x372890: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372894u;
        goto label_372894;
    }
    ctx->pc = 0x37288Cu;
    SET_GPR_U32(ctx, 31, 0x372894u);
    ctx->pc = 0x372890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37288Cu;
    // 0x372890: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37288Cu, 0x372894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372894u;
label_372894:
    // 0x372894: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372898:
    // 0x372898: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37289c:
    // 0x37289c: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x37289cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_3728a0:
    // 0x3728a0: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3728a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_3728a4:
    // 0x3728a4: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3728a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3728a8:
    // 0x3728a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3728a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3728ac:
    // 0x3728ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3728acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3728b0:
    // 0x3728b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3728b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3728b4:
    // 0x3728b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3728b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3728b8:
    // 0x3728b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3728b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3728bc:
    // 0x3728bc: 0x3e00008  jr          $ra
label_3728c0:
    if (ctx->pc == 0x3728C0u) {
        ctx->pc = 0x3728C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728BCu;
        // 0x3728c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3728C4u;
        goto label_fallthrough_0x3728bc;
    }
    ctx->pc = 0x3728BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3728C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3728BCu;
        // 0x3728c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3728BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3728bc:
    ctx->pc = 0x3728C4u;
}
