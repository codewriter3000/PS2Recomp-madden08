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

// Function: sub_0024E2B8
// Address: 0x24e2b8 - 0x24e468
void sub_0024E2B8_0x24e2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E2B8_0x24e2b8");
#endif

    switch (ctx->pc) {
        case 0x24e2ecu: goto label_24e2ec;
        case 0x24e320u: goto label_24e320;
        case 0x24e354u: goto label_24e354;
        case 0x24e394u: goto label_24e394;
        case 0x24e3bcu: goto label_24e3bc;
        case 0x24e3f4u: goto label_24e3f4;
        case 0x24e424u: goto label_24e424;
        default: break;
    }

    ctx->pc = 0x24e2b8u;

    // 0x24e2b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x24e2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24e2bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24e2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x24e2c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24e2c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2c4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x24e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x24e2c8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x24e2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x24e2cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x24e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x24e2d0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x24e2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x24e2d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24e2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2d8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x24e2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x24e2dc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x24e2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x24e2e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e2e4: 0xc063156  jal         func_18C558
    ctx->pc = 0x24E2E4u;
    SET_GPR_U32(ctx, 31, 0x24E2ECu);
    ctx->pc = 0x24E2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2E4u;
    // 0x24e2e8: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x24E2E4u, 0x24E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2ECu;
label_24e2ec:
    // 0x24e2ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24e2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2f0: 0x3c034c56  lui         $v1, 0x4C56
    ctx->pc = 0x24e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19542 << 16));
    // 0x24e2f4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24e2f8: 0x34634e49  ori         $v1, $v1, 0x4E49
    ctx->pc = 0x24e2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20041);
    // 0x24e2fc: 0x24526ed8  addiu       $s2, $v0, 0x6ED8
    ctx->pc = 0x24e2fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 28376));
    // 0x24e300: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x24e300u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x156EDCu));
    // 0x24e304: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x24E304u;
    {
        const bool branch_taken_0x24e304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x24E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E304u;
        // 0x24e308: 0x3c140015  lui         $s4, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e304) {
            ctx->pc = 0x24E440u;
            goto label_24e440;
        }
    }
    ctx->pc = 0x24E30Cu;
    // 0x24e30c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24e310: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x24e310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x24e314: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x24e314u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x24e318: 0x3c150015  lui         $s5, 0x15
    ctx->pc = 0x24e318u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21 << 16));
    // 0x24e31c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x24e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_24e320:
    // 0x24e320: 0x54730042  bnel        $v1, $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x24E320u;
    {
        const bool branch_taken_0x24e320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x24e320) {
            ctx->pc = 0x24E324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E320u;
            // 0x24e324: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E42Cu;
            goto label_24e42c;
        }
    }
    ctx->pc = 0x24E328u;
    // 0x24e328: 0x24020044  addiu       $v0, $zero, 0x44
    ctx->pc = 0x24e328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x24e32c: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x24E32Cu;
    {
        const bool branch_taken_0x24e32c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E32Cu;
        // 0x24e330: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e32c) {
            ctx->pc = 0x24E39Cu;
            goto label_24e39c;
        }
    }
    ctx->pc = 0x24E334u;
    // 0x24e334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e338: 0x24a52050  addiu       $a1, $a1, 0x2050
    ctx->pc = 0x24e338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8272));
    // 0x24e33c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24e33cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e340: 0x27a70001  addiu       $a3, $sp, 0x1
    ctx->pc = 0x24e340u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x24e344: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x24e344u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e348: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24e348u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e34c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E34Cu;
    SET_GPR_U32(ctx, 31, 0x24E354u);
    ctx->pc = 0x24E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E34Cu;
    // 0x24e350: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E34Cu, 0x24E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E354u;
label_24e354:
    // 0x24e354: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x24e354u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x24e358: 0x32030003  andi        $v1, $s0, 0x3
    ctx->pc = 0x24e358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x24e35c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x24e35cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e360: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24e360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e364: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x24e364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x24e368: 0x268520f8  addiu       $a1, $s4, 0x20F8
    ctx->pc = 0x24e368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 8440));
    // 0x24e36c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x24e36cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x24e370: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x24e370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x24e374: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x24e374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x24e378: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x24e378u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24e37c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x24e37cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e380: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24e380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e384: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x24e384u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x24e388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e38c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E38Cu;
    SET_GPR_U32(ctx, 31, 0x24E394u);
    ctx->pc = 0x24E390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E38Cu;
    // 0x24e390: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E38Cu, 0x24E394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E394u;
