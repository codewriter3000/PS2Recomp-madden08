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

// Function: FUN_00371458
// Address: 0x371458 - 0x37156c
void FUN_00371458_0x371458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371458_0x371458");
#endif

    switch (ctx->pc) {
        case 0x371458u: goto label_371458;
        case 0x37145cu: goto label_37145c;
        case 0x371460u: goto label_371460;
        case 0x371464u: goto label_371464;
        case 0x371468u: goto label_371468;
        case 0x37146cu: goto label_37146c;
        case 0x371470u: goto label_371470;
        case 0x371474u: goto label_371474;
        case 0x371478u: goto label_371478;
        case 0x37147cu: goto label_37147c;
        case 0x371480u: goto label_371480;
        case 0x371484u: goto label_371484;
        case 0x371488u: goto label_371488;
        case 0x37148cu: goto label_37148c;
        case 0x371490u: goto label_371490;
        case 0x371494u: goto label_371494;
        case 0x371498u: goto label_371498;
        case 0x37149cu: goto label_37149c;
        case 0x3714a0u: goto label_3714a0;
        case 0x3714a4u: goto label_3714a4;
        case 0x3714a8u: goto label_3714a8;
        case 0x3714acu: goto label_3714ac;
        case 0x3714b0u: goto label_3714b0;
        case 0x3714b4u: goto label_3714b4;
        case 0x3714b8u: goto label_3714b8;
        case 0x3714bcu: goto label_3714bc;
        case 0x3714c0u: goto label_3714c0;
        case 0x3714c4u: goto label_3714c4;
        case 0x3714c8u: goto label_3714c8;
        case 0x3714ccu: goto label_3714cc;
        case 0x3714d0u: goto label_3714d0;
        case 0x3714d4u: goto label_3714d4;
        case 0x3714d8u: goto label_3714d8;
        case 0x3714dcu: goto label_3714dc;
        case 0x3714e0u: goto label_3714e0;
        case 0x3714e4u: goto label_3714e4;
        case 0x3714e8u: goto label_3714e8;
        case 0x3714ecu: goto label_3714ec;
        case 0x3714f0u: goto label_3714f0;
        case 0x3714f4u: goto label_3714f4;
        case 0x3714f8u: goto label_3714f8;
        case 0x3714fcu: goto label_3714fc;
        case 0x371500u: goto label_371500;
        case 0x371504u: goto label_371504;
        case 0x371508u: goto label_371508;
        case 0x37150cu: goto label_37150c;
        case 0x371510u: goto label_371510;
        case 0x371514u: goto label_371514;
        case 0x371518u: goto label_371518;
        case 0x37151cu: goto label_37151c;
        case 0x371520u: goto label_371520;
        case 0x371524u: goto label_371524;
        case 0x371528u: goto label_371528;
        case 0x37152cu: goto label_37152c;
        case 0x371530u: goto label_371530;
        case 0x371534u: goto label_371534;
        case 0x371538u: goto label_371538;
        case 0x37153cu: goto label_37153c;
        case 0x371540u: goto label_371540;
        case 0x371544u: goto label_371544;
        case 0x371548u: goto label_371548;
        case 0x37154cu: goto label_37154c;
        case 0x371550u: goto label_371550;
        case 0x371554u: goto label_371554;
        case 0x371558u: goto label_371558;
        case 0x37155cu: goto label_37155c;
        case 0x371560u: goto label_371560;
        case 0x371564u: goto label_371564;
        case 0x371568u: goto label_371568;
        default: break;
    }

    ctx->pc = 0x371458u;

label_371458:
    // 0x371458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x371458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37145c:
    // 0x37145c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37145cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_371460:
    // 0x371460: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x371460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_371464:
    // 0x371464: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x371464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_371468:
    // 0x371468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x371468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_37146c:
    // 0x37146c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x37146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_371470:
    // 0x371470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371474:
    // 0x371474: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x371474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371478:
    // 0x371478: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_37147c:
    if (ctx->pc == 0x37147Cu) {
        ctx->pc = 0x37147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371478u;
        // 0x37147c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371480u;
        goto label_371480;
    }
    ctx->pc = 0x371478u;
    {
        const bool branch_taken_0x371478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371478u;
        // 0x37147c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371478) {
            ctx->pc = 0x3714A8u;
            goto label_3714a8;
        }
    }
    ctx->pc = 0x371480u;
label_371480:
    // 0x371480: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_371484:
    if (ctx->pc == 0x371484u) {
        ctx->pc = 0x371484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371480u;
        // 0x371484: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371488u;
        goto label_371488;
    }
    ctx->pc = 0x371480u;
    {
        const bool branch_taken_0x371480 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x371480) {
            ctx->pc = 0x371484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x371480u;
            // 0x371484: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3714ACu;
            goto label_3714ac;
        }
    }
    ctx->pc = 0x371488u;
label_371488:
    // 0x371488: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x371488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_37148c:
    // 0x37148c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x37148cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_371490:
    // 0x371490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371494:
    // 0x371494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371498:
    // 0x371498: 0x60f809  jalr        $v1
label_37149c:
    if (ctx->pc == 0x37149Cu) {
        ctx->pc = 0x37149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371498u;
        // 0x37149c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714A0u;
        goto label_3714a0;
    }
    ctx->pc = 0x371498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3714A0u);
        ctx->pc = 0x37149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371498u;
        // 0x37149c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371498u, 0x3714A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3714A0u;
label_3714a0:
    // 0x3714a0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3714a4:
    if (ctx->pc == 0x3714A4u) {
        ctx->pc = 0x3714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714A0u;
        // 0x3714a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714A8u;
        goto label_3714a8;
    }
    ctx->pc = 0x3714A0u;
    {
        const bool branch_taken_0x3714a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3714A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714A0u;
        // 0x3714a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3714a0) {
            ctx->pc = 0x371550u;
            goto label_371550;
        }
    }
    ctx->pc = 0x3714A8u;
