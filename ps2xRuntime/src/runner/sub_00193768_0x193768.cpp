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

// Function: sub_00193768
// Address: 0x193768 - 0x194aa8
void sub_00193768_0x193768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193768_0x193768");
#endif

    switch (ctx->pc) {
        case 0x193788u: goto label_193788;
        case 0x19379cu: goto label_19379c;
        case 0x1937acu: goto label_1937ac;
        case 0x193818u: goto label_193818;
        case 0x19384cu: goto label_19384c;
        case 0x19386cu: goto label_19386c;
        case 0x1938d0u: goto label_1938d0;
        case 0x1938ecu: goto label_1938ec;
        case 0x19394cu: goto label_19394c;
        case 0x19396cu: goto label_19396c;
        case 0x193984u: goto label_193984;
        case 0x1939e8u: goto label_1939e8;
        case 0x193a40u: goto label_193a40;
        case 0x193a5cu: goto label_193a5c;
        case 0x193a84u: goto label_193a84;
        case 0x193aa0u: goto label_193aa0;
        case 0x193ac8u: goto label_193ac8;
        case 0x193ae4u: goto label_193ae4;
        case 0x193b0cu: goto label_193b0c;
        case 0x193b28u: goto label_193b28;
        case 0x193b50u: goto label_193b50;
        case 0x193b6cu: goto label_193b6c;
        case 0x193b94u: goto label_193b94;
        case 0x193bb0u: goto label_193bb0;
        case 0x193bc4u: goto label_193bc4;
        case 0x193be0u: goto label_193be0;
        case 0x193c08u: goto label_193c08;
        case 0x193c24u: goto label_193c24;
        case 0x193c4cu: goto label_193c4c;
        case 0x193c68u: goto label_193c68;
        case 0x193c90u: goto label_193c90;
        case 0x193cacu: goto label_193cac;
        case 0x193cd4u: goto label_193cd4;
        case 0x193cf0u: goto label_193cf0;
        case 0x193d18u: goto label_193d18;
        case 0x193d34u: goto label_193d34;
        case 0x193d54u: goto label_193d54;
        case 0x193db0u: goto label_193db0;
        case 0x193dccu: goto label_193dcc;
        case 0x193df8u: goto label_193df8;
        case 0x193e40u: goto label_193e40;
        case 0x193e4cu: goto label_193e4c;
        case 0x193e74u: goto label_193e74;
        case 0x193eb8u: goto label_193eb8;
        case 0x193ed4u: goto label_193ed4;
        case 0x193efcu: goto label_193efc;
        case 0x193f48u: goto label_193f48;
        case 0x193f54u: goto label_193f54;
        case 0x193f7cu: goto label_193f7c;
        case 0x193fc0u: goto label_193fc0;
        case 0x193fe8u: goto label_193fe8;
        case 0x194048u: goto label_194048;
        case 0x194068u: goto label_194068;
        case 0x194088u: goto label_194088;
        case 0x1940a8u: goto label_1940a8;
        case 0x19410cu: goto label_19410c;
        case 0x194134u: goto label_194134;
        case 0x194140u: goto label_194140;
        case 0x194164u: goto label_194164;
        case 0x19417cu: goto label_19417c;
        case 0x1941a4u: goto label_1941a4;
        case 0x1941b0u: goto label_1941b0;
        case 0x1941d4u: goto label_1941d4;
        case 0x194228u: goto label_194228;
        case 0x194250u: goto label_194250;
        case 0x1942ecu: goto label_1942ec;
        case 0x194328u: goto label_194328;
        case 0x19433cu: goto label_19433c;
        case 0x194354u: goto label_194354;
        case 0x19439cu: goto label_19439c;
        case 0x1943ccu: goto label_1943cc;
        case 0x1943fcu: goto label_1943fc;
        case 0x194448u: goto label_194448;
        case 0x194464u: goto label_194464;
        case 0x19449cu: goto label_19449c;
        case 0x1944ccu: goto label_1944cc;
        case 0x1944fcu: goto label_1944fc;
        case 0x194530u: goto label_194530;
        case 0x19456cu: goto label_19456c;
        case 0x1945b0u: goto label_1945b0;
        case 0x1945c8u: goto label_1945c8;
        case 0x194614u: goto label_194614;
        case 0x194658u: goto label_194658;
        case 0x194670u: goto label_194670;
        case 0x1946c0u: goto label_1946c0;
        case 0x194700u: goto label_194700;
        case 0x194750u: goto label_194750;
        case 0x194768u: goto label_194768;
        case 0x1947e4u: goto label_1947e4;
        case 0x194804u: goto label_194804;
        case 0x194824u: goto label_194824;
        case 0x194844u: goto label_194844;
        case 0x1948a4u: goto label_1948a4;
        case 0x1948b8u: goto label_1948b8;
        case 0x1948d0u: goto label_1948d0;
        case 0x19491cu: goto label_19491c;
        case 0x194950u: goto label_194950;
        case 0x1949acu: goto label_1949ac;
        case 0x1949bcu: goto label_1949bc;
        case 0x1949d8u: goto label_1949d8;
        case 0x1949f0u: goto label_1949f0;
        case 0x194a48u: goto label_194a48;
        case 0x194a5cu: goto label_194a5c;
        case 0x194a74u: goto label_194a74;
        default: break;
    }

    ctx->pc = 0x193768u;

label_193768:
    // 0x193768: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19376c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19376cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193770: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193774: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193778: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193778u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19377c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19377cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193780: 0xc065f4e  jal         func_197D38
    ctx->pc = 0x193780u;
    SET_GPR_U32(ctx, 31, 0x193788u);
    ctx->pc = 0x193784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193780u;
    // 0x193784: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197D38u, 0x193780u, 0x193788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193788u;
label_193788:
    // 0x193788: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x193788u;
    {
        const bool branch_taken_0x193788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193788) {
            ctx->pc = 0x19378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193788u;
            // 0x19378c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1937D0u;
            goto label_1937d0;
        }
    }
    ctx->pc = 0x193790u;
    // 0x193790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193794: 0xc064dc6  jal         func_193718
    ctx->pc = 0x193794u;
    SET_GPR_U32(ctx, 31, 0x19379Cu);
    ctx->pc = 0x193798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193794u;
    // 0x193798: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x193718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193718u, 0x193794u, 0x19379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19379Cu;
label_19379c:
    // 0x19379c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x19379Cu;
    {
        const bool branch_taken_0x19379c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1937A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19379Cu;
        // 0x1937a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19379c) {
            ctx->pc = 0x1937D0u;
            goto label_1937d0;
        }
    }
    ctx->pc = 0x1937A4u;
    // 0x1937a4: 0xc064a12  jal         func_192848
    ctx->pc = 0x1937A4u;
    SET_GPR_U32(ctx, 31, 0x1937ACu);
    ctx->pc = 0x1937A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937A4u;
    // 0x1937a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192848u, 0x1937A4u, 0x1937ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937ACu;
label_1937ac:
    // 0x1937ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1937ACu;
    {
        const bool branch_taken_0x1937ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1937B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937ACu;
        // 0x1937b0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1937ac) {
            ctx->pc = 0x1937C4u;
            goto label_1937c4;
        }
    }
    ctx->pc = 0x1937B4u;
    // 0x1937b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1937B4u;
    {
        const bool branch_taken_0x1937b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1937B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937B4u;
        // 0x1937b8: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1937b4) {
            ctx->pc = 0x1937C4u;
            goto label_1937c4;
        }
    }
    ctx->pc = 0x1937BCu;
    // 0x1937bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1937bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1937c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1937c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1937c4:
    // 0x1937c4: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x1937c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1937c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1937c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1937ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1937d0:
    // 0x1937d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1937d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1937d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1937d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1937d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1937D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1937DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937D8u;
        // 0x1937dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1937D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1937E0u;
    // 0x1937e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1937e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1937e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1937e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1937e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1937e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1937ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1937ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1937f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1937f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1937f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1937f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1937f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1937fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1937fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193800: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x193800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193804: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x193804u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x193808: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x193808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x19380c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19380cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193810: 0xc06498e  jal         func_192638
    ctx->pc = 0x193810u;
    SET_GPR_U32(ctx, 31, 0x193818u);
    ctx->pc = 0x193814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193810u;
    // 0x193814: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193810u, 0x193818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193818u;
label_193818:
    // 0x193818: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x193818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19381c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19381cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193820: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x193820u;
    {
        const bool branch_taken_0x193820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193820u;
        // 0x193824: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193820) {
            ctx->pc = 0x193888u;
            goto label_193888;
        }
    }
    ctx->pc = 0x193828u;
    // 0x193828: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x193828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19382c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19382cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x193830: 0x24a55ab8  addiu       $a1, $a1, 0x5AB8
    ctx->pc = 0x193830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23224));
    // 0x193834: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193838: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x193838u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19383c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x193844u;
    SET_GPR_U32(ctx, 31, 0x19384Cu);
    ctx->pc = 0x193848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193844u;
    // 0x193848: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x193844u, 0x19384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19384Cu;
label_19384c:
    // 0x19384c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19384cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193850: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x193850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x193854: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193854u;
    {
        const bool branch_taken_0x193854 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x193854) {
            ctx->pc = 0x193864u;
            goto label_193864;
        }
    }
    ctx->pc = 0x19385Cu;
    // 0x19385c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19385cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193860: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x193860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193864:
    // 0x193864: 0xc06498e  jal         func_192638
    ctx->pc = 0x193864u;
    SET_GPR_U32(ctx, 31, 0x19386Cu);
    ctx->pc = 0x193868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193864u;
    // 0x193868: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193864u, 0x19386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19386Cu;