label_24e394:
    // 0x24e394: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x24E394u;
    {
        const bool branch_taken_0x24e394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E394u;
        // 0x24e398: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e394) {
            ctx->pc = 0x24E444u;
            goto label_24e444;
        }
    }
    ctx->pc = 0x24E39Cu;
label_24e39c:
    // 0x24e39c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x24E39Cu;
    {
        const bool branch_taken_0x24e39c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E39Cu;
        // 0x24e3a0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e39c) {
            ctx->pc = 0x24E3D4u;
            goto label_24e3d4;
        }
    }
    ctx->pc = 0x24E3A4u;
    // 0x24e3a4: 0x24852080  addiu       $a1, $a0, 0x2080
    ctx->pc = 0x24e3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8320));
    // 0x24e3a8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x24e3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3b0: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x24e3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x24e3b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E3B4u;
    SET_GPR_U32(ctx, 31, 0x24E3BCu);
    ctx->pc = 0x24E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3B4u;
    // 0x24e3b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E3B4u, 0x24E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3BCu;
label_24e3bc:
    // 0x24e3bc: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x24e3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x24e3c0: 0x32020003  andi        $v0, $s0, 0x3
    ctx->pc = 0x24e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x24e3c4: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x24e3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x24e3c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x24e3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x24e3cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24E3CCu;
    {
        const bool branch_taken_0x24e3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E3CCu;
        // 0x24e3d0: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e3cc) {
            ctx->pc = 0x24E408u;
            goto label_24e408;
        }
    }
    ctx->pc = 0x24E3D4u;
label_24e3d4:
    // 0x24e3d4: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24E3D4u;
    {
        const bool branch_taken_0x24e3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e3d4) {
            ctx->pc = 0x24E3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E3D4u;
            // 0x24e3d8: 0x8e470004  lw          $a3, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E410u;
            goto label_24e410;
        }
    }
    ctx->pc = 0x24E3DCu;
    // 0x24e3dc: 0x24c520a0  addiu       $a1, $a2, 0x20A0
    ctx->pc = 0x24e3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8352));
    // 0x24e3e0: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x24e3e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x24e3e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e3e8: 0x27a60003  addiu       $a2, $sp, 0x3
    ctx->pc = 0x24e3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3));
    // 0x24e3ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E3ECu;
    SET_GPR_U32(ctx, 31, 0x24E3F4u);
    ctx->pc = 0x24E3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E3ECu;
    // 0x24e3f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E3ECu, 0x24E3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E3F4u;
label_24e3f4:
    // 0x24e3f4: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x24e3f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x24e3f8: 0x32020003  andi        $v0, $s0, 0x3
    ctx->pc = 0x24e3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x24e3fc: 0x3063000c  andi        $v1, $v1, 0xC
    ctx->pc = 0x24e3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
    // 0x24e400: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x24e400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x24e404: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x24e404u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
label_24e408:
    // 0x24e408: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x24e408u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24e40c: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x24e40cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_24e410:
    // 0x24e410: 0x26a52120  addiu       $a1, $s5, 0x2120
    ctx->pc = 0x24e410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8480));
    // 0x24e414: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24e414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e418: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24e418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E41Cu;
    SET_GPR_U32(ctx, 31, 0x24E424u);
    ctx->pc = 0x24E420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E41Cu;
    // 0x24e420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E41Cu, 0x24E424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E424u;
label_24e424:
    // 0x24e424: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24E424u;
    {
        const bool branch_taken_0x24e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E424u;
        // 0x24e428: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e424) {
            ctx->pc = 0x24E444u;
            goto label_24e444;
        }
    }
    ctx->pc = 0x24E42Cu;
label_24e42c:
    // 0x24e42c: 0x3c024c56  lui         $v0, 0x4C56
    ctx->pc = 0x24e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19542 << 16));
    // 0x24e430: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x24e430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x24e434: 0x34424e49  ori         $v0, $v0, 0x4E49
    ctx->pc = 0x24e434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20041);
    // 0x24e438: 0x5462ffb9  bnel        $v1, $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x24E438u;
    {
        const bool branch_taken_0x24e438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e438) {
            ctx->pc = 0x24E43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24E438u;
            // 0x24e43c: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24E320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24e320;
        }
    }
    ctx->pc = 0x24E440u;
label_24e440:
    // 0x24e440: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x24e440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_24e444:
    // 0x24e444: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x24e444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24e448: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x24e448u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e44c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x24e44cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e450: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x24e450u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e454: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x24e454u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e458: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e45c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E45Cu;
        // 0x24e460: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E464u;
    // 0x24e464: 0x0  nop
    ctx->pc = 0x24e464u;
    // NOP
}
