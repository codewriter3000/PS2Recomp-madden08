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

// Function: FUN_00225278
// Address: 0x225278 - 0x225560
void FUN_00225278_0x225278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225278_0x225278");
#endif

    switch (ctx->pc) {
        case 0x2252acu: goto label_2252ac;
        case 0x2252ecu: goto label_2252ec;
        case 0x225318u: goto label_225318;
        case 0x225338u: goto label_225338;
        case 0x225358u: goto label_225358;
        case 0x225374u: goto label_225374;
        case 0x2253a4u: goto label_2253a4;
        case 0x2253ccu: goto label_2253cc;
        case 0x225420u: goto label_225420;
        case 0x225440u: goto label_225440;
        case 0x22546cu: goto label_22546c;
        case 0x2254a8u: goto label_2254a8;
        case 0x2254ccu: goto label_2254cc;
        case 0x2254fcu: goto label_2254fc;
        case 0x225538u: goto label_225538;
        default: break;
    }

    ctx->pc = 0x225278u;

    // 0x225278: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x225278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x22527c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22527cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225280: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x225280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x225284: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x225284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x225288: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x225288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22528c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x22528cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x225290: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x225290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x225294: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x225294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x225298: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x225298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x22529c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2252a0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2252a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2252a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2252A4u;
    SET_GPR_U32(ctx, 31, 0x2252ACu);
    ctx->pc = 0x2252A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2252A4u;
    // 0x2252a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2252A4u, 0x2252ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2252ACu;
label_2252ac:
    // 0x2252ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2252acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2252b0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2252b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2252b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2252b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2252b8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2252b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2252bc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2252bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2252c0: 0x24a54298  addiu       $a1, $a1, 0x4298
    ctx->pc = 0x2252c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17048));
    // 0x2252c4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x2252c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x2252c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2252c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252cc: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2252ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2252d0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2252d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2252d4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2252d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2252d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2252d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252dc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2252dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2252e0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2252e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2252e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2252E4u;
    SET_GPR_U32(ctx, 31, 0x2252ECu);
    ctx->pc = 0x2252E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2252E4u;
    // 0x2252e8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2252E4u, 0x2252ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2252ECu;
label_2252ec:
    // 0x2252ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2252ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252f0: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2252F0u;
    {
        const bool branch_taken_0x2252f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2252F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252F0u;
        // 0x2252f4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252f0) {
            ctx->pc = 0x2253DCu;
            goto label_2253dc;
        }
    }
    ctx->pc = 0x2252F8u;
    // 0x2252f8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2252f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2252fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2252fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225300: 0x24a542d0  addiu       $a1, $a1, 0x42D0
    ctx->pc = 0x225300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17104));
    // 0x225304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x225304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225308: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x225308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22530c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x22530cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225310: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225310u;
    SET_GPR_U32(ctx, 31, 0x225318u);
    ctx->pc = 0x225314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225310u;
    // 0x225314: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225310u, 0x225318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225318u;
label_225318:
    // 0x225318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22531c: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x22531Cu;
    {
        const bool branch_taken_0x22531c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22531Cu;
        // 0x225320: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22531c) {
            ctx->pc = 0x2253DCu;
            goto label_2253dc;
        }
    }
    ctx->pc = 0x225324u;
    // 0x225324: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x225324u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x225328: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x225328u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x22532c: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x22532cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x225330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225334: 0x0  nop
    ctx->pc = 0x225334u;
    // NOP
label_225338:
    // 0x225338: 0x26a54330  addiu       $a1, $s5, 0x4330
    ctx->pc = 0x225338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 17200));
    // 0x22533c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22533cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225340: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x225340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x225344: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x225344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x225348: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x225348u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x22534c: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x22534cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x225350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225350u;
    SET_GPR_U32(ctx, 31, 0x225358u);
    ctx->pc = 0x225354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225350u;
    // 0x225354: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225350u, 0x225358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225358u;
label_225358:
    // 0x225358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22535c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22535Cu;
    {
        const bool branch_taken_0x22535c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22535Cu;
        // 0x225360: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22535c) {
            ctx->pc = 0x2253D8u;
            goto label_2253d8;
        }
    }
    ctx->pc = 0x225364u;
    // 0x225364: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x225364u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x225368: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x225368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x22536c: 0xc0892fc  jal         func_224BF0
    ctx->pc = 0x22536Cu;
    SET_GPR_U32(ctx, 31, 0x225374u);
    ctx->pc = 0x225370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22536Cu;
    // 0x225370: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BF0u, 0x22536Cu, 0x225374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225374u;
