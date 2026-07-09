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

// Function: sub_00779470
// Address: 0x779470 - 0x779658
void sub_00779470_0x779470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779470_0x779470");
#endif

    switch (ctx->pc) {
        case 0x7794dcu: goto label_7794dc;
        case 0x779548u: goto label_779548;
        case 0x779580u: goto label_779580;
        case 0x779598u: goto label_779598;
        case 0x7795b0u: goto label_7795b0;
        case 0x7795e8u: goto label_7795e8;
        case 0x779600u: goto label_779600;
        case 0x77962cu: goto label_77962c;
        default: break;
    }

    ctx->pc = 0x779470u;

    // 0x779470: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x779470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x779474: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x779474u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x779478: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x779478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77947c: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x77947cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x779480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x779480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x779484: 0x340a8000  ori         $t2, $zero, 0x8000
    ctx->pc = 0x779484u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x779488: 0xa5638  dsll        $t2, $t2, 24
    ctx->pc = 0x779488u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 24);
    // 0x77948c: 0x354a0044  ori         $t2, $t2, 0x44
    ctx->pc = 0x77948cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)68);
    // 0x779490: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x779490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x779494: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x779494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x779498: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x779498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77949c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77949cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7794a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7794a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7794a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7794a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7794a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7794a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7794ac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7794acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7794b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7794b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7794b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7794b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7794b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7794b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7794bc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x7794BCu;
    {
        const bool branch_taken_0x7794bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7794C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7794BCu;
        // 0x7794c0: 0x311400ff  andi        $s4, $t0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7794bc) {
            ctx->pc = 0x7794E8u;
            goto label_7794e8;
        }
    }
    ctx->pc = 0x7794C4u;
    // 0x7794c4: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x7794c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x7794c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7794c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7794cc: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x7794ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7794d0: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x7794d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x7794d4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x7794D4u;
    SET_GPR_U32(ctx, 31, 0x7794DCu);
    ctx->pc = 0x7794D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7794D4u;
    // 0x7794d8: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x7794D4u, 0x7794DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7794DCu;
label_7794dc:
    // 0x7794dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7794dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7794e0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x7794e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7794e4: 0x435025  or          $t2, $v0, $v1
    ctx->pc = 0x7794e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7794e8:
    // 0x7794e8: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x7794e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7794ec: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x7794ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7794f0: 0x3c080005  lui         $t0, 0x5
    ctx->pc = 0x7794f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)5 << 16));
    // 0x7794f4: 0x35080002  ori         $t0, $t0, 0x2
    ctx->pc = 0x7794f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)2);
    // 0x7794f8: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x7794f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7794fc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7794fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x779500: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x779500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x779504: 0x3c090005  lui         $t1, 0x5
    ctx->pc = 0x779504u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)5 << 16));
    // 0x779508: 0x3529000d  ori         $t1, $t1, 0xD
    ctx->pc = 0x779508u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)13);
    // 0x77950c: 0x24070048  addiu       $a3, $zero, 0x48
    ctx->pc = 0x77950cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x779510: 0xfe030128  sd          $v1, 0x128($s0)
    ctx->pc = 0x779510u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 296), GPR_U64(ctx, 3));
    // 0x779514: 0xfe040138  sd          $a0, 0x138($s0)
    ctx->pc = 0x779514u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 312), GPR_U64(ctx, 4));
    // 0x779518: 0xfe020148  sd          $v0, 0x148($s0)
    ctx->pc = 0x779518u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 328), GPR_U64(ctx, 2));
    // 0x77951c: 0xfe080140  sd          $t0, 0x140($s0)
    ctx->pc = 0x77951cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 320), GPR_U64(ctx, 8));
    // 0x779520: 0xfe050118  sd          $a1, 0x118($s0)
    ctx->pc = 0x779520u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 280), GPR_U64(ctx, 5));
    // 0x779524: 0xfe060158  sd          $a2, 0x158($s0)
    ctx->pc = 0x779524u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 344), GPR_U64(ctx, 6));
    // 0x779528: 0xfe0a0150  sd          $t2, 0x150($s0)
    ctx->pc = 0x779528u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 336), GPR_U64(ctx, 10));
    // 0x77952c: 0xfe070178  sd          $a3, 0x178($s0)
    ctx->pc = 0x77952cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 376), GPR_U64(ctx, 7));
    // 0x779530: 0xfe090170  sd          $t1, 0x170($s0)
    ctx->pc = 0x779530u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 368), GPR_U64(ctx, 9));
    // 0x779534: 0xfe130120  sd          $s3, 0x120($s0)
    ctx->pc = 0x779534u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 288), GPR_U64(ctx, 19));
    // 0x779538: 0xfe0a0130  sd          $t2, 0x130($s0)
    ctx->pc = 0x779538u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 304), GPR_U64(ctx, 10));
    // 0x77953c: 0xfe000110  sd          $zero, 0x110($s0)
    ctx->pc = 0x77953cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 272), GPR_U64(ctx, 0));
    // 0x779540: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x779540u;
    SET_GPR_U32(ctx, 31, 0x779548u);
    ctx->pc = 0x779544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779540u;
    // 0x779544: 0x8e2401e4  lw          $a0, 0x1E4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x779540u, 0x779548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779548u;
