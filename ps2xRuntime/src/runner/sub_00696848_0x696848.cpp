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

// Function: sub_00696848
// Address: 0x696848 - 0x696c50
void sub_00696848_0x696848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00696848_0x696848");
#endif

    switch (ctx->pc) {
        case 0x6968ecu: goto label_6968ec;
        case 0x696948u: goto label_696948;
        case 0x696978u: goto label_696978;
        case 0x6969a4u: goto label_6969a4;
        case 0x6969acu: goto label_6969ac;
        case 0x6969b4u: goto label_6969b4;
        case 0x6969c8u: goto label_6969c8;
        case 0x6969e4u: goto label_6969e4;
        case 0x6969f8u: goto label_6969f8;
        case 0x696a00u: goto label_696a00;
        case 0x696a14u: goto label_696a14;
        case 0x696a30u: goto label_696a30;
        case 0x696a44u: goto label_696a44;
        case 0x696a60u: goto label_696a60;
        case 0x696a78u: goto label_696a78;
        case 0x696a8cu: goto label_696a8c;
        case 0x696aa0u: goto label_696aa0;
        case 0x696ab4u: goto label_696ab4;
        case 0x696ac0u: goto label_696ac0;
        case 0x696af4u: goto label_696af4;
        case 0x696afcu: goto label_696afc;
        case 0x696b2cu: goto label_696b2c;
        case 0x696b38u: goto label_696b38;
        case 0x696b68u: goto label_696b68;
        case 0x696bacu: goto label_696bac;
        case 0x696becu: goto label_696bec;
        case 0x696bf4u: goto label_696bf4;
        case 0x696c04u: goto label_696c04;
        case 0x696c0cu: goto label_696c0c;
        case 0x696c1cu: goto label_696c1c;
        default: break;
    }

    ctx->pc = 0x696848u;

    // 0x696848: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x696848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x69684c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x69684cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x696850: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x696850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x696854: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x696854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x696858: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x696858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x69685c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x69685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x696860: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x696860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696864: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x696864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x696868: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x696868u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69686c: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x69686cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x696870: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x696870u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696874: 0xafa5004c  sw          $a1, 0x4C($sp)
    ctx->pc = 0x696874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 5));
    // 0x696878: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x696878u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69687c: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x69687cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x696880: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x696880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x696884: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x696884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x696888: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x696888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x69688c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x69688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x696890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x696890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696894: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x696894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x696898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x696898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69689c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x69689cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6968a0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x6968a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6968a4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6968a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6968a8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x6968a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6968ac: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6968acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6968b0: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x6968b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6968b4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6968b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6968b8: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x6968b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6968bc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x6968bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x6968c0: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x6968c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6968c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6968c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6968c8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6968c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6968cc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6968ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6968d0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x6968d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x6968d4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x6968d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x6968d8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x6968d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x6968dc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6968dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6968e0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6968e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6968e4: 0xc154ede  jal         func_553B78
    ctx->pc = 0x6968E4u;
    SET_GPR_U32(ctx, 31, 0x6968ECu);
    ctx->pc = 0x6968E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6968E4u;
    // 0x6968e8: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553B78u, 0x6968E4u, 0x6968ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6968ECu;
label_6968ec:
    // 0x6968ec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6968ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6968f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6968f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6968f4: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6968F4u;
    {
        const bool branch_taken_0x6968f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6968F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6968F4u;
        // 0x6968f8: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6968f4) {
            ctx->pc = 0x696950u;
            goto label_696950;
        }
    }
    ctx->pc = 0x6968FCu;
    // 0x6968fc: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6968fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x696900: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x696900u;
    {
        const bool branch_taken_0x696900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x696904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696900u;
        // 0x696904: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696900) {
            ctx->pc = 0x696914u;
            goto label_696914;
        }
    }
    ctx->pc = 0x696908u;
    // 0x696908: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x696908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69690c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69690Cu;
    {
        const bool branch_taken_0x69690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69690Cu;
        // 0x696910: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69690c) {
            ctx->pc = 0x696918u;
            goto label_696918;
        }
    }
    ctx->pc = 0x696914u;
