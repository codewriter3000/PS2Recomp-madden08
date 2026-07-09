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

// Function: sub_003AA720
// Address: 0x3aa720 - 0x3aa878
void sub_003AA720_0x3aa720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA720_0x3aa720");
#endif

    switch (ctx->pc) {
        case 0x3aa720u: goto label_3aa720;
        case 0x3aa724u: goto label_3aa724;
        case 0x3aa728u: goto label_3aa728;
        case 0x3aa72cu: goto label_3aa72c;
        case 0x3aa730u: goto label_3aa730;
        case 0x3aa734u: goto label_3aa734;
        case 0x3aa738u: goto label_3aa738;
        case 0x3aa73cu: goto label_3aa73c;
        case 0x3aa740u: goto label_3aa740;
        case 0x3aa744u: goto label_3aa744;
        case 0x3aa748u: goto label_3aa748;
        case 0x3aa74cu: goto label_3aa74c;
        case 0x3aa750u: goto label_3aa750;
        case 0x3aa754u: goto label_3aa754;
        case 0x3aa758u: goto label_3aa758;
        case 0x3aa75cu: goto label_3aa75c;
        case 0x3aa760u: goto label_3aa760;
        case 0x3aa764u: goto label_3aa764;
        case 0x3aa768u: goto label_3aa768;
        case 0x3aa76cu: goto label_3aa76c;
        case 0x3aa770u: goto label_3aa770;
        case 0x3aa774u: goto label_3aa774;
        case 0x3aa778u: goto label_3aa778;
        case 0x3aa77cu: goto label_3aa77c;
        case 0x3aa780u: goto label_3aa780;
        case 0x3aa784u: goto label_3aa784;
        case 0x3aa788u: goto label_3aa788;
        case 0x3aa78cu: goto label_3aa78c;
        case 0x3aa790u: goto label_3aa790;
        case 0x3aa794u: goto label_3aa794;
        case 0x3aa798u: goto label_3aa798;
        case 0x3aa79cu: goto label_3aa79c;
        case 0x3aa7a0u: goto label_3aa7a0;
        case 0x3aa7a4u: goto label_3aa7a4;
        case 0x3aa7a8u: goto label_3aa7a8;
        case 0x3aa7acu: goto label_3aa7ac;
        case 0x3aa7b0u: goto label_3aa7b0;
        case 0x3aa7b4u: goto label_3aa7b4;
        case 0x3aa7b8u: goto label_3aa7b8;
        case 0x3aa7bcu: goto label_3aa7bc;
        case 0x3aa7c0u: goto label_3aa7c0;
        case 0x3aa7c4u: goto label_3aa7c4;
        case 0x3aa7c8u: goto label_3aa7c8;
        case 0x3aa7ccu: goto label_3aa7cc;
        case 0x3aa7d0u: goto label_3aa7d0;
        case 0x3aa7d4u: goto label_3aa7d4;
        case 0x3aa7d8u: goto label_3aa7d8;
        case 0x3aa7dcu: goto label_3aa7dc;
        case 0x3aa7e0u: goto label_3aa7e0;
        case 0x3aa7e4u: goto label_3aa7e4;
        case 0x3aa7e8u: goto label_3aa7e8;
        case 0x3aa7ecu: goto label_3aa7ec;
        case 0x3aa7f0u: goto label_3aa7f0;
        case 0x3aa7f4u: goto label_3aa7f4;
        case 0x3aa7f8u: goto label_3aa7f8;
        case 0x3aa7fcu: goto label_3aa7fc;
        case 0x3aa800u: goto label_3aa800;
        case 0x3aa804u: goto label_3aa804;
        case 0x3aa808u: goto label_3aa808;
        case 0x3aa80cu: goto label_3aa80c;
        case 0x3aa810u: goto label_3aa810;
        case 0x3aa814u: goto label_3aa814;
        case 0x3aa818u: goto label_3aa818;
        case 0x3aa81cu: goto label_3aa81c;
        case 0x3aa820u: goto label_3aa820;
        case 0x3aa824u: goto label_3aa824;
        case 0x3aa828u: goto label_3aa828;
        case 0x3aa82cu: goto label_3aa82c;
        case 0x3aa830u: goto label_3aa830;
        case 0x3aa834u: goto label_3aa834;
        case 0x3aa838u: goto label_3aa838;
        case 0x3aa83cu: goto label_3aa83c;
        case 0x3aa840u: goto label_3aa840;
        case 0x3aa844u: goto label_3aa844;
        case 0x3aa848u: goto label_3aa848;
        case 0x3aa84cu: goto label_3aa84c;
        case 0x3aa850u: goto label_3aa850;
        case 0x3aa854u: goto label_3aa854;
        case 0x3aa858u: goto label_3aa858;
        case 0x3aa85cu: goto label_3aa85c;
        case 0x3aa860u: goto label_3aa860;
        case 0x3aa864u: goto label_3aa864;
        case 0x3aa868u: goto label_3aa868;
        case 0x3aa86cu: goto label_3aa86c;
        case 0x3aa870u: goto label_3aa870;
        case 0x3aa874u: goto label_3aa874;
        default: break;
    }

    ctx->pc = 0x3aa720u;