label_19386c:
    // 0x19386c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x19386cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193870: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193870u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193874: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x193874u;
    {
        const bool branch_taken_0x193874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193874u;
        // 0x193878: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193874) {
            ctx->pc = 0x193888u;
            goto label_193888;
        }
    }
    ctx->pc = 0x19387Cu;
    // 0x19387c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193880: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x193880u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x193884: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_193888:
    // 0x193888: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x193888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19388c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19388cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x193890: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x193890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193894: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x193894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193898: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19389c: 0x3e00008  jr          $ra
    ctx->pc = 0x19389Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1938A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19389Cu;
        // 0x1938a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19389Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1938A4u;
    // 0x1938a4: 0x0  nop
    ctx->pc = 0x1938a4u;
    // NOP
    // 0x1938a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1938a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1938ac: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1938acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1938b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1938b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1938b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1938b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1938b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1938b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1938bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1938bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1938c0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1938c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1938c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1938c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1938c8: 0xc06498e  jal         func_192638
    ctx->pc = 0x1938C8u;
    SET_GPR_U32(ctx, 31, 0x1938D0u);
    ctx->pc = 0x1938CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1938C8u;
    // 0x1938cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1938C8u, 0x1938D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1938D0u;
label_1938d0:
    // 0x1938d0: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1938d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1938d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1938d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1938d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1938D8u;
    {
        const bool branch_taken_0x1938d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1938d8) {
            ctx->pc = 0x1938DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1938D8u;
            // 0x1938dc: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1938FCu;
            goto label_1938fc;
        }
    }
    ctx->pc = 0x1938E0u;
    // 0x1938e0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1938e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1938e4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1938E4u;
    SET_GPR_U32(ctx, 31, 0x1938ECu);
    ctx->pc = 0x1938E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1938E4u;
    // 0x1938e8: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1938E4u, 0x1938ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1938ECu;
label_1938ec:
    // 0x1938ec: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x1938ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1938f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1938f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1938f4: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x1938f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1938f8: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x1938f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
label_1938fc:
    // 0x1938fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1938fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193900: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193904: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193908: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19390c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19390cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193910: 0x3e00008  jr          $ra
    ctx->pc = 0x193910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193910u;
        // 0x193914: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193918u;
    // 0x193918: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x193918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19391c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19391cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x193920: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x193920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193924: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x193924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193928: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x193928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19392c: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x19392cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x193930: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x193930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x193934: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x193934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x193938: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x193938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x19393c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19393cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193940: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x193940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193944: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193944u;
    SET_GPR_U32(ctx, 31, 0x19394Cu);
    ctx->pc = 0x193948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193944u;
    // 0x193948: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193944u, 0x19394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19394Cu;
label_19394c:
    // 0x19394c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x19394cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x193950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x193954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193958: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x193958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19395c: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x19395Cu;
    {
        const bool branch_taken_0x19395c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19395c) {
            ctx->pc = 0x193960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19395Cu;
            // 0x193960: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193994u;
            goto label_193994;
        }
    }
    ctx->pc = 0x193964u;
    // 0x193964: 0xc06498e  jal         func_192638
    ctx->pc = 0x193964u;
    SET_GPR_U32(ctx, 31, 0x19396Cu);
    ctx->pc = 0x193968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193964u;
    // 0x193968: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193964u, 0x19396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19396Cu;
label_19396c:
    // 0x19396c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x19396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x193970: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193970u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193974: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x193974u;
    {
        const bool branch_taken_0x193974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193974) {
            ctx->pc = 0x193978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193974u;
            // 0x193978: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193994u;
            goto label_193994;
        }
    }
    ctx->pc = 0x19397Cu;
    // 0x19397c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19397Cu;
    SET_GPR_U32(ctx, 31, 0x193984u);
    ctx->pc = 0x193980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19397Cu;
    // 0x193980: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19397Cu, 0x193984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193984u;
