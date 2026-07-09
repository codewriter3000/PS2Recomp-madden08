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

// Function: FUN_006417f0
// Address: 0x6417f0 - 0x641a20
void FUN_006417f0_0x6417f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006417f0_0x6417f0");
#endif

    switch (ctx->pc) {
        case 0x641854u: goto label_641854;
        case 0x64186cu: goto label_64186c;
        case 0x641890u: goto label_641890;
        case 0x6418b8u: goto label_6418b8;
        case 0x641918u: goto label_641918;
        case 0x641968u: goto label_641968;
        case 0x641988u: goto label_641988;
        case 0x6419bcu: goto label_6419bc;
        case 0x6419ecu: goto label_6419ec;
        default: break;
    }

    ctx->pc = 0x6417f0u;

    // 0x6417f0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x6417f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x6417f4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6417f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6417f8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6417f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6417fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6417fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641800: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x641800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x641804: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x641804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x641808: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x641808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x64180c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x64180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x641810: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x641810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x641814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x641814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641818: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x641818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x64181c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x64181cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x641820: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x641820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x641824: 0x3c154449  lui         $s5, 0x4449
    ctx->pc = 0x641824u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17481 << 16));
    // 0x641828: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x641828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x64182c: 0x36b54750  ori         $s5, $s5, 0x4750
    ctx->pc = 0x64182cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)18256);
    // 0x641830: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x641830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x641834: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x641834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x641838: 0x3c1e5259  lui         $fp, 0x5259
    ctx->pc = 0x641838u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)21081 << 16));
    // 0x64183c: 0x37de4553  ori         $fp, $fp, 0x4553
    ctx->pc = 0x64183cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)17747);
    // 0x641840: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x641840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x641844: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x641844u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x641848: 0x26f728a8  addiu       $s7, $s7, 0x28A8
    ctx->pc = 0x641848u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 10408));
    // 0x64184c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64184Cu;
    SET_GPR_U32(ctx, 31, 0x641854u);
    ctx->pc = 0x641850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64184Cu;
    // 0x641850: 0x36940003  ori         $s4, $s4, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64184Cu, 0x641854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641854u;
label_641854:
    // 0x641854: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x641854u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641858: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x641858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x64185c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64185cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641860: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x641860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641864: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x641864u;
    SET_GPR_U32(ctx, 31, 0x64186Cu);
    ctx->pc = 0x641868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641864u;
    // 0x641868: 0x24847798  addiu       $a0, $a0, 0x7798 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x641864u, 0x64186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64186Cu;
label_64186c:
    // 0x64186c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64186cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x641870: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x641870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x641874: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x641874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x641878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x641878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64187c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x64187cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x641880: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x641880u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x641884: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x641884u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x641888: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x641888u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x64188c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x64188cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_641890:
    // 0x641890: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641890u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641894: 0x24429e28  addiu       $v0, $v0, -0x61D8
    ctx->pc = 0x641894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x641898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64189c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x64189cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6418a0: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x6418a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x6418a4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6418a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6418a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6418a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6418ac: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x6418acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6418b0: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6418B0u;
    SET_GPR_U32(ctx, 31, 0x6418B8u);
    ctx->pc = 0x6418B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6418B0u;
    // 0x6418b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6418B0u, 0x6418B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6418B8u;
label_6418b8:
    // 0x6418b8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6418b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6418bc: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x6418BCu;
    {
        const bool branch_taken_0x6418bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6418C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6418BCu;
        // 0x6418c0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6418bc) {
            ctx->pc = 0x641930u;
            goto label_641930;
        }
    }
    ctx->pc = 0x6418C4u;
    // 0x6418c4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x6418c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6418c8: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x6418c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x6418cc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6418ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6418d0: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x6418d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x6418d4: 0xafb50004  sw          $s5, 0x4($sp)
    ctx->pc = 0x6418d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 21));
    // 0x6418d8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6418d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6418dc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6418dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6418e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6418e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6418e4: 0xae740020  sw          $s4, 0x20($s3)
    ctx->pc = 0x6418e4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 20));
    // 0x6418e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6418e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6418ec: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x6418ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x6418f0: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x6418f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x6418f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6418f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6418f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6418f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6418fc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6418fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x641900: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x641900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641904: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x641904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x641908: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x641908u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64190c: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x64190cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x641910: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x641910u;
    SET_GPR_U32(ctx, 31, 0x641918u);
    ctx->pc = 0x641914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641910u;
    // 0x641914: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x641910u, 0x641918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641918u;