label_779548:
    // 0x779548: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x779548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x77954c: 0x3197a  dsrl        $v1, $v1, 5
    ctx->pc = 0x77954cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 5);
    // 0x779550: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x779550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x779554: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x779554u;
    {
        const bool branch_taken_0x779554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x779558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779554u;
        // 0x779558: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779554) {
            ctx->pc = 0x77959Cu;
            goto label_77959c;
        }
    }
    ctx->pc = 0x77955Cu;
    // 0x77955c: 0x8e2201b8  lw          $v0, 0x1B8($s1)
    ctx->pc = 0x77955cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 440)));
    // 0x779560: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x779560u;
    {
        const bool branch_taken_0x779560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x779560u;
        // 0x779564: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x779560) {
            ctx->pc = 0x7795A0u;
            goto label_7795a0;
        }
    }
    ctx->pc = 0x779568u;
    // 0x779568: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x779568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x77956c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x77956Cu;
    {
        const bool branch_taken_0x77956c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x779570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77956Cu;
        // 0x779570: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77956c) {
            ctx->pc = 0x7795A0u;
            goto label_7795a0;
        }
    }
    ctx->pc = 0x779574u;
    // 0x779574: 0x262705fc  addiu       $a3, $s1, 0x5FC
    ctx->pc = 0x779574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1532));
    // 0x779578: 0xc205642  jal         func_815908
    ctx->pc = 0x779578u;
    SET_GPR_U32(ctx, 31, 0x779580u);
    ctx->pc = 0x77957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779578u;
    // 0x77957c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x779578u, 0x779580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779580u;
label_779580:
    // 0x779580: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x779580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779584: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x779584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779588: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x779588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77958c: 0x26270528  addiu       $a3, $s1, 0x528
    ctx->pc = 0x77958cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1320));
    // 0x779590: 0xc205642  jal         func_815908
    ctx->pc = 0x779590u;
    SET_GPR_U32(ctx, 31, 0x779598u);
    ctx->pc = 0x779594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779590u;
    // 0x779594: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x779590u, 0x779598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779598u;
label_779598:
    // 0x779598: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x779598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_77959c:
    // 0x77959c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x77959cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7795a0:
    // 0x7795a0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7795a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795a4: 0x262701d8  addiu       $a3, $s1, 0x1D8
    ctx->pc = 0x7795a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x7795a8: 0xc205642  jal         func_815908
    ctx->pc = 0x7795A8u;
    SET_GPR_U32(ctx, 31, 0x7795B0u);
    ctx->pc = 0x7795ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7795A8u;
    // 0x7795ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x7795A8u, 0x7795B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7795B0u;
label_7795b0:
    // 0x7795b0: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x7795b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7795b4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x7795b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x7795b8: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x7795b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x7795bc: 0xfe040128  sd          $a0, 0x128($s0)
    ctx->pc = 0x7795bcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 296), GPR_U64(ctx, 4));
    // 0x7795c0: 0xfe030120  sd          $v1, 0x120($s0)
    ctx->pc = 0x7795c0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 288), GPR_U64(ctx, 3));
    // 0x7795c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7795c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795c8: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x7795c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x7795cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7795CCu;
    {
        const bool branch_taken_0x7795cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7795D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7795CCu;
        // 0x7795d0: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7795cc) {
            ctx->pc = 0x7795ECu;
            goto label_7795ec;
        }
    }
    ctx->pc = 0x7795D4u;
    // 0x7795d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7795d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795d8: 0x14400a  movz        $t0, $zero, $s4
    ctx->pc = 0x7795d8u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x7795dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7795dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795e0: 0xc205642  jal         func_815908
    ctx->pc = 0x7795E0u;
    SET_GPR_U32(ctx, 31, 0x7795E8u);
    ctx->pc = 0x7795E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7795E0u;
    // 0x7795e4: 0x26270454  addiu       $a3, $s1, 0x454 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x7795E0u, 0x7795E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7795E8u;
label_7795e8:
    // 0x7795e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7795e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7795ec:
    // 0x7795ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7795ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7795f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7795f4: 0x26270380  addiu       $a3, $s1, 0x380
    ctx->pc = 0x7795f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    // 0x7795f8: 0xc205642  jal         func_815908
    ctx->pc = 0x7795F8u;
    SET_GPR_U32(ctx, 31, 0x779600u);
    ctx->pc = 0x7795FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7795F8u;
    // 0x7795fc: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x7795F8u, 0x779600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x779600u;
label_779600:
    // 0x779600: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x779600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x779604: 0x34a5000d  ori         $a1, $a1, 0xD
    ctx->pc = 0x779604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x779608: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x779608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x77960c: 0xfe050140  sd          $a1, 0x140($s0)
    ctx->pc = 0x77960cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 320), GPR_U64(ctx, 5));
    // 0x779610: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x779610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779614: 0xfe030148  sd          $v1, 0x148($s0)
    ctx->pc = 0x779614u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 328), GPR_U64(ctx, 3));
    // 0x779618: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x779618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77961c: 0x262702ac  addiu       $a3, $s1, 0x2AC
    ctx->pc = 0x77961cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 684));
    // 0x779620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x779620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x779624: 0xc205642  jal         func_815908
    ctx->pc = 0x779624u;
    SET_GPR_U32(ctx, 31, 0x77962Cu);
    ctx->pc = 0x779628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x779624u;
    // 0x779628: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815908u, 0x779624u, 0x77962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77962Cu;
label_77962c:
    // 0x77962c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77962cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x779630: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x779630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x779634: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x779634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x779638: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x779638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77963c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x77963cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x779640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x779640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x779644: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x779644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x779648: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x779648u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x77964c: 0x3e00008  jr          $ra
    ctx->pc = 0x77964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77964Cu;
        // 0x779650: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77964Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779654u;
    // 0x779654: 0x0  nop
    ctx->pc = 0x779654u;
    // NOP
}