label_193984:
    // 0x193984: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193988: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19398c: 0x38720001  xori        $s2, $v1, 0x1
    ctx->pc = 0x19398cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193990: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x193990u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_193994:
    // 0x193994: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193998: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x193998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19399c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19399cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1939a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1939a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1939a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1939a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1939a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1939a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1939ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1939ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1939B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1939ACu;
        // 0x1939b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1939ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1939B4u;
    // 0x1939b4: 0x0  nop
    ctx->pc = 0x1939b4u;
    // NOP
    // 0x1939b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1939b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1939bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1939bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1939c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1939c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1939c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1939c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1939c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1939c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1939cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1939ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1939d0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1939d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1939d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1939d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1939d8: 0x144300e3  bne         $v0, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1939D8u;
    {
        const bool branch_taken_0x1939d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1939DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1939D8u;
        // 0x1939dc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1939d8) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x1939E0u;
    // 0x1939e0: 0xc06498e  jal         func_192638
    ctx->pc = 0x1939E0u;
    SET_GPR_U32(ctx, 31, 0x1939E8u);
    ctx->pc = 0x1939E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939E0u;
    // 0x1939e4: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1939E0u, 0x1939E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939E8u;
label_1939e8:
    // 0x1939e8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1939e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1939ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1939ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1939f0: 0x546000de  bnel        $v1, $zero, . + 4 + (0xDE << 2)
    ctx->pc = 0x1939F0u;
    {
        const bool branch_taken_0x1939f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1939f0) {
            ctx->pc = 0x1939F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1939F0u;
            // 0x1939f4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x1939F8u;
    // 0x1939f8: 0x8f83d6d8  lw          $v1, -0x2928($gp)
    ctx->pc = 0x1939f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1939fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1939fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x193a00: 0x144000d9  bnez        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x193A00u;
    {
        const bool branch_taken_0x193a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A00u;
        // 0x193a04: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a00) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x193A08u;
    // 0x193a08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x193a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x193a0c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x193a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193a10: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x193a10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x193a14: 0x106000d4  beqz        $v1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x193A14u;
    {
        const bool branch_taken_0x193a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A14u;
        // 0x193a18: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a14) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x193A1Cu;
    // 0x193a1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x193a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x193a20: 0x24425b00  addiu       $v0, $v0, 0x5B00
    ctx->pc = 0x193a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23296));
    // 0x193a24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x193a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x193a28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x193a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x193a2c: 0x800008  jr          $a0
    ctx->pc = 0x193A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x193A34u: goto label_193a34;
            case 0x193A78u: goto label_193a78;
            case 0x193ABCu: goto label_193abc;
            case 0x193B00u: goto label_193b00;
            case 0x193B44u: goto label_193b44;
            case 0x193B88u: goto label_193b88;
            case 0x193BB8u: goto label_193bb8;
            case 0x193BFCu: goto label_193bfc;
            case 0x193C40u: goto label_193c40;
            case 0x193C84u: goto label_193c84;
            case 0x193CC8u: goto label_193cc8;
            case 0x193D0Cu: goto label_193d0c;
            case 0x193D68u: goto label_193d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193A2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x193A34u;
label_193a34:
    // 0x193a34: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x193a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x193a38: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A38u;
    SET_GPR_U32(ctx, 31, 0x193A40u);
    ctx->pc = 0x193A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A38u;
    // 0x193a3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A38u, 0x193A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A40u;
label_193a40:
    // 0x193a40: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193a44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a48: 0x546000c8  bnel        $v1, $zero, . + 4 + (0xC8 << 2)
    ctx->pc = 0x193A48u;
    {
        const bool branch_taken_0x193a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a48) {
            ctx->pc = 0x193A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A48u;
            // 0x193a4c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A50u;
    // 0x193a50: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a54: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A54u;
    SET_GPR_U32(ctx, 31, 0x193A5Cu);
    ctx->pc = 0x193A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A54u;
    // 0x193a58: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A54u, 0x193A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A5Cu;
label_193a5c:
    // 0x193a5c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193a60: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a64: 0x546000c1  bnel        $v1, $zero, . + 4 + (0xC1 << 2)
    ctx->pc = 0x193A64u;
    {
        const bool branch_taken_0x193a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a64) {
            ctx->pc = 0x193A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A64u;
            // 0x193a68: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A6Cu;
    // 0x193a6c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a70: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x193A70u;
    {
        const bool branch_taken_0x193a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A70u;
        // 0x193a74: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a70) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193A78u;
label_193a78:
    // 0x193a78: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x193a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x193a7c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A7Cu;
    SET_GPR_U32(ctx, 31, 0x193A84u);
    ctx->pc = 0x193A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A7Cu;
    // 0x193a80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A7Cu, 0x193A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A84u;
label_193a84:
    // 0x193a84: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193a88: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a8c: 0x546000b7  bnel        $v1, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x193A8Cu;
    {
        const bool branch_taken_0x193a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a8c) {
            ctx->pc = 0x193A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A8Cu;
            // 0x193a90: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A94u;
    // 0x193a94: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a98: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A98u;
    SET_GPR_U32(ctx, 31, 0x193AA0u);
    ctx->pc = 0x193A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A98u;
    // 0x193a9c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A98u, 0x193AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AA0u;
label_193aa0:
    // 0x193aa0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193aa4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193aa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193aa8: 0x546000b0  bnel        $v1, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x193AA8u;
    {
        const bool branch_taken_0x193aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193aa8) {
            ctx->pc = 0x193AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AA8u;
            // 0x193aac: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AB0u;
    // 0x193ab0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ab4: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x193AB4u;
    {
        const bool branch_taken_0x193ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193AB4u;
        // 0x193ab8: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ab4) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193ABCu;
label_193abc:
    // 0x193abc: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x193abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x193ac0: 0xc06498e  jal         func_192638
    ctx->pc = 0x193AC0u;
    SET_GPR_U32(ctx, 31, 0x193AC8u);
    ctx->pc = 0x193AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AC0u;
    // 0x193ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193AC0u, 0x193AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AC8u;
label_193ac8:
    // 0x193ac8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193acc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193accu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193ad0: 0x546000a6  bnel        $v1, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x193AD0u;
    {
        const bool branch_taken_0x193ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193ad0) {
            ctx->pc = 0x193AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AD0u;
            // 0x193ad4: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AD8u;
    // 0x193ad8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193adc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193ADCu;
    SET_GPR_U32(ctx, 31, 0x193AE4u);
    ctx->pc = 0x193AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193ADCu;
    // 0x193ae0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193ADCu, 0x193AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AE4u;
label_193ae4:
    // 0x193ae4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193ae8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ae8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193aec: 0x5460009f  bnel        $v1, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x193AECu;
    {
        const bool branch_taken_0x193aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193aec) {
            ctx->pc = 0x193AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AECu;
            // 0x193af0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AF4u;
    // 0x193af4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193af4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193af8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x193AF8u;
    {
        const bool branch_taken_0x193af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193AF8u;
        // 0x193afc: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193af8) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B00u;
label_193b00:
    // 0x193b00: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x193b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x193b04: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B04u;
    SET_GPR_U32(ctx, 31, 0x193B0Cu);
    ctx->pc = 0x193B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B04u;
    // 0x193b08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B04u, 0x193B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B0Cu;
label_193b0c:
    // 0x193b0c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193b10: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b14: 0x54600095  bnel        $v1, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x193B14u;
    {
        const bool branch_taken_0x193b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b14) {
            ctx->pc = 0x193B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B14u;
            // 0x193b18: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B1Cu;
    // 0x193b1c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b20: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B20u;
    SET_GPR_U32(ctx, 31, 0x193B28u);
    ctx->pc = 0x193B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B20u;
    // 0x193b24: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B20u, 0x193B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B28u;
label_193b28:
    // 0x193b28: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193b2c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b30: 0x5460008e  bnel        $v1, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x193B30u;
    {
        const bool branch_taken_0x193b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b30) {
            ctx->pc = 0x193B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B30u;
            // 0x193b34: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B38u;
    // 0x193b38: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b3c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x193B3Cu;
    {
        const bool branch_taken_0x193b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B3Cu;
        // 0x193b40: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193b3c) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B44u;
label_193b44:
    // 0x193b44: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x193b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x193b48: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B48u;
    SET_GPR_U32(ctx, 31, 0x193B50u);
    ctx->pc = 0x193B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B48u;
    // 0x193b4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B48u, 0x193B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B50u;
label_193b50:
    // 0x193b50: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193b54: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b58: 0x54600084  bnel        $v1, $zero, . + 4 + (0x84 << 2)
    ctx->pc = 0x193B58u;
    {
        const bool branch_taken_0x193b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b58) {
            ctx->pc = 0x193B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B58u;
            // 0x193b5c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B60u;
    // 0x193b60: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b64: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B64u;
    SET_GPR_U32(ctx, 31, 0x193B6Cu);
    ctx->pc = 0x193B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B64u;
    // 0x193b68: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B64u, 0x193B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B6Cu;
label_193b6c:
    // 0x193b6c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193b70: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b74: 0x5460007d  bnel        $v1, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x193B74u;
    {
        const bool branch_taken_0x193b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b74) {
            ctx->pc = 0x193B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B74u;
            // 0x193b78: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B7Cu;
    // 0x193b7c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b80: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x193B80u;
    {
        const bool branch_taken_0x193b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B80u;
        // 0x193b84: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193b80) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B88u;
label_193b88:
    // 0x193b88: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x193b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x193b8c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B8Cu;
    SET_GPR_U32(ctx, 31, 0x193B94u);
    ctx->pc = 0x193B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B8Cu;
    // 0x193b90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B8Cu, 0x193B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B94u;
label_193b94:
    // 0x193b94: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x193b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x193b98: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b9c: 0x54600073  bnel        $v1, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x193B9Cu;
    {
        const bool branch_taken_0x193b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b9c) {
            ctx->pc = 0x193BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B9Cu;
            // 0x193ba0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BA4u;
    // 0x193ba4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ba8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BA8u;
    SET_GPR_U32(ctx, 31, 0x193BB0u);
    ctx->pc = 0x193BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BA8u;
    // 0x193bac: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BA8u, 0x193BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BB0u;
label_193bb0:
    // 0x193bb0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x193BB0u;
    {
        const bool branch_taken_0x193bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BB0u;
        // 0x193bb4: 0x8e03002c  lw          $v1, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bb0) {
            ctx->pc = 0x193D58u;
            goto label_193d58;
        }
    }
    ctx->pc = 0x193BB8u;
label_193bb8:
    // 0x193bb8: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x193bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x193bbc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BBCu;
    SET_GPR_U32(ctx, 31, 0x193BC4u);
    ctx->pc = 0x193BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BBCu;
    // 0x193bc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BBCu, 0x193BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BC4u;
label_193bc4:
    // 0x193bc4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193bc8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193bc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193bcc: 0x54600067  bnel        $v1, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x193BCCu;
    {
        const bool branch_taken_0x193bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193bcc) {
            ctx->pc = 0x193BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193BCCu;
            // 0x193bd0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BD4u;
    // 0x193bd4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193bd8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BD8u;
    SET_GPR_U32(ctx, 31, 0x193BE0u);
    ctx->pc = 0x193BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BD8u;
    // 0x193bdc: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BD8u, 0x193BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BE0u;
label_193be0:
    // 0x193be0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193be4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193be4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193be8: 0x54600060  bnel        $v1, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x193BE8u;
    {
        const bool branch_taken_0x193be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193be8) {
            ctx->pc = 0x193BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193BE8u;
            // 0x193bec: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BF0u;
    // 0x193bf0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193bf4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x193BF4u;
    {
        const bool branch_taken_0x193bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BF4u;
        // 0x193bf8: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bf4) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193BFCu;
label_193bfc:
    // 0x193bfc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x193bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x193c00: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C00u;
    SET_GPR_U32(ctx, 31, 0x193C08u);
    ctx->pc = 0x193C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C00u;
    // 0x193c04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C00u, 0x193C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C08u;
label_193c08:
    // 0x193c08: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c0c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c10: 0x54600056  bnel        $v1, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x193C10u;
    {
        const bool branch_taken_0x193c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c10) {
            ctx->pc = 0x193C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C10u;
            // 0x193c14: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C18u;
    // 0x193c18: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c1c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C1Cu;
    SET_GPR_U32(ctx, 31, 0x193C24u);
    ctx->pc = 0x193C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C1Cu;
    // 0x193c20: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C1Cu, 0x193C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C24u;
label_193c24:
    // 0x193c24: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193c28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c2c: 0x5460004f  bnel        $v1, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x193C2Cu;
    {
        const bool branch_taken_0x193c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c2c) {
            ctx->pc = 0x193C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C2Cu;
            // 0x193c30: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C34u;
    // 0x193c34: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c38: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x193C38u;
    {
        const bool branch_taken_0x193c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C38u;
        // 0x193c3c: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c38) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193C40u;
label_193c40:
    // 0x193c40: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x193c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x193c44: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C44u;
    SET_GPR_U32(ctx, 31, 0x193C4Cu);
    ctx->pc = 0x193C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C44u;
    // 0x193c48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C44u, 0x193C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C4Cu;
label_193c4c:
    // 0x193c4c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c54: 0x54600045  bnel        $v1, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x193C54u;
    {
        const bool branch_taken_0x193c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c54) {
            ctx->pc = 0x193C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C54u;
            // 0x193c58: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C5Cu;
    // 0x193c5c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c60: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C60u;
    SET_GPR_U32(ctx, 31, 0x193C68u);
    ctx->pc = 0x193C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C60u;
    // 0x193c64: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C60u, 0x193C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C68u;
label_193c68:
    // 0x193c68: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193c6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c70: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x193C70u;
    {
        const bool branch_taken_0x193c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c70) {
            ctx->pc = 0x193C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C70u;
            // 0x193c74: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C78u;
    // 0x193c78: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c7c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x193C7Cu;
    {
        const bool branch_taken_0x193c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C7Cu;
        // 0x193c80: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c7c) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193C84u;
label_193c84:
    // 0x193c84: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x193c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x193c88: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C88u;
    SET_GPR_U32(ctx, 31, 0x193C90u);
    ctx->pc = 0x193C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C88u;
    // 0x193c8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C88u, 0x193C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C90u;
label_193c90:
    // 0x193c90: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c98: 0x54600034  bnel        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x193C98u;
    {
        const bool branch_taken_0x193c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c98) {
            ctx->pc = 0x193C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C98u;
            // 0x193c9c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CA0u;
    // 0x193ca0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ca4: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CA4u;
    SET_GPR_U32(ctx, 31, 0x193CACu);
    ctx->pc = 0x193CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CA4u;
    // 0x193ca8: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CA4u, 0x193CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CACu;
label_193cac:
    // 0x193cac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193cb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cb4: 0x5460002d  bnel        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x193CB4u;
    {
        const bool branch_taken_0x193cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cb4) {
            ctx->pc = 0x193CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CB4u;
            // 0x193cb8: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CBCu;
    // 0x193cbc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193cc0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x193CC0u;
    {
        const bool branch_taken_0x193cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CC0u;
        // 0x193cc4: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193cc0) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193CC8u;
label_193cc8:
    // 0x193cc8: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x193cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x193ccc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CCCu;
    SET_GPR_U32(ctx, 31, 0x193CD4u);
    ctx->pc = 0x193CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CCCu;
    // 0x193cd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CCCu, 0x193CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CD4u;
label_193cd4:
    // 0x193cd4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193cd8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cdc: 0x54600023  bnel        $v1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x193CDCu;
    {
        const bool branch_taken_0x193cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cdc) {
            ctx->pc = 0x193CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CDCu;
            // 0x193ce0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CE4u;
    // 0x193ce4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ce8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CE8u;
    SET_GPR_U32(ctx, 31, 0x193CF0u);
    ctx->pc = 0x193CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CE8u;
    // 0x193cec: 0x24040043  addiu       $a0, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CE8u, 0x193CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CF0u;
label_193cf0:
    // 0x193cf0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193cf4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cf8: 0x5460001c  bnel        $v1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x193CF8u;
    {
        const bool branch_taken_0x193cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cf8) {
            ctx->pc = 0x193CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CF8u;
            // 0x193cfc: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D00u;
    // 0x193d00: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x193D04u;
    {
        const bool branch_taken_0x193d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D04u;
        // 0x193d08: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d04) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193D0Cu;
label_193d0c:
    // 0x193d0c: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x193d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x193d10: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D10u;
    SET_GPR_U32(ctx, 31, 0x193D18u);
    ctx->pc = 0x193D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193D10u;
    // 0x193d14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D10u, 0x193D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D18u;
label_193d18:
    // 0x193d18: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193d1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d20: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x193D20u;
    {
        const bool branch_taken_0x193d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193d20) {
            ctx->pc = 0x193D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193D20u;
            // 0x193d24: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D28u;
    // 0x193d28: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d2c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D2Cu;
    SET_GPR_U32(ctx, 31, 0x193D34u);
    ctx->pc = 0x193D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193D2Cu;
    // 0x193d30: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D2Cu, 0x193D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D34u;
label_193d34:
    // 0x193d34: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193d38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d3c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x193D3Cu;
    {
        const bool branch_taken_0x193d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193d3c) {
            ctx->pc = 0x193D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193D3Cu;
            // 0x193d40: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D44u;
    // 0x193d44: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d48: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x193d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_193d4c:
    // 0x193d4c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D4Cu;
    SET_GPR_U32(ctx, 31, 0x193D54u);
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D4Cu, 0x193D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D54u;
label_193d54:
    // 0x193d54: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x193d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_193d58:
    // 0x193d58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d5c: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x193d5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193d60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193D60u;
    {
        const bool branch_taken_0x193d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D60u;
        // 0x193d64: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d60) {
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D68u;
label_193d68:
    // 0x193d68: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x193d68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_193d6c:
    // 0x193d6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193d70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193d74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193d78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193d80: 0x3e00008  jr          $ra
    ctx->pc = 0x193D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D80u;
        // 0x193d84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193D88u;
    // 0x193d88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193d8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193d90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193d98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x193d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193da0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193da0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193da8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193DA8u;
    SET_GPR_U32(ctx, 31, 0x193DB0u);
    ctx->pc = 0x193DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DA8u;
    // 0x193dac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193DA8u, 0x193DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DB0u;
label_193db0:
    // 0x193db0: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x193db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x193db4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193db8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x193DB8u;
    {
        const bool branch_taken_0x193db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DB8u;
        // 0x193dbc: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193db8) {
            ctx->pc = 0x193DE0u;
            goto label_193de0;
        }
    }
    ctx->pc = 0x193DC0u;
    // 0x193dc0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193dc4: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193DC4u;
    SET_GPR_U32(ctx, 31, 0x193DCCu);
    ctx->pc = 0x193DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DC4u;
    // 0x193dc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193DC4u, 0x193DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DCCu;
label_193dcc:
    // 0x193dcc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x193dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x193dd0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193dd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x193DD4u;
    {
        const bool branch_taken_0x193dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DD4u;
        // 0x193dd8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193dd4) {
            ctx->pc = 0x193E00u;
            goto label_193e00;
        }
    }
    ctx->pc = 0x193DDCu;
    // 0x193ddc: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x193ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_193de0:
    // 0x193de0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193de4: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x193de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x193de8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193dec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193df0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193DF0u;
    SET_GPR_U32(ctx, 31, 0x193DF8u);
    ctx->pc = 0x193DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DF0u;
    // 0x193df4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193DF0u, 0x193DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DF8u;
label_193df8:
    // 0x193df8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x193df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193dfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x193dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_193e00:
    // 0x193e00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193e04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193e08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193e10: 0x3e00008  jr          $ra
    ctx->pc = 0x193E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E10u;
        // 0x193e14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193E18u;
    // 0x193e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193e1c: 0x3c056166  lui         $a1, 0x6166
    ctx->pc = 0x193e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24934 << 16));
    // 0x193e20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193e24: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x193e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x193e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193e30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193e34: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193e38: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193E38u;
    SET_GPR_U32(ctx, 31, 0x193E40u);
    ctx->pc = 0x193E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E38u;
    // 0x193e3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193E38u, 0x193E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E40u;
label_193e40:
    // 0x193e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e44: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193E44u;
    SET_GPR_U32(ctx, 31, 0x193E4Cu);
    ctx->pc = 0x193E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E44u;
    // 0x193e48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193E44u, 0x193E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E4Cu;
label_193e4c:
    // 0x193e4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193e50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193e50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193e54: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193E54u;
    {
        const bool branch_taken_0x193e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E54u;
        // 0x193e58: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193e54) {
            ctx->pc = 0x193E78u;
            goto label_193e78;
        }
    }
    ctx->pc = 0x193E5Cu;
    // 0x193e5c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193e5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e60: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x193e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x193e64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193e68: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193e6c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193E6Cu;
    SET_GPR_U32(ctx, 31, 0x193E74u);
    ctx->pc = 0x193E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193E6Cu;
    // 0x193e70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193E6Cu, 0x193E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193E74u;
label_193e74:
    // 0x193e74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193e78:
    // 0x193e78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193e7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193e80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193e84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193e88: 0x3e00008  jr          $ra
    ctx->pc = 0x193E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E88u;
        // 0x193e8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193E90u;
    // 0x193e90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193e94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193e98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193e9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193e9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ea0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193ea4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x193ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x193ea8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193eb0: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193EB0u;
    SET_GPR_U32(ctx, 31, 0x193EB8u);
    ctx->pc = 0x193EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EB0u;
    // 0x193eb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193EB0u, 0x193EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EB8u;
label_193eb8:
    // 0x193eb8: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x193eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x193ebc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ebcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193ec0: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x193EC0u;
    {
        const bool branch_taken_0x193ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EC0u;
        // 0x193ec4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ec0) {
            ctx->pc = 0x193F04u;
            goto label_193f04;
        }
    }
    ctx->pc = 0x193EC8u;
    // 0x193ec8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ecc: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193ECCu;
    SET_GPR_U32(ctx, 31, 0x193ED4u);
    ctx->pc = 0x193ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193ECCu;
    // 0x193ed0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193ECCu, 0x193ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193ED4u;
label_193ed4:
    // 0x193ed4: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x193ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x193ed8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ed8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193edc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193EDCu;
    {
        const bool branch_taken_0x193edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193EDCu;
        // 0x193ee0: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193edc) {
            ctx->pc = 0x193F00u;
            goto label_193f00;
        }
    }
    ctx->pc = 0x193EE4u;
    // 0x193ee4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ee8: 0x24050099  addiu       $a1, $zero, 0x99
    ctx->pc = 0x193ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
    // 0x193eec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193ef0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193ef4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193EF4u;
    SET_GPR_U32(ctx, 31, 0x193EFCu);
    ctx->pc = 0x193EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193EF4u;
    // 0x193ef8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193EF4u, 0x193EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193EFCu;
label_193efc:
    // 0x193efc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x193efcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193f00:
    // 0x193f00: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x193f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_193f04:
    // 0x193f04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193f08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193f08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193f0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193f0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193f14: 0x3e00008  jr          $ra
    ctx->pc = 0x193F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F14u;
        // 0x193f18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193F1Cu;
    // 0x193f1c: 0x0  nop
    ctx->pc = 0x193f1cu;
    // NOP
    // 0x193f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193f24: 0x3c056263  lui         $a1, 0x6263
    ctx->pc = 0x193f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25187 << 16));
    // 0x193f28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193f2c: 0x34a56173  ori         $a1, $a1, 0x6173
    ctx->pc = 0x193f2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    // 0x193f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x193f3c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x193f40: 0xc064a88  jal         func_192A20
    ctx->pc = 0x193F40u;
    SET_GPR_U32(ctx, 31, 0x193F48u);
    ctx->pc = 0x193F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F40u;
    // 0x193f44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x193F40u, 0x193F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F48u;
label_193f48:
    // 0x193f48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f4c: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193F4Cu;
    SET_GPR_U32(ctx, 31, 0x193F54u);
    ctx->pc = 0x193F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F4Cu;
    // 0x193f50: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193F4Cu, 0x193F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F54u;
label_193f54:
    // 0x193f54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193f58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193f58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193f5c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193F5Cu;
    {
        const bool branch_taken_0x193f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F5Cu;
        // 0x193f60: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193f5c) {
            ctx->pc = 0x193F80u;
            goto label_193f80;
        }
    }
    ctx->pc = 0x193F64u;
    // 0x193f64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f68: 0x2405009a  addiu       $a1, $zero, 0x9A
    ctx->pc = 0x193f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
    // 0x193f6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193f70: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193f74: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193F74u;
    SET_GPR_U32(ctx, 31, 0x193F7Cu);
    ctx->pc = 0x193F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193F74u;
    // 0x193f78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193F74u, 0x193F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193F7Cu;
label_193f7c:
    // 0x193f7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x193f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193f80:
    // 0x193f80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193f84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193f88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193f90: 0x3e00008  jr          $ra
    ctx->pc = 0x193F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193F90u;
        // 0x193f94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193F98u;
    // 0x193f98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193f9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193fa0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193fa4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x193fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193fac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x193facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x193fb0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193fb8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193FB8u;
    SET_GPR_U32(ctx, 31, 0x193FC0u);
    ctx->pc = 0x193FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193FB8u;
    // 0x193fbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193FB8u, 0x193FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193FC0u;
label_193fc0:
    // 0x193fc0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x193fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x193fc4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193fc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193fc8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193FC8u;
    {
        const bool branch_taken_0x193fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FC8u;
        // 0x193fcc: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fc8) {
            ctx->pc = 0x193FECu;
            goto label_193fec;
        }
    }
    ctx->pc = 0x193FD0u;
    // 0x193fd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fd4: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x193fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x193fd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193fdc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193fe0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193FE0u;
    SET_GPR_U32(ctx, 31, 0x193FE8u);
    ctx->pc = 0x193FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193FE0u;
    // 0x193fe4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193FE0u, 0x193FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193FE8u;
label_193fe8:
    // 0x193fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x193fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193fec:
    // 0x193fec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ff0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193ff4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193ff8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194000: 0x3e00008  jr          $ra
    ctx->pc = 0x194000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194000u;
        // 0x194004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194008u;
    // 0x194008: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x194008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19400c: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x19400cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x194010: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x194010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x194014: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194018: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x194018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19401c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x19401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x194020: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x194020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x194024: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x194024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x194028: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19402c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x19402cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x194030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194034: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x194034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x194038: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x194038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19403c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19403cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x194040: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194040u;
    SET_GPR_U32(ctx, 31, 0x194048u);
    ctx->pc = 0x194044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194040u;
    // 0x194044: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194040u, 0x194048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194048u;
label_194048:
    // 0x194048: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19404c: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19404Cu;
    {
        const bool branch_taken_0x19404c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19404Cu;
        // 0x194050: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19404c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194054u;
    // 0x194054: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x194054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x194058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19405c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19405cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194060: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194060u;
    SET_GPR_U32(ctx, 31, 0x194068u);
    ctx->pc = 0x194064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194060u;
    // 0x194064: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194060u, 0x194068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194068u;
label_194068:
    // 0x194068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19406c: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19406Cu;
    {
        const bool branch_taken_0x19406c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19406Cu;
        // 0x194070: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19406c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194074u;
    // 0x194074: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x194074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x194078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19407c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19407cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194080: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194080u;
    SET_GPR_U32(ctx, 31, 0x194088u);
    ctx->pc = 0x194084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194080u;
    // 0x194084: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194080u, 0x194088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194088u;
label_194088:
    // 0x194088: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19408c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19408Cu;
    {
        const bool branch_taken_0x19408c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19408Cu;
        // 0x194090: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19408c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194094u;
    // 0x194094: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x194094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x194098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19409c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19409cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1940a0: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1940A0u;
    SET_GPR_U32(ctx, 31, 0x1940A8u);
    ctx->pc = 0x1940A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1940A0u;
    // 0x1940a4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1940A0u, 0x1940A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1940A8u;
label_1940a8:
    // 0x1940a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1940a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1940acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1940b0:
    // 0x1940b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1940B0u;
    {
        const bool branch_taken_0x1940b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940B0u;
        // 0x1940b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940b0) {
            ctx->pc = 0x1940D0u;
            goto label_1940d0;
        }
    }
    ctx->pc = 0x1940B8u;
    // 0x1940b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1940B8u;
    {
        const bool branch_taken_0x1940b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1940b8) {
            ctx->pc = 0x1940BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1940B8u;
            // 0x1940bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1940C0u;
            goto label_1940c0;
        }
    }
    ctx->pc = 0x1940C0u;
label_1940c0:
    // 0x1940c0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1940c0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1940c4: 0x1012  mflo        $v0
    ctx->pc = 0x1940c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1940c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1940C8u;
    {
        const bool branch_taken_0x1940c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940C8u;
        // 0x1940cc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940c8) {
            ctx->pc = 0x1940D4u;
            goto label_1940d4;
        }
    }
    ctx->pc = 0x1940D0u;
label_1940d0:
    // 0x1940d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1940d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1940d4:
    // 0x1940d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1940d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1940d8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1940D8u;
    {
        const bool branch_taken_0x1940d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940D8u;
        // 0x1940dc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940d8) {
            ctx->pc = 0x1940F8u;
            goto label_1940f8;
        }
    }
    ctx->pc = 0x1940E0u;
    // 0x1940e0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1940E0u;
    {
        const bool branch_taken_0x1940e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1940e0) {
            ctx->pc = 0x1940E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1940E0u;
            // 0x1940e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1940E8u;
            goto label_1940e8;
        }
    }
    ctx->pc = 0x1940E8u;
label_1940e8:
    // 0x1940e8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1940e8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1940ec: 0x1012  mflo        $v0
    ctx->pc = 0x1940ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1940f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1940F0u;
    {
        const bool branch_taken_0x1940f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940F0u;
        // 0x1940f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940f0) {
            ctx->pc = 0x1940FCu;
            goto label_1940fc;
        }
    }
    ctx->pc = 0x1940F8u;
label_1940f8:
    // 0x1940f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1940f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1940fc:
    // 0x1940fc: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1940FCu;
    {
        const bool branch_taken_0x1940fc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x194100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940FCu;
        // 0x194100: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940fc) {
            ctx->pc = 0x194168u;
            goto label_194168;
        }
    }
    ctx->pc = 0x194104u;
    // 0x194104: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194104u;
    SET_GPR_U32(ctx, 31, 0x19410Cu);
    ctx->pc = 0x194108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194104u;
    // 0x194108: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194104u, 0x19410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19410Cu;
label_19410c:
    // 0x19410c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x19410cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x194110: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194110u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194114: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194114u;
    {
        const bool branch_taken_0x194114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194114u;
        // 0x194118: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194114) {
            ctx->pc = 0x194138u;
            goto label_194138;
        }
    }
    ctx->pc = 0x19411Cu;
    // 0x19411c: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x19411cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x194120: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194124: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194128: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19412c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19412Cu;
    SET_GPR_U32(ctx, 31, 0x194134u);
    ctx->pc = 0x194130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19412Cu;
    // 0x194130: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19412Cu, 0x194134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194134u;
label_194134:
    // 0x194134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194138:
    // 0x194138: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194138u;
    SET_GPR_U32(ctx, 31, 0x194140u);
    ctx->pc = 0x19413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194138u;
    // 0x19413c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194138u, 0x194140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194140u;
label_194140:
    // 0x194140: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x194140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194144: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x194144u;
    {
        const bool branch_taken_0x194144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194144u;
        // 0x194148: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194144) {
            ctx->pc = 0x194168u;
            goto label_194168;
        }
    }
    ctx->pc = 0x19414Cu;
    // 0x19414c: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x19414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x194150: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194154: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194158: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19415c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19415Cu;
    SET_GPR_U32(ctx, 31, 0x194164u);
    ctx->pc = 0x194160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19415Cu;
    // 0x194160: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19415Cu, 0x194164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194164u;
label_194164:
    // 0x194164: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194168:
    // 0x194168: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x194168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19416c: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19416Cu;
    {
        const bool branch_taken_0x19416c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x194170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19416Cu;
        // 0x194170: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19416c) {
            ctx->pc = 0x1941D8u;
            goto label_1941d8;
        }
    }
    ctx->pc = 0x194174u;
    // 0x194174: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194174u;
    SET_GPR_U32(ctx, 31, 0x19417Cu);
    ctx->pc = 0x194178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194174u;
    // 0x194178: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194174u, 0x19417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19417Cu;
label_19417c:
    // 0x19417c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x19417cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x194180: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194180u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194184: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194184u;
    {
        const bool branch_taken_0x194184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194184u;
        // 0x194188: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194184) {
            ctx->pc = 0x1941A8u;
            goto label_1941a8;
        }
    }
    ctx->pc = 0x19418Cu;
    // 0x19418c: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x19418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x194190: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194194: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194198: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19419c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19419Cu;
    SET_GPR_U32(ctx, 31, 0x1941A4u);
    ctx->pc = 0x1941A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19419Cu;
    // 0x1941a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19419Cu, 0x1941A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941A4u;
label_1941a4:
    // 0x1941a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1941a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1941a8:
    // 0x1941a8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x1941A8u;
    SET_GPR_U32(ctx, 31, 0x1941B0u);
    ctx->pc = 0x1941ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941A8u;
    // 0x1941ac: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x1941A8u, 0x1941B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941B0u;
label_1941b0:
    // 0x1941b0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1941b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1941b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1941B4u;
    {
        const bool branch_taken_0x1941b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1941B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941B4u;
        // 0x1941b8: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1941b4) {
            ctx->pc = 0x1941D8u;
            goto label_1941d8;
        }
    }
    ctx->pc = 0x1941BCu;
    // 0x1941bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1941bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941c0: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x1941c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x1941c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1941c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1941c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1941c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1941cc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1941CCu;
    SET_GPR_U32(ctx, 31, 0x1941D4u);
    ctx->pc = 0x1941D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941CCu;
    // 0x1941d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1941CCu, 0x1941D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941D4u;
label_1941d4:
    // 0x1941d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1941d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1941d8:
    // 0x1941d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1941d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1941dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1941e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1941e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1941e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1941e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1941e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1941e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1941ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1941ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1941f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1941f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1941f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1941F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1941F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941F4u;
        // 0x1941f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1941F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1941FCu;
    // 0x1941fc: 0x0  nop
    ctx->pc = 0x1941fcu;
    // NOP
    // 0x194200: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194204: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194208: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19420c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19420cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194210: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194214: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x194214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x194218: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194218u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19421c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19421cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194220: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194220u;
    SET_GPR_U32(ctx, 31, 0x194228u);
    ctx->pc = 0x194224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194220u;
    // 0x194224: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194220u, 0x194228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194228u;
label_194228:
    // 0x194228: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x194228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x19422c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19422cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194230: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194230u;
    {
        const bool branch_taken_0x194230 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194230u;
        // 0x194234: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194230) {
            ctx->pc = 0x194254u;
            goto label_194254;
        }
    }
    ctx->pc = 0x194238u;
    // 0x194238: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19423c: 0x240500a2  addiu       $a1, $zero, 0xA2
    ctx->pc = 0x19423cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x194240: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194244: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x194248: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x194248u;
    SET_GPR_U32(ctx, 31, 0x194250u);
    ctx->pc = 0x19424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194248u;
    // 0x19424c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x194248u, 0x194250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194250u;
label_194250:
    // 0x194250: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194254:
    // 0x194254: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194258: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19425c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19425cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194260: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194260u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194268: 0x3e00008  jr          $ra
    ctx->pc = 0x194268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194268u;
        // 0x19426c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194270u;
    // 0x194270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x194274: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x194274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19427c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x19427cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194280: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194284: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x194284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x194288: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x194288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19428c: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x19428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x194290: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x194290u;
    {
        const bool branch_taken_0x194290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194290u;
        // 0x194294: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194290) {
            ctx->pc = 0x1942F0u;
            goto label_1942f0;
        }
    }
    ctx->pc = 0x194298u;
    // 0x194298: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x194298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19429c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19429cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1942a0: 0x24425b50  addiu       $v0, $v0, 0x5B50
    ctx->pc = 0x1942a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23376));
    // 0x1942a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1942a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1942a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1942a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1942ac: 0x800008  jr          $a0
    ctx->pc = 0x1942ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1942B4u: goto label_1942b4;
            case 0x1942C8u: goto label_1942c8;
            case 0x1942F0u: goto label_1942f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1942ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1942B4u;
label_1942b4:
    // 0x1942b4: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x1942b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1942b8: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1942B8u;
    {
        const bool branch_taken_0x1942b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1942BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942B8u;
        // 0x1942bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942b8) {
            ctx->pc = 0x1942F4u;
            goto label_1942f4;
        }
    }
    ctx->pc = 0x1942C0u;
    // 0x1942c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1942C0u;
    {
        const bool branch_taken_0x1942c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1942C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942C0u;
        // 0x1942c4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942c0) {
            ctx->pc = 0x1942DCu;
            goto label_1942dc;
        }
    }
    ctx->pc = 0x1942C8u;
label_1942c8:
    // 0x1942c8: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x1942c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1942cc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1942ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1942d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1942D0u;
    {
        const bool branch_taken_0x1942d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1942D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942D0u;
        // 0x1942d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942d0) {
            ctx->pc = 0x1942F4u;
            goto label_1942f4;
        }
    }
    ctx->pc = 0x1942D8u;
    // 0x1942d8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1942d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1942dc:
    // 0x1942dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1942dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1942e0: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x1942e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1942e4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1942E4u;
    SET_GPR_U32(ctx, 31, 0x1942ECu);
    ctx->pc = 0x1942E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1942E4u;
    // 0x1942e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1942E4u, 0x1942ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1942ECu;
label_1942ec:
    // 0x1942ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1942ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1942f0:
    // 0x1942f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1942f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1942f4:
    // 0x1942f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1942f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1942f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1942F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1942FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942F8u;
        // 0x1942fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1942F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194300u;
    // 0x194300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194304: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x194304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194308: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19430c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194310: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194314: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194318: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19431c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19431cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194320: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194320u;
    SET_GPR_U32(ctx, 31, 0x194328u);
    ctx->pc = 0x194324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194320u;
    // 0x194324: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194320u, 0x194328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194328u;
label_194328:
    // 0x194328: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19432c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19432Cu;
    {
        const bool branch_taken_0x19432c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19432Cu;
        // 0x194330: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19432c) {
            ctx->pc = 0x19434Cu;
            goto label_19434c;
        }
    }
    ctx->pc = 0x194334u;
    // 0x194334: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194334u;
    SET_GPR_U32(ctx, 31, 0x19433Cu);
    ctx->pc = 0x194338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194334u;
    // 0x194338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194334u, 0x19433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19433Cu;
label_19433c:
    // 0x19433c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x19433cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194340: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194340u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194344: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194344u;
    {
        const bool branch_taken_0x194344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194344u;
        // 0x194348: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194344) {
            ctx->pc = 0x194364u;
            goto label_194364;
        }
    }
    ctx->pc = 0x19434Cu;
label_19434c:
    // 0x19434c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x19434Cu;
    SET_GPR_U32(ctx, 31, 0x194354u);
    ctx->pc = 0x194350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19434Cu;
    // 0x194350: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x19434Cu, 0x194354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194354u;
label_194354:
    // 0x194354: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194358: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194358u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19435c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x19435Cu;
    {
        const bool branch_taken_0x19435c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19435c) {
            ctx->pc = 0x194360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19435Cu;
            // 0x194360: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19436Cu;
            goto label_19436c;
        }
    }
    ctx->pc = 0x194364u;
label_194364:
    // 0x194364: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194368: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194368u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_19436c:
    // 0x19436c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19436cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194370: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194374: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194378: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194378u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19437c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19437cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194380: 0x3e00008  jr          $ra
    ctx->pc = 0x194380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194380u;
        // 0x194384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194388u;
    // 0x194388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19438c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19438cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194394: 0xc064b00  jal         func_192C00
    ctx->pc = 0x194394u;
    SET_GPR_U32(ctx, 31, 0x19439Cu);
    ctx->pc = 0x194398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194394u;
    // 0x194398: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192C00u, 0x194394u, 0x19439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19439Cu;
label_19439c:
    // 0x19439c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19439cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1943a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1943a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1943a4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1943a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1943a8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1943a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1943ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1943acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1943b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1943B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1943B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943B0u;
        // 0x1943b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1943B8u;
    // 0x1943b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1943b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1943bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1943bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1943c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1943c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1943c4: 0xc064b2c  jal         func_192CB0
    ctx->pc = 0x1943C4u;
    SET_GPR_U32(ctx, 31, 0x1943CCu);
    ctx->pc = 0x1943C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1943C4u;
    // 0x1943c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192CB0u, 0x1943C4u, 0x1943CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1943CCu;
label_1943cc:
    // 0x1943cc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1943ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1943d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1943d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1943d4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1943d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1943d8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1943d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1943dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1943dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1943e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1943E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1943E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1943E0u;
        // 0x1943e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1943E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1943E8u;
    // 0x1943e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1943e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1943ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1943ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1943f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1943f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1943f4: 0xc064b58  jal         func_192D60
    ctx->pc = 0x1943F4u;
    SET_GPR_U32(ctx, 31, 0x1943FCu);
    ctx->pc = 0x1943F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1943F4u;
    // 0x1943f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192D60u, 0x1943F4u, 0x1943FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1943FCu;
label_1943fc:
    // 0x1943fc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1943fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x194400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194404: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x194404u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x194408: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194408u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19440c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19440cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194410: 0x3e00008  jr          $ra
    ctx->pc = 0x194410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194410u;
        // 0x194414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194418u;
    // 0x194418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19441c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194420: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194424: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194428: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19442c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19442cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194430: 0x3c056677  lui         $a1, 0x6677
    ctx->pc = 0x194430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26231 << 16));
    // 0x194434: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x194434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x194438: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x194438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19443c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19443cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194440: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194440u;
    SET_GPR_U32(ctx, 31, 0x194448u);
    ctx->pc = 0x194444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194440u;
    // 0x194444: 0x34a56b73  ori         $a1, $a1, 0x6B73 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194440u, 0x194448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194448u;
label_194448:
    // 0x194448: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194448u;
    {
        const bool branch_taken_0x194448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194448u;
        // 0x19444c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194448) {
            ctx->pc = 0x194468u;
            goto label_194468;
        }
    }
    ctx->pc = 0x194450u;
    // 0x194450: 0x3c057767  lui         $a1, 0x7767
    ctx->pc = 0x194450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30567 << 16));
    // 0x194454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194458: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x194458u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x19445c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19445Cu;
    SET_GPR_U32(ctx, 31, 0x194464u);
    ctx->pc = 0x194460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19445Cu;
    // 0x194460: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19445Cu, 0x194464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194464u;