label_696914:
    // 0x696914: 0x2411000b  addiu       $s1, $zero, 0xB
    ctx->pc = 0x696914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_696918:
    // 0x696918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x696918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69691c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x69691cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696920: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x696920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x696924: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x696924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x696928: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x696928u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x69692c: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x69692cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x696930: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x696930u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x696934: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x696934u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696938: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x696938u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69693c: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x69693cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x696940: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x696940u;
    SET_GPR_U32(ctx, 31, 0x696948u);
    ctx->pc = 0x696944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696940u;
    // 0x696944: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x696940u, 0x696948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696948u;
label_696948:
    // 0x696948: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x696948u;
    {
        const bool branch_taken_0x696948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x696948) {
            ctx->pc = 0x6969ACu;
            goto label_6969ac;
        }
    }
    ctx->pc = 0x696950u;
label_696950:
    // 0x696950: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x696950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x696954: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x696954u;
    {
        const bool branch_taken_0x696954 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x696958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696954u;
        // 0x696958: 0x2412000b  addiu       $s2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696954) {
            ctx->pc = 0x696968u;
            goto label_696968;
        }
    }
    ctx->pc = 0x69695Cu;
    // 0x69695c: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x69695cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x696960: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x696960u;
    {
        const bool branch_taken_0x696960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696960u;
        // 0x696964: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696960) {
            ctx->pc = 0x69696Cu;
            goto label_69696c;
        }
    }
    ctx->pc = 0x696968u;
label_696968:
    // 0x696968: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x696968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69696c:
    // 0x69696c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x69696cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696970: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x696970u;
    SET_GPR_U32(ctx, 31, 0x696978u);
    ctx->pc = 0x696974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696970u;
    // 0x696974: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x696970u, 0x696978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696978u;
label_696978:
    // 0x696978: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x696978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69697c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x69697cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x696980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696984: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x696984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x696988: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x696988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x69698c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x69698cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x696990: 0x2409003b  addiu       $t1, $zero, 0x3B
    ctx->pc = 0x696990u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x696994: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x696994u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x696998: 0xafb40058  sw          $s4, 0x58($sp)
    ctx->pc = 0x696998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 20));
    // 0x69699c: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x69699Cu;
    SET_GPR_U32(ctx, 31, 0x6969A4u);
    ctx->pc = 0x6969A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69699Cu;
    // 0x6969a0: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x69699Cu, 0x6969A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969A4u;
label_6969a4:
    // 0x6969a4: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x6969A4u;
    SET_GPR_U32(ctx, 31, 0x6969ACu);
    ctx->pc = 0x6969A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969A4u;
    // 0x6969a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x6969A4u, 0x6969ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969ACu;
label_6969ac:
    // 0x6969ac: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6969ACu;
    SET_GPR_U32(ctx, 31, 0x6969B4u);
    ctx->pc = 0x6969B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969ACu;
    // 0x6969b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6969ACu, 0x6969B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969B4u;
label_6969b4:
    // 0x6969b4: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x6969b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x6969b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6969b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6969bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6969bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6969c0: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x6969C0u;
    SET_GPR_U32(ctx, 31, 0x6969C8u);
    ctx->pc = 0x6969C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969C0u;
    // 0x6969c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x6969C0u, 0x6969C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969C8u;
label_6969c8:
    // 0x6969c8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6969c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6969cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6969ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6969d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6969D0u;
    {
        const bool branch_taken_0x6969d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6969D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6969D0u;
        // 0x6969d4: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6969d0) {
            ctx->pc = 0x6969ECu;
            goto label_6969ec;
        }
    }
    ctx->pc = 0x6969D8u;
    // 0x6969d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6969d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6969dc: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x6969DCu;
    SET_GPR_U32(ctx, 31, 0x6969E4u);
    ctx->pc = 0x6969E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969DCu;
    // 0x6969e0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x6969DCu, 0x6969E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969E4u;
