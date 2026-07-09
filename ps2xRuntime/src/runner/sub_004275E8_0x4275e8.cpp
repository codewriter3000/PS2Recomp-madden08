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

// Function: sub_004275E8
// Address: 0x4275e8 - 0x427738
void sub_004275E8_0x4275e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004275E8_0x4275e8");
#endif

    switch (ctx->pc) {
        case 0x427630u: goto label_427630;
        case 0x427638u: goto label_427638;
        case 0x427654u: goto label_427654;
        case 0x427688u: goto label_427688;
        case 0x427690u: goto label_427690;
        case 0x4276a4u: goto label_4276a4;
        case 0x4276acu: goto label_4276ac;
        case 0x4276b8u: goto label_4276b8;
        case 0x4276e0u: goto label_4276e0;
        case 0x4276fcu: goto label_4276fc;
        default: break;
    }

    ctx->pc = 0x4275e8u;

    // 0x4275e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4275e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4275ec: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4275ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4275f0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4275f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4275f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4275f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4275f8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4275f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4275fc: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x4275fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x427600: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x427600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x427604: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x427604u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x427608: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x427608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x42760c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x42760cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x427610: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x427610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x427614: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x427614u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x427618: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x427618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x42761c: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x42761cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x427620: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x427620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x427624: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x427624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x427628: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x427628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x42762c: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x42762cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_427630:
    // 0x427630: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x427630u;
    SET_GPR_U32(ctx, 31, 0x427638u);
    ctx->pc = 0x427634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427630u;
    // 0x427634: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x427630u, 0x427638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427638u;
label_427638:
    // 0x427638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42763c: 0x26e580a8  addiu       $a1, $s7, -0x7F58
    ctx->pc = 0x42763cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294934696));
    // 0x427640: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x427640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427644: 0x105e002d  beq         $v0, $fp, . + 4 + (0x2D << 2)
    ctx->pc = 0x427644u;
    {
        const bool branch_taken_0x427644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x427648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427644u;
        // 0x427648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427644) {
            ctx->pc = 0x4276FCu;
            goto label_4276fc;
        }
    }
    ctx->pc = 0x42764Cu;
    // 0x42764c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x42764Cu;
    SET_GPR_U32(ctx, 31, 0x427654u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x42764Cu, 0x427654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427654u;
label_427654:
    // 0x427654: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x427654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x427658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42765c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42765Cu;
    {
        const bool branch_taken_0x42765c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x427660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42765Cu;
        // 0x427660: 0x26c58108  addiu       $a1, $s6, -0x7EF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294934792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42765c) {
            ctx->pc = 0x42767Cu;
            goto label_42767c;
        }
    }
    ctx->pc = 0x427664u;
    // 0x427664: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x427664u;
    {
        const bool branch_taken_0x427664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x427668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427664u;
        // 0x427668: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427664) {
            ctx->pc = 0x42767Cu;
            goto label_42767c;
        }
    }
    ctx->pc = 0x42766Cu;
    // 0x42766c: 0x10460003  beq         $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x42766Cu;
    {
        const bool branch_taken_0x42766c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x427670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42766Cu;
        // 0x427670: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42766c) {
            ctx->pc = 0x42767Cu;
            goto label_42767c;
        }
    }
    ctx->pc = 0x427674u;
    // 0x427674: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x427674u;
    {
        const bool branch_taken_0x427674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x427674) {
            ctx->pc = 0x427688u;
            goto label_427688;
        }
    }
    ctx->pc = 0x42767Cu;
label_42767c:
    // 0x42767c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42767cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x427680u;
    SET_GPR_U32(ctx, 31, 0x427688u);
    ctx->pc = 0x427684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427680u;
    // 0x427684: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x427680u, 0x427688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427688u;
label_427688:
    // 0x427688: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x427688u;
    SET_GPR_U32(ctx, 31, 0x427690u);
    ctx->pc = 0x42768Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427688u;
    // 0x42768c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x427688u, 0x427690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427690u;
label_427690:
    // 0x427690: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x427690u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x427694: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x427694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x427698: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x427698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42769c: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x42769Cu;
    SET_GPR_U32(ctx, 31, 0x4276A4u);
    ctx->pc = 0x4276A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42769Cu;
    // 0x4276a0: 0x13202b  sltu        $a0, $zero, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x42769Cu, 0x4276A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4276A4u;
label_4276a4:
    // 0x4276a4: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x4276A4u;
    SET_GPR_U32(ctx, 31, 0x4276ACu);
    ctx->pc = 0x4276A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4276A4u;
    // 0x4276a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x4276A4u, 0x4276ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4276ACu;
label_4276ac:
    // 0x4276ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4276acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276b0: 0xc126894  jal         func_49A250
    ctx->pc = 0x4276B0u;
    SET_GPR_U32(ctx, 31, 0x4276B8u);
    ctx->pc = 0x4276B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4276B0u;
    // 0x4276b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x4276B0u, 0x4276B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4276B8u;
label_4276b8:
    // 0x4276b8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x4276b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4276bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4276bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276c0: 0x26a58128  addiu       $a1, $s5, -0x7ED8
    ctx->pc = 0x4276c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294934824));
    // 0x4276c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4276c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276c8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x4276c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276cc: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x4276ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4276d0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4276D0u;
    {
        const bool branch_taken_0x4276d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4276D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4276D0u;
        // 0x4276d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4276d0) {
            ctx->pc = 0x4276FCu;
            goto label_4276fc;
        }
    }
    ctx->pc = 0x4276D8u;
    // 0x4276d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4276D8u;
    SET_GPR_U32(ctx, 31, 0x4276E0u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4276D8u, 0x4276E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4276E0u;
label_4276e0:
    // 0x4276e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4276e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4276e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276e8: 0x26858168  addiu       $a1, $s4, -0x7E98
    ctx->pc = 0x4276e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294934888));
    // 0x4276ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4276ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4276f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4276f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4276F4u;
    SET_GPR_U32(ctx, 31, 0x4276FCu);
    ctx->pc = 0x4276F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4276F4u;
    // 0x4276f8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4276F4u, 0x4276FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4276FCu;
label_4276fc:
    // 0x4276fc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4276fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x427700: 0x1260ffcb  beqz        $s3, . + 4 + (-0x35 << 2)
    ctx->pc = 0x427700u;
    {
        const bool branch_taken_0x427700 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x427704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427700u;
        // 0x427704: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x427700) {
            ctx->pc = 0x427630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_427630;
        }
    }
    ctx->pc = 0x427708u;
    // 0x427708: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x427708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42770c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x42770cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x427710: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x427710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x427714: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x427714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x427718: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x427718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42771c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x42771cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x427720: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x427720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x427724: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x427724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x427728: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x427728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42772c: 0x3e00008  jr          $ra
    ctx->pc = 0x42772Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42772Cu;
        // 0x427730: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42772Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427734u;
    // 0x427734: 0x0  nop
    ctx->pc = 0x427734u;
    // NOP
}