label_3aa720:
    // 0x3aa720: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3aa720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3aa724:
    // 0x3aa724: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3aa724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3aa728:
    // 0x3aa728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3aa728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3aa72c:
    // 0x3aa72c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aa730:
    // 0x3aa730: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3aa730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3aa734:
    // 0x3aa734: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3aa734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3aa738:
    // 0x3aa738: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3aa738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3aa73c:
    // 0x3aa73c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aa740:
    // 0x3aa740: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3aa740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3aa744:
    // 0x3aa744: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_3aa748:
    if (ctx->pc == 0x3AA748u) {
        ctx->pc = 0x3AA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA744u;
        // 0x3aa748: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA74Cu;
        goto label_3aa74c;
    }
    ctx->pc = 0x3AA744u;
    {
        const bool branch_taken_0x3aa744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA744u;
        // 0x3aa748: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa744) {
            ctx->pc = 0x3AA7A8u;
            goto label_3aa7a8;
        }
    }
    ctx->pc = 0x3AA74Cu;
label_3aa74c:
    // 0x3aa74c: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x3aa74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3aa750:
    // 0x3aa750: 0xc0e3d18  jal         func_38F460
label_3aa754:
    if (ctx->pc == 0x3AA754u) {
        ctx->pc = 0x3AA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA750u;
        // 0x3aa754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA758u;
        goto label_3aa758;
    }
    ctx->pc = 0x3AA750u;
    SET_GPR_U32(ctx, 31, 0x3AA758u);
    ctx->pc = 0x3AA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA750u;
    // 0x3aa754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AA750u, 0x3AA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA758u;
label_3aa758:
    // 0x3aa758: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3aa758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3aa75c:
    // 0x3aa75c: 0xc0e3d18  jal         func_38F460
label_3aa760:
    if (ctx->pc == 0x3AA760u) {
        ctx->pc = 0x3AA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA75Cu;
        // 0x3aa760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA764u;
        goto label_3aa764;
    }
    ctx->pc = 0x3AA75Cu;
    SET_GPR_U32(ctx, 31, 0x3AA764u);
    ctx->pc = 0x3AA760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA75Cu;
    // 0x3aa760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AA75Cu, 0x3AA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA764u;
label_3aa764:
    // 0x3aa764: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3aa764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3aa768:
    // 0x3aa768: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3aa76c:
    if (ctx->pc == 0x3AA76Cu) {
        ctx->pc = 0x3AA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA768u;
        // 0x3aa76c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA770u;
        goto label_3aa770;
    }
    ctx->pc = 0x3AA768u;
    {
        const bool branch_taken_0x3aa768 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA768u;
        // 0x3aa76c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa768) {
            ctx->pc = 0x3AA784u;
            goto label_3aa784;
        }
    }
    ctx->pc = 0x3AA770u;
label_3aa770:
    // 0x3aa770: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3aa770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aa774:
    // 0x3aa774: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3aa774u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3aa778:
    // 0x3aa778: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3aa778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3aa77c:
    // 0x3aa77c: 0x60f809  jalr        $v1
label_3aa780:
    if (ctx->pc == 0x3AA780u) {
        ctx->pc = 0x3AA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA77Cu;
        // 0x3aa780: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA784u;
        goto label_3aa784;
    }
    ctx->pc = 0x3AA77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AA784u);
        ctx->pc = 0x3AA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA77Cu;
        // 0x3aa780: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA77Cu, 0x3AA784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA784u;
label_3aa784:
    // 0x3aa784: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3aa784u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3aa788:
    // 0x3aa788: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3aa78c:
    if (ctx->pc == 0x3AA78Cu) {
        ctx->pc = 0x3AA790u;
        goto label_3aa790;
    }
    ctx->pc = 0x3AA788u;
    {
        const bool branch_taken_0x3aa788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa788) {
            ctx->pc = 0x3AA7A8u;
            goto label_3aa7a8;
        }
    }
    ctx->pc = 0x3AA790u;
label_3aa790:
    // 0x3aa790: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3aa790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aa794:
    // 0x3aa794: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3aa794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3aa798:
    // 0x3aa798: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3aa798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3aa79c:
    // 0x3aa79c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3aa79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3aa7a0:
    // 0x3aa7a0: 0x60f809  jalr        $v1