label_6969e4:
    // 0x6969e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6969E4u;
    {
        const bool branch_taken_0x6969e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6969e4) {
            ctx->pc = 0x6969F8u;
            goto label_6969f8;
        }
    }
    ctx->pc = 0x6969ECu;
label_6969ec:
    // 0x6969ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6969ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6969f0: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x6969F0u;
    SET_GPR_U32(ctx, 31, 0x6969F8u);
    ctx->pc = 0x6969F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969F0u;
    // 0x6969f4: 0x8fa60100  lw          $a2, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x6969F0u, 0x6969F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6969F8u;
label_6969f8:
    // 0x6969f8: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6969F8u;
    SET_GPR_U32(ctx, 31, 0x696A00u);
    ctx->pc = 0x6969FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6969F8u;
    // 0x6969fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6969F8u, 0x696A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A00u;
label_696a00:
    // 0x696a00: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x696a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x696a04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x696a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x696a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696a0c: 0xc1a0a52  jal         func_682948
    ctx->pc = 0x696A0Cu;
    SET_GPR_U32(ctx, 31, 0x696A14u);
    ctx->pc = 0x696A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A0Cu;
    // 0x696a10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682948u, 0x696A0Cu, 0x696A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A14u;
label_696a14:
    // 0x696a14: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x696a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696a18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x696a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x696a1c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x696A1Cu;
    {
        const bool branch_taken_0x696a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x696A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696A1Cu;
        // 0x696a20: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696a1c) {
            ctx->pc = 0x696A38u;
            goto label_696a38;
        }
    }
    ctx->pc = 0x696A24u;
    // 0x696a24: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x696a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a28: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x696A28u;
    SET_GPR_U32(ctx, 31, 0x696A30u);
    ctx->pc = 0x696A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A28u;
    // 0x696a2c: 0x8fa60100  lw          $a2, 0x100($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x696A28u, 0x696A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A30u;
label_696a30:
    // 0x696a30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x696A30u;
    {
        const bool branch_taken_0x696a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696A30u;
        // 0x696a34: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696a30) {
            ctx->pc = 0x696A48u;
            goto label_696a48;
        }
    }
    ctx->pc = 0x696A38u;
label_696a38:
    // 0x696a38: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x696a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a3c: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x696A3Cu;
    SET_GPR_U32(ctx, 31, 0x696A44u);
    ctx->pc = 0x696A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A3Cu;
    // 0x696a40: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x696A3Cu, 0x696A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A44u;
label_696a44:
    // 0x696a44: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x696a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_696a48:
    // 0x696a48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x696a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x696a4c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x696A4Cu;
    {
        const bool branch_taken_0x696a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x696A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696A4Cu;
        // 0x696a50: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696a4c) {
            ctx->pc = 0x696A80u;
            goto label_696a80;
        }
    }
    ctx->pc = 0x696A54u;
    // 0x696a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a58: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x696A58u;
    SET_GPR_U32(ctx, 31, 0x696A60u);
    ctx->pc = 0x696A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A58u;
    // 0x696a5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x696A58u, 0x696A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A60u;
label_696a60:
    // 0x696a60: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x696a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x696a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a68: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x696a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x696a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a70: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x696A70u;
    SET_GPR_U32(ctx, 31, 0x696A78u);
    ctx->pc = 0x696A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A70u;
    // 0x696a74: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x696A70u, 0x696A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A78u;
label_696a78:
    // 0x696a78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x696A78u;
    {
        const bool branch_taken_0x696a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696A78u;
        // 0x696a7c: 0xafc20000  sw          $v0, 0x0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696a78) {
            ctx->pc = 0x696AA8u;
            goto label_696aa8;
        }
    }
    ctx->pc = 0x696A80u;
label_696a80:
    // 0x696a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a84: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x696A84u;
    SET_GPR_U32(ctx, 31, 0x696A8Cu);
    ctx->pc = 0x696A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A84u;
    // 0x696a88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x696A84u, 0x696A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696A8Cu;