label_641918:
    // 0x641918: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x641918u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64191c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x64191Cu;
    {
        const bool branch_taken_0x64191c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x641920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64191Cu;
        // 0x641920: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64191c) {
            ctx->pc = 0x641930u;
            goto label_641930;
        }
    }
    ctx->pc = 0x641924u;
    // 0x641924: 0x2371021  addu        $v0, $s1, $s7
    ctx->pc = 0x641924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
    // 0x641928: 0xa0560000  sb          $s6, 0x0($v0)
    ctx->pc = 0x641928u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x64192c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x64192cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_641930:
    // 0x641930: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x641930u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x641934: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x641934u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x641938: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x641938u;
    {
        const bool branch_taken_0x641938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641938u;
        // 0x64193c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641938) {
            ctx->pc = 0x641890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641890;
        }
    }
    ctx->pc = 0x641940u;
    // 0x641940: 0x3c134449  lui         $s3, 0x4449
    ctx->pc = 0x641940u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17481 << 16));
    // 0x641944: 0x24579e28  addiu       $s7, $v0, -0x61D8
    ctx->pc = 0x641944u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x641948: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x641948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64194c: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x64194cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x641950: 0x36734750  ori         $s3, $s3, 0x4750
    ctx->pc = 0x641950u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)18256);
    // 0x641954: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x641954u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x641958: 0x26b528b0  addiu       $s5, $s5, 0x28B0
    ctx->pc = 0x641958u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 10416));
    // 0x64195c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x64195cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x641960: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x641960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x641964: 0x0  nop
    ctx->pc = 0x641964u;
    // NOP
label_641968:
    // 0x641968: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x641968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x64196c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x64196cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x641970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x641974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x641978: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x641978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x64197c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x64197cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x641980: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x641980u;
    SET_GPR_U32(ctx, 31, 0x641988u);
    ctx->pc = 0x641984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x641980u;
    // 0x641984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x641980u, 0x641988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x641988u;
label_641988:
    // 0x641988: 0x14560012  bne         $v0, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x641988u;
    {
        const bool branch_taken_0x641988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x64198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641988u;
        // 0x64198c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x641988) {
            ctx->pc = 0x6419D4u;
            goto label_6419d4;
        }
    }
    ctx->pc = 0x641990u;
    // 0x641990: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x641990u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x641994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x641994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x641998: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x641998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x64199c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6419a0: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x6419a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x6419a4: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x6419a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x6419a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6419a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6419ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6419acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6419b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6419b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6419b4: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x6419B4u;
    SET_GPR_U32(ctx, 31, 0x6419BCu);
    ctx->pc = 0x6419B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6419B4u;
    // 0x6419b8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x6419B4u, 0x6419BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6419BCu;
label_6419bc:
    // 0x6419bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6419bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6419c0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6419C0u;
    {
        const bool branch_taken_0x6419c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6419C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6419C0u;
        // 0x6419c4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6419c0) {
            ctx->pc = 0x6419D4u;
            goto label_6419d4;
        }
    }
    ctx->pc = 0x6419C8u;
    // 0x6419c8: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x6419c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x6419cc: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x6419ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x6419d0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6419d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6419d4:
    // 0x6419d4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x6419d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6419d8: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x6419d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6419dc: 0x5460ffe2  bnel        $v1, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6419DCu;
    {
        const bool branch_taken_0x6419dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6419dc) {
            ctx->pc = 0x6419E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6419DCu;
            // 0x6419e0: 0x8ee30008  lw          $v1, 0x8($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x641968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_641968;
        }
    }
    ctx->pc = 0x6419E4u;
    // 0x6419e4: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x6419E4u;
    SET_GPR_U32(ctx, 31, 0x6419ECu);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x6419E4u, 0x6419ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6419ECu;
label_6419ec:
    // 0x6419ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6419ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6419f0: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x6419f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6419f4: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x6419f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6419f8: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x6419f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6419fc: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x6419fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x641a00: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x641a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x641a04: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x641a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x641a08: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x641a08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x641a0c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x641a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x641a10: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x641a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x641a14: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x641a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x641a18: 0x3e00008  jr          $ra
    ctx->pc = 0x641A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641A18u;
        // 0x641a1c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641A20u;
}