label_3aa7a4:
    if (ctx->pc == 0x3AA7A4u) {
        ctx->pc = 0x3AA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7A0u;
        // 0x3aa7a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7A8u;
        goto label_3aa7a8;
    }
    ctx->pc = 0x3AA7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AA7A8u);
        ctx->pc = 0x3AA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7A0u;
        // 0x3aa7a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA7A0u, 0x3AA7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AA7A8u;
label_3aa7a8:
    // 0x3aa7a8: 0xc0e4d34  jal         func_3934D0
label_3aa7ac:
    if (ctx->pc == 0x3AA7ACu) {
        ctx->pc = 0x3AA7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7A8u;
        // 0x3aa7ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7B0u;
        goto label_3aa7b0;
    }
    ctx->pc = 0x3AA7A8u;
    SET_GPR_U32(ctx, 31, 0x3AA7B0u);
    ctx->pc = 0x3AA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7A8u;
    // 0x3aa7ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3934D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3934D0u, 0x3AA7A8u, 0x3AA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7B0u;
label_3aa7b0:
    // 0x3aa7b0: 0xc0e4d54  jal         func_393550
label_3aa7b4:
    if (ctx->pc == 0x3AA7B4u) {
        ctx->pc = 0x3AA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7B0u;
        // 0x3aa7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7B8u;
        goto label_3aa7b8;
    }
    ctx->pc = 0x3AA7B0u;
    SET_GPR_U32(ctx, 31, 0x3AA7B8u);
    ctx->pc = 0x3AA7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7B0u;
    // 0x3aa7b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393550u, 0x3AA7B0u, 0x3AA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7B8u;
label_3aa7b8:
    // 0x3aa7b8: 0xc117170  jal         func_45C5C0
label_3aa7bc:
    if (ctx->pc == 0x3AA7BCu) {
        ctx->pc = 0x3AA7C0u;
        goto label_3aa7c0;
    }
    ctx->pc = 0x3AA7B8u;
    SET_GPR_U32(ctx, 31, 0x3AA7C0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AA7B8u, 0x3AA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7C0u;
label_3aa7c0:
    // 0x3aa7c0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aa7c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa7c4:
    // 0x3aa7c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3aa7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aa7c8:
    // 0x3aa7c8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x3aa7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3aa7cc:
    // 0x3aa7cc: 0xc115ce6  jal         func_457398
label_3aa7d0:
    if (ctx->pc == 0x3AA7D0u) {
        ctx->pc = 0x3AA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7CCu;
        // 0x3aa7d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7D4u;
        goto label_3aa7d4;
    }
    ctx->pc = 0x3AA7CCu;
    SET_GPR_U32(ctx, 31, 0x3AA7D4u);
    ctx->pc = 0x3AA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7CCu;
    // 0x3aa7d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AA7CCu, 0x3AA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7D4u;
label_3aa7d4:
    // 0x3aa7d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aa7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa7d8:
    // 0x3aa7d8: 0xc0e29b4  jal         func_38A6D0
label_3aa7dc:
    if (ctx->pc == 0x3AA7DCu) {
        ctx->pc = 0x3AA7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7D8u;
        // 0x3aa7dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7E0u;
        goto label_3aa7e0;
    }
    ctx->pc = 0x3AA7D8u;
    SET_GPR_U32(ctx, 31, 0x3AA7E0u);
    ctx->pc = 0x3AA7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7D8u;
    // 0x3aa7dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A6D0u, 0x3AA7D8u, 0x3AA7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7E0u;
label_3aa7e0:
    // 0x3aa7e0: 0xc117170  jal         func_45C5C0
label_3aa7e4:
    if (ctx->pc == 0x3AA7E4u) {
        ctx->pc = 0x3AA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7E0u;
        // 0x3aa7e4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7E8u;
        goto label_3aa7e8;
    }
    ctx->pc = 0x3AA7E0u;
    SET_GPR_U32(ctx, 31, 0x3AA7E8u);
    ctx->pc = 0x3AA7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7E0u;
    // 0x3aa7e4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AA7E0u, 0x3AA7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7E8u;
label_3aa7e8:
    // 0x3aa7e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aa7e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa7ec:
    // 0x3aa7ec: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x3aa7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3aa7f0:
    // 0x3aa7f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aa7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aa7f4:
    // 0x3aa7f4: 0xc115ce6  jal         func_457398
label_3aa7f8:
    if (ctx->pc == 0x3AA7F8u) {
        ctx->pc = 0x3AA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7F4u;
        // 0x3aa7f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA7FCu;
        goto label_3aa7fc;
    }
    ctx->pc = 0x3AA7F4u;
    SET_GPR_U32(ctx, 31, 0x3AA7FCu);
    ctx->pc = 0x3AA7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA7F4u;
    // 0x3aa7f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AA7F4u, 0x3AA7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA7FCu;
label_3aa7fc:
    // 0x3aa7fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3aa7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa800:
    // 0x3aa800: 0xc0e478c  jal         func_391E30
label_3aa804:
    if (ctx->pc == 0x3AA804u) {
        ctx->pc = 0x3AA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA800u;
        // 0x3aa804: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA808u;
        goto label_3aa808;
    }
    ctx->pc = 0x3AA800u;
    SET_GPR_U32(ctx, 31, 0x3AA808u);
    ctx->pc = 0x3AA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA800u;
    // 0x3aa804: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391E30u, 0x3AA800u, 0x3AA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA808u;
label_3aa808:
    // 0x3aa808: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
label_3aa80c:
    if (ctx->pc == 0x3AA80Cu) {
        ctx->pc = 0x3AA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA808u;
        // 0x3aa80c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA810u;
        goto label_3aa810;
    }
    ctx->pc = 0x3AA808u;
    {
        const bool branch_taken_0x3aa808 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AA80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA808u;
        // 0x3aa80c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa808) {
            ctx->pc = 0x3AA824u;
            goto label_3aa824;
        }
    }
    ctx->pc = 0x3AA810u;