label_696a8c:
    // 0x696a8c: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x696a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x696a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696a94: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x696a94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x696a98: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x696A98u;
    SET_GPR_U32(ctx, 31, 0x696AA0u);
    ctx->pc = 0x696A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696A98u;
    // 0x696a9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x696A98u, 0x696AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696AA0u;
label_696aa0:
    // 0x696aa0: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x696aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x696aa4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x696aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_696aa8:
    // 0x696aa8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x696aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696aac: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x696AACu;
    SET_GPR_U32(ctx, 31, 0x696AB4u);
    ctx->pc = 0x696AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696AACu;
    // 0x696ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x696AACu, 0x696AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696AB4u;
label_696ab4:
    // 0x696ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x696ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696ab8: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x696AB8u;
    SET_GPR_U32(ctx, 31, 0x696AC0u);
    ctx->pc = 0x696ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696AB8u;
    // 0x696abc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x696AB8u, 0x696AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696AC0u;
label_696ac0:
    // 0x696ac0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x696ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x696ac4: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x696ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x696ac8: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x696ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x696acc: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x696accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x696ad0: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x696ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x696ad4: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x696ad4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x696ad8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x696ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x696adc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x696adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x696ae0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x696ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x696ae4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x696ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x696ae8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x696ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x696aec: 0xc154f24  jal         func_553C90
    ctx->pc = 0x696AECu;
    SET_GPR_U32(ctx, 31, 0x696AF4u);
    ctx->pc = 0x696AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696AECu;
    // 0x696af0: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553C90u, 0x696AECu, 0x696AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696AF4u;
label_696af4:
    // 0x696af4: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x696AF4u;
    SET_GPR_U32(ctx, 31, 0x696AFCu);
    ctx->pc = 0x696AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696AF4u;
    // 0x696af8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x696AF4u, 0x696AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696AFCu;
label_696afc:
    // 0x696afc: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x696afcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x696b00: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x696b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x696b04: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x696b04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x696b08: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x696b08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x696b0c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x696b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x696b10: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x696b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x696b14: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x696b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x696b18: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x696b18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x696b1c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x696b1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x696b20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x696b20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696b24: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x696B24u;
    SET_GPR_U32(ctx, 31, 0x696B2Cu);
    ctx->pc = 0x696B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696B24u;
    // 0x696b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x696B24u, 0x696B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696B2Cu;
label_696b2c:
    // 0x696b2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x696b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696b30: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x696B30u;
    SET_GPR_U32(ctx, 31, 0x696B38u);
    ctx->pc = 0x696B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696B30u;
    // 0x696b34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x696B30u, 0x696B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696B38u;
label_696b38:
    // 0x696b38: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x696b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x696b3c: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x696b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x696b40: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x696b40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x696b44: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x696b44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x696b48: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x696b48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x696b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x696b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696b50: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x696b50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x696b54: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x696b54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x696b58: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x696b58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x696b5c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x696b5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x696b60: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x696B60u;
    SET_GPR_U32(ctx, 31, 0x696B68u);
    ctx->pc = 0x696B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696B60u;
    // 0x696b64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x696B60u, 0x696B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696B68u;
label_696b68:
    // 0x696b68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x696b68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696b6c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x696b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x696b70: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x696B70u;
    {
        const bool branch_taken_0x696b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x696B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696B70u;
        // 0x696b74: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696b70) {
            ctx->pc = 0x696BACu;
            goto label_696bac;
        }
    }
    ctx->pc = 0x696B78u;
    // 0x696b78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x696B78u;
    {
        const bool branch_taken_0x696b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x696B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696B78u;
        // 0x696b7c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696b78) {
            ctx->pc = 0x696BB0u;
            goto label_696bb0;
        }
    }
    ctx->pc = 0x696B80u;
    // 0x696b80: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x696B80u;
    {
        const bool branch_taken_0x696b80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x696B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696B80u;
        // 0x696b84: 0x93a50030  lbu         $a1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696b80) {
            ctx->pc = 0x696BB0u;
            goto label_696bb0;
        }
    }
    ctx->pc = 0x696B88u;
    // 0x696b88: 0x2607ffff  addiu       $a3, $s0, -0x1
    ctx->pc = 0x696b88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x696b8c: 0x93a60034  lbu         $a2, 0x34($sp)
    ctx->pc = 0x696b8cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x696b90: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x696b90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x696b94: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x696b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x696b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696b9c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x696b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x696ba0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x696ba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x696ba4: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x696BA4u;
    SET_GPR_U32(ctx, 31, 0x696BACu);
    ctx->pc = 0x696BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696BA4u;
    // 0x696ba8: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x696BA4u, 0x696BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696BACu;