label_194464:
    // 0x194464: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x194464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_194468:
    // 0x194468: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x194468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19446c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19446cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194470: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x194470u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x194474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194478: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x194478u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19447c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19447cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194480: 0x3e00008  jr          $ra
    ctx->pc = 0x194480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194480u;
        // 0x194484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194488u;
    // 0x194488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19448c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194494: 0xc064b92  jal         func_192E48
    ctx->pc = 0x194494u;
    SET_GPR_U32(ctx, 31, 0x19449Cu);
    ctx->pc = 0x194498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194494u;
    // 0x194498: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E48u, 0x194494u, 0x19449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19449Cu;
label_19449c:
    // 0x19449c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19449cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1944a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1944a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1944a4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1944a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1944a8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1944a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1944ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1944acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1944b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1944B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1944B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944B0u;
        // 0x1944b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1944B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1944B8u;
    // 0x1944b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1944b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1944bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1944bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1944c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1944c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1944c4: 0xc064ba6  jal         func_192E98
    ctx->pc = 0x1944C4u;
    SET_GPR_U32(ctx, 31, 0x1944CCu);
    ctx->pc = 0x1944C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1944C4u;
    // 0x1944c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192E98u, 0x1944C4u, 0x1944CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1944CCu;
label_1944cc:
    // 0x1944cc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1944ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1944d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1944d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1944d4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x1944d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1944d8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1944d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1944dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1944dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1944e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1944E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1944E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1944E0u;
        // 0x1944e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1944E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1944E8u;
    // 0x1944e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1944e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1944ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1944ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1944f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1944f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1944f4: 0xc064bba  jal         func_192EE8
    ctx->pc = 0x1944F4u;
    SET_GPR_U32(ctx, 31, 0x1944FCu);
    ctx->pc = 0x1944F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1944F4u;
    // 0x1944f8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192EE8u, 0x1944F4u, 0x1944FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1944FCu;