label_3aa810:
    // 0x3aa810: 0xc0e493e  jal         func_3924F8
label_3aa814:
    if (ctx->pc == 0x3AA814u) {
        ctx->pc = 0x3AA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA810u;
        // 0x3aa814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA818u;
        goto label_3aa818;
    }
    ctx->pc = 0x3AA810u;
    SET_GPR_U32(ctx, 31, 0x3AA818u);
    ctx->pc = 0x3AA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA810u;
    // 0x3aa814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3924F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3924F8u, 0x3AA810u, 0x3AA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA818u;
label_3aa818:
    // 0x3aa818: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3aa818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3aa81c:
    // 0x3aa81c: 0xc0e4d7e  jal         func_3935F8
label_3aa820:
    if (ctx->pc == 0x3AA820u) {
        ctx->pc = 0x3AA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA81Cu;
        // 0x3aa820: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA824u;
        goto label_3aa824;
    }
    ctx->pc = 0x3AA81Cu;
    SET_GPR_U32(ctx, 31, 0x3AA824u);
    ctx->pc = 0x3AA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA81Cu;
    // 0x3aa820: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3935F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3935F8u, 0x3AA81Cu, 0x3AA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA824u;
label_3aa824:
    // 0x3aa824: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x3aa824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_3aa828:
    // 0x3aa828: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3aa828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3aa82c:
    // 0x3aa82c: 0xc0e3d10  jal         func_38F440
label_3aa830:
    if (ctx->pc == 0x3AA830u) {
        ctx->pc = 0x3AA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA82Cu;
        // 0x3aa830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA834u;
        goto label_3aa834;
    }
    ctx->pc = 0x3AA82Cu;
    SET_GPR_U32(ctx, 31, 0x3AA834u);
    ctx->pc = 0x3AA830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA82Cu;
    // 0x3aa830: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AA82Cu, 0x3AA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA834u;
label_3aa834:
    // 0x3aa834: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3aa834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3aa838:
    // 0x3aa838: 0xc0e3d10  jal         func_38F440
label_3aa83c:
    if (ctx->pc == 0x3AA83Cu) {
        ctx->pc = 0x3AA83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA838u;
        // 0x3aa83c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA840u;
        goto label_3aa840;
    }
    ctx->pc = 0x3AA838u;
    SET_GPR_U32(ctx, 31, 0x3AA840u);
    ctx->pc = 0x3AA83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA838u;
    // 0x3aa83c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AA838u, 0x3AA840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA840u;
label_3aa840:
    // 0x3aa840: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3aa840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3aa844:
    // 0x3aa844: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3aa844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3aa848:
    // 0x3aa848: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3aa848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3aa84c:
    // 0x3aa84c: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x3aa84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3aa850:
    // 0x3aa850: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x3aa850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_3aa854:
    // 0x3aa854: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x3aa854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_3aa858:
    // 0x3aa858: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3aa858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3aa85c:
    // 0x3aa85c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3aa85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3aa860:
    // 0x3aa860: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3aa860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aa864:
    // 0x3aa864: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3aa864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aa868:
    // 0x3aa868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aa86c:
    // 0x3aa86c: 0x3e00008  jr          $ra
label_3aa870:
    if (ctx->pc == 0x3AA870u) {
        ctx->pc = 0x3AA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA86Cu;
        // 0x3aa870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AA874u;
        goto label_3aa874;
    }
    ctx->pc = 0x3AA86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA86Cu;
        // 0x3aa870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA874u;
label_3aa874:
    // 0x3aa874: 0x0  nop
    ctx->pc = 0x3aa874u;
    // NOP
}