label_696bac:
    // 0x696bac: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x696bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_696bb0:
    // 0x696bb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x696BB0u;
    {
        const bool branch_taken_0x696bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x696BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696BB0u;
        // 0x696bb4: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696bb0) {
            ctx->pc = 0x696BECu;
            goto label_696bec;
        }
    }
    ctx->pc = 0x696BB8u;
    // 0x696bb8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x696BB8u;
    {
        const bool branch_taken_0x696bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x696bb8) {
            ctx->pc = 0x696BECu;
            goto label_696bec;
        }
    }
    ctx->pc = 0x696BC0u;
    // 0x696bc0: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x696BC0u;
    {
        const bool branch_taken_0x696bc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x696BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696BC0u;
        // 0x696bc4: 0x93a5003c  lbu         $a1, 0x3C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696bc0) {
            ctx->pc = 0x696BECu;
            goto label_696bec;
        }
    }
    ctx->pc = 0x696BC8u;
    // 0x696bc8: 0x2627ffff  addiu       $a3, $s1, -0x1
    ctx->pc = 0x696bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x696bcc: 0x93a60040  lbu         $a2, 0x40($sp)
    ctx->pc = 0x696bccu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x696bd0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x696bd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x696bd4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x696bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x696bd8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x696bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696bdc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x696bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x696be0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x696be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x696be4: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x696BE4u;
    SET_GPR_U32(ctx, 31, 0x696BECu);
    ctx->pc = 0x696BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696BE4u;
    // 0x696be8: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x696BE4u, 0x696BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696BECu;
label_696bec:
    // 0x696bec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x696BECu;
    SET_GPR_U32(ctx, 31, 0x696BF4u);
    ctx->pc = 0x696BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696BECu;
    // 0x696bf0: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x696BECu, 0x696BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696BF4u;
label_696bf4:
    // 0x696bf4: 0x8fa6004c  lw          $a2, 0x4C($sp)
    ctx->pc = 0x696bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x696bf8: 0x24451590  addiu       $a1, $v0, 0x1590
    ctx->pc = 0x696bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x696bfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x696BFCu;
    SET_GPR_U32(ctx, 31, 0x696C04u);
    ctx->pc = 0x696C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696BFCu;
    // 0x696c00: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x696BFCu, 0x696C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696C04u;
label_696c04:
    // 0x696c04: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x696C04u;
    SET_GPR_U32(ctx, 31, 0x696C0Cu);
    ctx->pc = 0x696C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696C04u;
    // 0x696c08: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x696C04u, 0x696C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696C0Cu;
label_696c0c:
    // 0x696c0c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x696c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x696c10: 0x24451590  addiu       $a1, $v0, 0x1590
    ctx->pc = 0x696c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x696c14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x696C14u;
    SET_GPR_U32(ctx, 31, 0x696C1Cu);
    ctx->pc = 0x696C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696C14u;
    // 0x696c18: 0x8fa60054  lw          $a2, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x696C14u, 0x696C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696C1Cu;
label_696c1c:
    // 0x696c1c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x696c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x696c20: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x696c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x696c24: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x696c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x696c28: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x696c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x696c2c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x696c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x696c30: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x696c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x696c34: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x696c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x696c38: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x696c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x696c3c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x696c3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x696c40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x696c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x696c44: 0x3e00008  jr          $ra
    ctx->pc = 0x696C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696C44u;
        // 0x696c48: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696C4Cu;
    // 0x696c4c: 0x0  nop
    ctx->pc = 0x696c4cu;
    // NOP
}