label_1944fc:
    // 0x1944fc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x1944fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x194500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194504: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x194504u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x194508: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194508u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19450c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19450cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194510: 0x3e00008  jr          $ra
    ctx->pc = 0x194510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194510u;
        // 0x194514: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194518u;
    // 0x194518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19451c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19451cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x194520: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194528: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194528u;
    SET_GPR_U32(ctx, 31, 0x194530u);
    ctx->pc = 0x19452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194528u;
    // 0x19452c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194528u, 0x194530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194530u;
label_194530:
    // 0x194530: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x194530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194538: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x194538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19453c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19453cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194540: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x194540u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x194544: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194544u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194548: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194548u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19454c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19454cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194550: 0x3e00008  jr          $ra
    ctx->pc = 0x194550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194550u;
        // 0x194554: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194558u;
    // 0x194558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19455c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194560: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194564: 0xc064c54  jal         func_193150
    ctx->pc = 0x194564u;
    SET_GPR_U32(ctx, 31, 0x19456Cu);
    ctx->pc = 0x194568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194564u;
    // 0x194568: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193150u, 0x194564u, 0x19456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19456Cu;
label_19456c:
    // 0x19456c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19456cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x194570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194574: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x194574u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x194578: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194578u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19457c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19457cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194580: 0x3e00008  jr          $ra
    ctx->pc = 0x194580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194580u;
        // 0x194584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194588u;
    // 0x194588: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19458c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x194590: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194594: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x19459c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19459cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1945a0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1945a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1945a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1945a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1945a8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1945A8u;
    SET_GPR_U32(ctx, 31, 0x1945B0u);
    ctx->pc = 0x1945ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1945A8u;
    // 0x1945ac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1945A8u, 0x1945B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1945B0u;