label_225374:
    // 0x225374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225378: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x225378u;
    {
        const bool branch_taken_0x225378 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225378u;
        // 0x22537c: 0x8fb1002c  lw          $s1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225378) {
            ctx->pc = 0x2253D8u;
            goto label_2253d8;
        }
    }
    ctx->pc = 0x225380u;
    // 0x225380: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x225380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x225384: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x225384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225388: 0x26854398  addiu       $a1, $s4, 0x4398
    ctx->pc = 0x225388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17304));
    // 0x22538c: 0x2321026  xor         $v0, $s1, $s2
    ctx->pc = 0x22538cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 18));
    // 0x225390: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x225390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x225394: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x225394u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x225398: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x225398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x22539c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22539Cu;
    SET_GPR_U32(ctx, 31, 0x2253A4u);
    ctx->pc = 0x2253A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22539Cu;
    // 0x2253a0: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22539Cu, 0x2253A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2253A4u;
label_2253a4:
    // 0x2253a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2253a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253a8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2253A8u;
    {
        const bool branch_taken_0x2253a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2253ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253A8u;
        // 0x2253ac: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253a8) {
            ctx->pc = 0x2253D8u;
            goto label_2253d8;
        }
    }
    ctx->pc = 0x2253B0u;
    // 0x2253b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2253b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2253b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253b8: 0x266543e0  addiu       $a1, $s3, 0x43E0
    ctx->pc = 0x2253b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 17376));
    // 0x2253bc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2253bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2253c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2253c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2253C4u;
    SET_GPR_U32(ctx, 31, 0x2253CCu);
    ctx->pc = 0x2253C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2253C4u;
    // 0x2253c8: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2253C4u, 0x2253CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2253CCu;
label_2253cc:
    // 0x2253cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2253ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253d0: 0x1200ffd9  beqz        $s0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x2253D0u;
    {
        const bool branch_taken_0x2253d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2253D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253D0u;
        // 0x2253d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253d0) {
            ctx->pc = 0x225338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_225338;
        }
    }
    ctx->pc = 0x2253D8u;
label_2253d8:
    // 0x2253d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2253d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2253dc:
    // 0x2253dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2253DCu;
    {
        const bool branch_taken_0x2253dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2253E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253DCu;
        // 0x2253e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253dc) {
            ctx->pc = 0x2253F4u;
            goto label_2253f4;
        }
    }
    ctx->pc = 0x2253E4u;
    // 0x2253e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2253E4u;
    {
        const bool branch_taken_0x2253e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2253E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253E4u;
        // 0x2253e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253e4) {
            ctx->pc = 0x2253F4u;
            goto label_2253f4;
        }
    }
    ctx->pc = 0x2253ECu;
    // 0x2253ec: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2253ECu;
    {
        const bool branch_taken_0x2253ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2253ec) {
            ctx->pc = 0x2253F8u;
            goto label_2253f8;
        }
    }
    ctx->pc = 0x2253F4u;
label_2253f4:
    // 0x2253f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2253f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2253f8:
    // 0x2253f8: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2253F8u;
    {
        const bool branch_taken_0x2253f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2253FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253F8u;
        // 0x2253fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253f8) {
            ctx->pc = 0x225528u;
            goto label_225528;
        }
    }
    ctx->pc = 0x225400u;
    // 0x225400: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225408: 0x24a54440  addiu       $a1, $a1, 0x4440
    ctx->pc = 0x225408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17472));
    // 0x22540c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x22540cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x225410: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x225410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x225414: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x225414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x225418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225418u;
    SET_GPR_U32(ctx, 31, 0x225420u);
    ctx->pc = 0x22541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225418u;
    // 0x22541c: 0x2409007d  addiu       $t1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225418u, 0x225420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225420u;
label_225420:
    // 0x225420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225424: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x225424u;
    {
        const bool branch_taken_0x225424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225424u;
        // 0x225428: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225424) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x22542Cu;
    // 0x22542c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22542cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225430: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x225430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x225434: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x225434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x225438: 0xc0892fc  jal         func_224BF0
    ctx->pc = 0x225438u;
    SET_GPR_U32(ctx, 31, 0x225440u);
    ctx->pc = 0x22543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225438u;
    // 0x22543c: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224BF0u, 0x225438u, 0x225440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225440u;
label_225440:
    // 0x225440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225444: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x225444u;
    {
        const bool branch_taken_0x225444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225444u;
        // 0x225448: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225444) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x22544Cu;
    // 0x22544c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x225450: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x225450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x225454: 0x245144a0  addiu       $s1, $v0, 0x44A0
    ctx->pc = 0x225454u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 17568));
    // 0x225458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22545c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22545cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225460: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x225460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x225464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225464u;
    SET_GPR_U32(ctx, 31, 0x22546Cu);
    ctx->pc = 0x225468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225464u;
    // 0x225468: 0x2407002b  addiu       $a3, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225464u, 0x22546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22546Cu;