label_3714a8:
    // 0x3714a8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3714a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3714ac:
    // 0x3714ac: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3714acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3714b0:
    // 0x3714b0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3714b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3714b4:
    // 0x3714b4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3714b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3714b8:
    // 0x3714b8: 0xc117a02  jal         func_45E808
label_3714bc:
    if (ctx->pc == 0x3714BCu) {
        ctx->pc = 0x3714BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714B8u;
        // 0x3714bc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714C0u;
        goto label_3714c0;
    }
    ctx->pc = 0x3714B8u;
    SET_GPR_U32(ctx, 31, 0x3714C0u);
    ctx->pc = 0x3714BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714B8u;
    // 0x3714bc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3714B8u, 0x3714C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714C0u;
label_3714c0:
    // 0x3714c0: 0xc117170  jal         func_45C5C0
label_3714c4:
    if (ctx->pc == 0x3714C4u) {
        ctx->pc = 0x3714C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714C0u;
        // 0x3714c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714C8u;
        goto label_3714c8;
    }
    ctx->pc = 0x3714C0u;
    SET_GPR_U32(ctx, 31, 0x3714C8u);
    ctx->pc = 0x3714C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714C0u;
    // 0x3714c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3714C0u, 0x3714C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714C8u;
label_3714c8:
    // 0x3714c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3714c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3714cc:
    // 0x3714cc: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3714ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_3714d0:
    // 0x3714d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3714d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3714d4:
    // 0x3714d4: 0xc115ce6  jal         func_457398
label_3714d8:
    if (ctx->pc == 0x3714D8u) {
        ctx->pc = 0x3714D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714D4u;
        // 0x3714d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714DCu;
        goto label_3714dc;
    }
    ctx->pc = 0x3714D4u;
    SET_GPR_U32(ctx, 31, 0x3714DCu);
    ctx->pc = 0x3714D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714D4u;
    // 0x3714d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3714D4u, 0x3714DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714DCu;
label_3714dc:
    // 0x3714dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3714dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3714e0:
    // 0x3714e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3714e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3714e4:
    // 0x3714e4: 0xc0dc360  jal         func_370D80
label_3714e8:
    if (ctx->pc == 0x3714E8u) {
        ctx->pc = 0x3714E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714E4u;
        // 0x3714e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714ECu;
        goto label_3714ec;
    }
    ctx->pc = 0x3714E4u;
    SET_GPR_U32(ctx, 31, 0x3714ECu);
    ctx->pc = 0x3714E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714E4u;
    // 0x3714e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370D80u, 0x3714E4u, 0x3714ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714ECu;
label_3714ec:
    // 0x3714ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3714ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3714f0:
    // 0x3714f0: 0xc117a4c  jal         func_45E930
label_3714f4:
    if (ctx->pc == 0x3714F4u) {
        ctx->pc = 0x3714F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3714F0u;
        // 0x3714f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3714F8u;
        goto label_3714f8;
    }
    ctx->pc = 0x3714F0u;
    SET_GPR_U32(ctx, 31, 0x3714F8u);
    ctx->pc = 0x3714F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3714F0u;
    // 0x3714f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3714F0u, 0x3714F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3714F8u;
label_3714f8:
    // 0x3714f8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3714f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3714fc:
    // 0x3714fc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3714fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_371500:
    // 0x371500: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x371500u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_371504:
    // 0x371504: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x371504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_371508:
    // 0x371508: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x371508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37150c:
    // 0x37150c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37150cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371510:
    // 0x371510: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x371510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_371514:
    // 0x371514: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x371514u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371518:
    // 0x371518: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x371518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37151c:
    // 0x37151c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37151cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_371520:
    // 0x371520: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x371520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_371524:
    // 0x371524: 0x40f809  jalr        $v0
label_371528:
    if (ctx->pc == 0x371528u) {
        ctx->pc = 0x371528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371524u;
        // 0x371528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37152Cu;
        goto label_37152c;
    }
    ctx->pc = 0x371524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37152Cu);
        ctx->pc = 0x371528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371524u;
        // 0x371528: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371524u, 0x37152Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37152Cu;
label_37152c:
    // 0x37152c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37152cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_371530:
    // 0x371530: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x371530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_371534:
    // 0x371534: 0xc115d5a  jal         func_457568
label_371538:
    if (ctx->pc == 0x371538u) {
        ctx->pc = 0x371538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371534u;
        // 0x371538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37153Cu;
        goto label_37153c;
    }
    ctx->pc = 0x371534u;
    SET_GPR_U32(ctx, 31, 0x37153Cu);
    ctx->pc = 0x371538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x371534u;
    // 0x371538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x371534u, 0x37153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37153Cu;
label_37153c:
    // 0x37153c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37153cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_371540:
    // 0x371540: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x371540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_371544:
    // 0x371544: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x371544u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_371548:
    // 0x371548: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x371548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37154c:
    // 0x37154c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37154cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_371550:
    // 0x371550: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x371550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_371554:
    // 0x371554: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x371554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_371558:
    // 0x371558: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x371558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37155c:
    // 0x37155c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37155cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371560:
    // 0x371560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371564:
    // 0x371564: 0x3e00008  jr          $ra
label_371568:
    if (ctx->pc == 0x371568u) {
        ctx->pc = 0x371568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371564u;
        // 0x371568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37156Cu;
        goto label_fallthrough_0x371564;
    }
    ctx->pc = 0x371564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371564u;
        // 0x371568: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371564:
    ctx->pc = 0x37156Cu;
}