label_1945b0:
    // 0x1945b0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1945b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1945b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1945b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1945b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1945B8u;
    {
        const bool branch_taken_0x1945b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1945BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945B8u;
        // 0x1945bc: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1945b8) {
            ctx->pc = 0x1945D8u;
            goto label_1945d8;
        }
    }
    ctx->pc = 0x1945C0u;
    // 0x1945c0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1945C0u;
    SET_GPR_U32(ctx, 31, 0x1945C8u);
    ctx->pc = 0x1945C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1945C0u;
    // 0x1945c4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1945C0u, 0x1945C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1945C8u;
label_1945c8:
    // 0x1945c8: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x1945c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1945cc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1945ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1945d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1945D0u;
    {
        const bool branch_taken_0x1945d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1945d0) {
            ctx->pc = 0x1945D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1945D0u;
            // 0x1945d4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1945E0u;
            goto label_1945e0;
        }
    }
    ctx->pc = 0x1945D8u;
label_1945d8:
    // 0x1945d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1945d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1945dc: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x1945dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_1945e0:
    // 0x1945e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1945e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1945e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1945e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1945e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1945e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1945ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1945ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1945f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1945f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1945f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1945F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1945F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1945F4u;
        // 0x1945f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1945F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1945FCu;
    // 0x1945fc: 0x0  nop
    ctx->pc = 0x1945fcu;
    // NOP
    // 0x194600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19460c: 0xc064c40  jal         func_193100
    ctx->pc = 0x19460Cu;
    SET_GPR_U32(ctx, 31, 0x194614u);
    ctx->pc = 0x194610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19460Cu;
    // 0x194610: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193100u, 0x19460Cu, 0x194614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194614u;