label_22546c:
    // 0x22546c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22546cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225470: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x225470u;
    {
        const bool branch_taken_0x225470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225470u;
        // 0x225474: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225470) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x225478u;
    // 0x225478: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x225478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x22547c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x22547Cu;
    {
        const bool branch_taken_0x22547c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22547Cu;
        // 0x225480: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22547c) {
            ctx->pc = 0x2254ACu;
            goto label_2254ac;
        }
    }
    ctx->pc = 0x225484u;
    // 0x225484: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225488: 0x24a544d8  addiu       $a1, $a1, 0x44D8
    ctx->pc = 0x225488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17624));
    // 0x22548c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22548cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225490: 0x25290007  addiu       $t1, $t1, 0x7
    ctx->pc = 0x225490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x225494: 0x2406002b  addiu       $a2, $zero, 0x2B
    ctx->pc = 0x225494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x225498: 0x240703f2  addiu       $a3, $zero, 0x3F2
    ctx->pc = 0x225498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x22549c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22549cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2254A0u;
    SET_GPR_U32(ctx, 31, 0x2254A8u);
    ctx->pc = 0x2254A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2254A0u;
    // 0x2254a4: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2254A0u, 0x2254A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2254A8u;
label_2254a8:
    // 0x2254a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2254a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2254ac:
    // 0x2254ac: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2254ACu;
    {
        const bool branch_taken_0x2254ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2254B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254ACu;
        // 0x2254b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2254ac) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x2254B4u;
    // 0x2254b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2254b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254b8: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x2254b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x2254bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2254bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254c0: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x2254c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2254c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2254C4u;
    SET_GPR_U32(ctx, 31, 0x2254CCu);
    ctx->pc = 0x2254C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2254C4u;
    // 0x2254c8: 0x24070024  addiu       $a3, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2254C4u, 0x2254CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2254CCu;
label_2254cc:
    // 0x2254cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2254ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254d0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2254D0u;
    {
        const bool branch_taken_0x2254d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2254D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254D0u;
        // 0x2254d4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2254d0) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x2254D8u;
    // 0x2254d8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x2254d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2254dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2254DCu;
    {
        const bool branch_taken_0x2254dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2254E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254DCu;
        // 0x2254e0: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2254dc) {
            ctx->pc = 0x225500u;
            goto label_225500;
        }
    }
    ctx->pc = 0x2254E4u;
    // 0x2254e4: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x2254e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2254e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2254e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2254ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254f0: 0x24e7fffd  addiu       $a3, $a3, -0x3
    ctx->pc = 0x2254f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967293));
    // 0x2254f4: 0xc08835a  jal         func_220D68
    ctx->pc = 0x2254F4u;
    SET_GPR_U32(ctx, 31, 0x2254FCu);
    ctx->pc = 0x2254F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2254F4u;
    // 0x2254f8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x2254F4u, 0x2254FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2254FCu;
label_2254fc:
    // 0x2254fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2254fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_225500:
    // 0x225500: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x225500u;
    {
        const bool branch_taken_0x225500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x225504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225500u;
        // 0x225504: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225500) {
            ctx->pc = 0x225520u;
            goto label_225520;
        }
    }
    ctx->pc = 0x225508u;
label_225508:
    // 0x225508: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225508u;
    {
        const bool branch_taken_0x225508 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225508u;
        // 0x22550c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225508) {
            ctx->pc = 0x225520u;
            goto label_225520;
        }
    }
    ctx->pc = 0x225510u;
    // 0x225510: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x225510u;
    {
        const bool branch_taken_0x225510 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x225514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225510u;
        // 0x225514: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225510) {
            ctx->pc = 0x225520u;
            goto label_225520;
        }
    }
    ctx->pc = 0x225518u;
    // 0x225518: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x225518u;
    {
        const bool branch_taken_0x225518 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225518u;
        // 0x22551c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225518) {
            ctx->pc = 0x225528u;
            goto label_225528;
        }
    }
    ctx->pc = 0x225520u;
label_225520:
    // 0x225520: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x225520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225524: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x225524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_225528:
    // 0x225528: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x225528u;
    {
        const bool branch_taken_0x225528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225528u;
        // 0x22552c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225528) {
            ctx->pc = 0x22553Cu;
            goto label_22553c;
        }
    }
    ctx->pc = 0x225530u;
    // 0x225530: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x225530u;
    SET_GPR_U32(ctx, 31, 0x225538u);
    ctx->pc = 0x225534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225530u;
    // 0x225534: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x225530u, 0x225538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225538u;
label_225538:
    // 0x225538: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x225538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22553c:
    // 0x22553c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x22553cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x225540: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x225540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x225544: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x225544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x225548: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x225548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22554c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x22554cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225550: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x225550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225554: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x225554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225558: 0x3e00008  jr          $ra
    ctx->pc = 0x225558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225558u;
        // 0x22555c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225560u;
}