label_194614:
    // 0x194614: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x194614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x194618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19461c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x19461cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x194620: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194620u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x194624: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x194624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194628: 0x3e00008  jr          $ra
    ctx->pc = 0x194628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194628u;
        // 0x19462c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194630u;
    // 0x194630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194634: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x194634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x194638: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19463c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194640: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194648: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194648u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19464c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19464cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194650: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194650u;
    SET_GPR_U32(ctx, 31, 0x194658u);
    ctx->pc = 0x194654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194650u;
    // 0x194654: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194650u, 0x194658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194658u;
label_194658:
    // 0x194658: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x194658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x19465c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19465cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194660: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194660u;
    {
        const bool branch_taken_0x194660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194660u;
        // 0x194664: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194660) {
            ctx->pc = 0x194680u;
            goto label_194680;
        }
    }
    ctx->pc = 0x194668u;
    // 0x194668: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194668u;
    SET_GPR_U32(ctx, 31, 0x194670u);
    ctx->pc = 0x19466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194668u;
    // 0x19466c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194668u, 0x194670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194670u;
label_194670:
    // 0x194670: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194674: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194678: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194678u;
    {
        const bool branch_taken_0x194678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194678) {
            ctx->pc = 0x19467Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194678u;
            // 0x19467c: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194688u;
            goto label_194688;
        }
    }
    ctx->pc = 0x194680u;
label_194680:
    // 0x194680: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194684: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194688:
    // 0x194688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19468c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19468cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194690: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194694: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19469c: 0x3e00008  jr          $ra
    ctx->pc = 0x19469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1946A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19469Cu;
        // 0x1946a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1946A4u;
    // 0x1946a4: 0x0  nop
    ctx->pc = 0x1946a4u;
    // NOP
    // 0x1946a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1946a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1946ac: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1946acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1946b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1946b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1946b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1946b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1946b8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1946B8u;
    SET_GPR_U32(ctx, 31, 0x1946C0u);
    ctx->pc = 0x1946BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1946B8u;
    // 0x1946bc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1946B8u, 0x1946C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1946C0u;
label_1946c0:
    // 0x1946c0: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x1946c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1946c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1946c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1946c8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1946c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1946cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1946ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1946d0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1946d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1946d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1946d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1946d8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x1946d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1946dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1946dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1946e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1946E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1946E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1946E0u;
        // 0x1946e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1946E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1946E8u;
    // 0x1946e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1946e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1946ec: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1946ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1946f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1946f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1946f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1946f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1946f8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1946F8u;
    SET_GPR_U32(ctx, 31, 0x194700u);
    ctx->pc = 0x1946FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1946F8u;
    // 0x1946fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1946F8u, 0x194700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194700u;
label_194700:
    // 0x194700: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x194700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194708: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x194708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x19470c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19470cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194710: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x194710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x194714: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194718: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194718u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19471c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19471cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194720: 0x3e00008  jr          $ra
    ctx->pc = 0x194720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194720u;
        // 0x194724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194728u;
    // 0x194728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19472c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x19472cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x194730: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194734: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194738: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x19473c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19473cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194740: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194748: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194748u;
    SET_GPR_U32(ctx, 31, 0x194750u);
    ctx->pc = 0x19474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194748u;
    // 0x19474c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194748u, 0x194750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194750u;
label_194750:
    // 0x194750: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194754: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194754u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194758: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194758u;
    {
        const bool branch_taken_0x194758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194758u;
        // 0x19475c: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194758) {
            ctx->pc = 0x194778u;
            goto label_194778;
        }
    }
    ctx->pc = 0x194760u;
    // 0x194760: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194760u;
    SET_GPR_U32(ctx, 31, 0x194768u);
    ctx->pc = 0x194764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194760u;
    // 0x194764: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194760u, 0x194768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194768u;
label_194768:
    // 0x194768: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19476c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19476cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194770: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194770u;
    {
        const bool branch_taken_0x194770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194770) {
            ctx->pc = 0x194774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194770u;
            // 0x194774: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194780u;
            goto label_194780;
        }
    }
    ctx->pc = 0x194778u;
label_194778:
    // 0x194778: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19477c: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x19477cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194780:
    // 0x194780: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194784: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194784u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194788: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19478c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x19478cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194794: 0x3e00008  jr          $ra
    ctx->pc = 0x194794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194794u;
        // 0x194798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19479Cu;
    // 0x19479c: 0x0  nop
    ctx->pc = 0x19479cu;
    // NOP
    // 0x1947a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1947a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1947a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1947a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1947a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1947a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1947acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1947b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1947b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1947b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947b8: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x1947b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x1947bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1947bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1947c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1947c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1947c4: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1947c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1947c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1947c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1947cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1947ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1947d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1947d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1947d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1947d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1947d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1947d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1947dc: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1947DCu;
    SET_GPR_U32(ctx, 31, 0x1947E4u);
    ctx->pc = 0x1947E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1947DCu;
    // 0x1947e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1947DCu, 0x1947E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1947E4u;
label_1947e4:
    // 0x1947e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1947e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947e8: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1947E8u;
    {
        const bool branch_taken_0x1947e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947E8u;
        // 0x1947ec: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947e8) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x1947F0u;
    // 0x1947f0: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x1947f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x1947f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1947f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947f8: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1947f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1947fc: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1947FCu;
    SET_GPR_U32(ctx, 31, 0x194804u);
    ctx->pc = 0x194800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1947FCu;
    // 0x194800: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1947FCu, 0x194804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194804u;
label_194804:
    // 0x194804: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194808: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x194808u;
    {
        const bool branch_taken_0x194808 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194808u;
        // 0x19480c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194808) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x194810u;
    // 0x194810: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x194810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x194814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194818: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x19481c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19481Cu;
    SET_GPR_U32(ctx, 31, 0x194824u);
    ctx->pc = 0x194820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19481Cu;
    // 0x194820: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19481Cu, 0x194824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194824u;
label_194824:
    // 0x194824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194828: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194828u;
    {
        const bool branch_taken_0x194828 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194828u;
        // 0x19482c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194828) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x194830u;
    // 0x194830: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x194830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x194834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194838: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x19483c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19483Cu;
    SET_GPR_U32(ctx, 31, 0x194844u);
    ctx->pc = 0x194840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19483Cu;
    // 0x194840: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19483Cu, 0x194844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194844u;
label_194844:
    // 0x194844: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194848: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x194848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_19484c:
    // 0x19484c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19484Cu;
    {
        const bool branch_taken_0x19484c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19484Cu;
        // 0x194850: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19484c) {
            ctx->pc = 0x19486Cu;
            goto label_19486c;
        }
    }
    ctx->pc = 0x194854u;
    // 0x194854: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x194854u;
    {
        const bool branch_taken_0x194854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x194854) {
            ctx->pc = 0x194858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194854u;
            // 0x194858: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19485Cu;
            goto label_19485c;
        }
    }
    ctx->pc = 0x19485Cu;
label_19485c:
    // 0x19485c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x19485cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194860: 0x1012  mflo        $v0
    ctx->pc = 0x194860u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x194864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x194864u;
    {
        const bool branch_taken_0x194864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194864u;
        // 0x194868: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194864) {
            ctx->pc = 0x194870u;
            goto label_194870;
        }
    }
    ctx->pc = 0x19486Cu;
label_19486c:
    // 0x19486c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19486cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194870:
    // 0x194870: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x194870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x194874: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194874u;
    {
        const bool branch_taken_0x194874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194874u;
        // 0x194878: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194874) {
            ctx->pc = 0x194894u;
            goto label_194894;
        }
    }
    ctx->pc = 0x19487Cu;
    // 0x19487c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19487Cu;
    {
        const bool branch_taken_0x19487c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19487c) {
            ctx->pc = 0x194880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19487Cu;
            // 0x194880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x194884u;
            goto label_194884;
        }
    }
    ctx->pc = 0x194884u;
label_194884:
    // 0x194884: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x194884u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194888: 0x1012  mflo        $v0
    ctx->pc = 0x194888u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19488c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19488Cu;
    {
        const bool branch_taken_0x19488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19488Cu;
        // 0x194890: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19488c) {
            ctx->pc = 0x194898u;
            goto label_194898;
        }
    }
    ctx->pc = 0x194894u;
label_194894:
    // 0x194894: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x194894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194898:
    // 0x194898: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x194898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19489c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x19489Cu;
    SET_GPR_U32(ctx, 31, 0x1948A4u);
    ctx->pc = 0x1948A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19489Cu;
    // 0x1948a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x19489Cu, 0x1948A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948A4u;
label_1948a4:
    // 0x1948a4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x1948a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1948a8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1948A8u;
    {
        const bool branch_taken_0x1948a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1948a8) {
            ctx->pc = 0x1948ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948A8u;
            // 0x1948ac: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948C8u;
            goto label_1948c8;
        }
    }
    ctx->pc = 0x1948B0u;
    // 0x1948b0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1948B0u;
    SET_GPR_U32(ctx, 31, 0x1948B8u);
    ctx->pc = 0x1948B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1948B0u;
    // 0x1948b4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1948B0u, 0x1948B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948B8u;
label_1948b8:
    // 0x1948b8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1948b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1948bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1948BCu;
    {
        const bool branch_taken_0x1948bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1948bc) {
            ctx->pc = 0x1948C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948BCu;
            // 0x1948c0: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948E4u;
            goto label_1948e4;
        }
    }
    ctx->pc = 0x1948C4u;
    // 0x1948c4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1948c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_1948c8:
    // 0x1948c8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1948C8u;
    SET_GPR_U32(ctx, 31, 0x1948D0u);
    ctx->pc = 0x1948CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1948C8u;
    // 0x1948cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1948C8u, 0x1948D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948D0u;
label_1948d0:
    // 0x1948d0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x1948d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1948d4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1948d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1948d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1948D8u;
    {
        const bool branch_taken_0x1948d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1948d8) {
            ctx->pc = 0x1948DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948D8u;
            // 0x1948dc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948E0u;
            goto label_1948e0;
        }
    }
    ctx->pc = 0x1948E0u;
label_1948e0:
    // 0x1948e0: 0xa2930000  sb          $s3, 0x0($s4)
    ctx->pc = 0x1948e0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
label_1948e4:
    // 0x1948e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1948e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1948e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1948e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1948ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1948ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1948f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1948f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1948f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1948f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1948f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1948f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1948fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1948fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194900: 0x3e00008  jr          $ra
    ctx->pc = 0x194900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194900u;
        // 0x194904: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194908u;
    // 0x194908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19490c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194914: 0xc064dda  jal         func_193768
    ctx->pc = 0x194914u;
    SET_GPR_U32(ctx, 31, 0x19491Cu);
    ctx->pc = 0x194918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194914u;
    // 0x194918: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193768u;
    goto label_193768;
    ctx->pc = 0x19491Cu;
label_19491c:
    // 0x19491c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x19491cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x194920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194924: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x194924u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x194928: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194928u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19492c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19492cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194930: 0x3e00008  jr          $ra
    ctx->pc = 0x194930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194930u;
        // 0x194934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194938u;
    // 0x194938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19493c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x19493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x194940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194944: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194948: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194948u;
    SET_GPR_U32(ctx, 31, 0x194950u);
    ctx->pc = 0x19494Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194948u;
    // 0x19494c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194948u, 0x194950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194950u;
label_194950:
    // 0x194950: 0x8f84d6d8  lw          $a0, -0x2928($gp)
    ctx->pc = 0x194950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194958: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x194958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x19495c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x19495cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194960: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x194960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x194964: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194968: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x194968u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19496c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19496cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194970: 0x3e00008  jr          $ra
    ctx->pc = 0x194970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194970u;
        // 0x194974: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194978u;
    // 0x194978: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x194978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19497c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19497cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x194980: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194984: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x194984u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194988: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x194988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x19498c: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x19498cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
    // 0x194990: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x194990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x194994: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x194994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x194998: 0x34a57573  ori         $a1, $a1, 0x7573
    ctx->pc = 0x194998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30067);
    // 0x19499c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19499cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1949a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1949a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949a4: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1949A4u;
    SET_GPR_U32(ctx, 31, 0x1949ACu);
    ctx->pc = 0x1949A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949A4u;
    // 0x1949a8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1949A4u, 0x1949ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949ACu;
label_1949ac:
    // 0x1949ac: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1949acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1949b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1949b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949b4: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949B4u;
    SET_GPR_U32(ctx, 31, 0x1949BCu);
    ctx->pc = 0x1949B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949B4u;
    // 0x1949b8: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949B4u, 0x1949BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949BCu;
label_1949bc:
    // 0x1949bc: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x1949bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x1949c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1949c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1949c4: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1949C4u;
    {
        const bool branch_taken_0x1949c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1949c4) {
            ctx->pc = 0x1949C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1949C4u;
            // 0x1949c8: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A00u;
            goto label_194a00;
        }
    }
    ctx->pc = 0x1949CCu;
    // 0x1949cc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1949ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1949d0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949D0u;
    SET_GPR_U32(ctx, 31, 0x1949D8u);
    ctx->pc = 0x1949D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949D0u;
    // 0x1949d4: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949D0u, 0x1949D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949D8u;
label_1949d8:
    // 0x1949d8: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x1949d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1949dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1949dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1949e0: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1949E0u;
    {
        const bool branch_taken_0x1949e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1949e0) {
            ctx->pc = 0x1949E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1949E0u;
            // 0x1949e4: 0xa2720000  sb          $s2, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A00u;
            goto label_194a00;
        }
    }
    ctx->pc = 0x1949E8u;
    // 0x1949e8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1949E8u;
    SET_GPR_U32(ctx, 31, 0x1949F0u);
    ctx->pc = 0x1949ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1949E8u;
    // 0x1949ec: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1949E8u, 0x1949F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949F0u;
label_1949f0:
    // 0x1949f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1949f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1949f4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1949f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1949f8: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x1949f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1949fc: 0xa2720000  sb          $s2, 0x0($s3)
    ctx->pc = 0x1949fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 18));
label_194a00:
    // 0x194a00: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x194a00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a04: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x194a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194a08: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x194a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194a0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x194a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194a10: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x194a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194a18: 0x3e00008  jr          $ra
    ctx->pc = 0x194A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A18u;
        // 0x194a1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194A20u;
    // 0x194a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x194a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x194a24: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x194a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x194a28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x194a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x194a2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x194a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194a30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x194a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x194a34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x194a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a38: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x194a38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x194a40: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A40u;
    SET_GPR_U32(ctx, 31, 0x194A48u);
    ctx->pc = 0x194A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A40u;
    // 0x194a44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A40u, 0x194A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A48u;
label_194a48:
    // 0x194a48: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194a4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194A4Cu;
    {
        const bool branch_taken_0x194a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x194A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A4Cu;
        // 0x194a50: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a4c) {
            ctx->pc = 0x194A6Cu;
            goto label_194a6c;
        }
    }
    ctx->pc = 0x194A54u;
    // 0x194a54: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A54u;
    SET_GPR_U32(ctx, 31, 0x194A5Cu);
    ctx->pc = 0x194A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A54u;
    // 0x194a58: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A54u, 0x194A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A5Cu;
label_194a5c:
    // 0x194a5c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x194a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x194a60: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x194a60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x194a64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x194A64u;
    {
        const bool branch_taken_0x194a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A64u;
        // 0x194a68: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a64) {
            ctx->pc = 0x194A84u;
            goto label_194a84;
        }
    }
    ctx->pc = 0x194A6Cu;
label_194a6c:
    // 0x194a6c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x194A6Cu;
    SET_GPR_U32(ctx, 31, 0x194A74u);
    ctx->pc = 0x194A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194A6Cu;
    // 0x194a70: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x194A6Cu, 0x194A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A74u;
label_194a74:
    // 0x194a74: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x194a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x194a78: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194a78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194a7c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x194A7Cu;
    {
        const bool branch_taken_0x194a7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x194a7c) {
            ctx->pc = 0x194A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194A7Cu;
            // 0x194a80: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194A8Cu;
            goto label_194a8c;
        }
    }
    ctx->pc = 0x194A84u;
label_194a84:
    // 0x194a84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x194a84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194a88: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x194a88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_194a8c:
    // 0x194a8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194a8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x194a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x194a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x194a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x194AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AA0u;
        // 0x194aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194AA8u;
}
