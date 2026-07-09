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

// Function: FUN_00593830
// Address: 0x593830 - 0x593b38
void FUN_00593830_0x593830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593830_0x593830");
#endif

    switch (ctx->pc) {
        case 0x593870u: goto label_593870;
        case 0x593880u: goto label_593880;
        case 0x5938acu: goto label_5938ac;
        case 0x5938c4u: goto label_5938c4;
        case 0x5938d4u: goto label_5938d4;
        case 0x5938dcu: goto label_5938dc;
        case 0x5938e4u: goto label_5938e4;
        case 0x5938ecu: goto label_5938ec;
        case 0x5938fcu: goto label_5938fc;
        case 0x593928u: goto label_593928;
        case 0x593934u: goto label_593934;
        case 0x59393cu: goto label_59393c;
        case 0x593944u: goto label_593944;
        case 0x59394cu: goto label_59394c;
        case 0x593958u: goto label_593958;
        case 0x593968u: goto label_593968;
        case 0x593970u: goto label_593970;
        case 0x593978u: goto label_593978;
        case 0x593980u: goto label_593980;
        case 0x593988u: goto label_593988;
        case 0x593990u: goto label_593990;
        case 0x5939b0u: goto label_5939b0;
        case 0x5939bcu: goto label_5939bc;
        case 0x5939c4u: goto label_5939c4;
        case 0x5939ccu: goto label_5939cc;
        case 0x5939d4u: goto label_5939d4;
        case 0x5939e0u: goto label_5939e0;
        case 0x593a38u: goto label_593a38;
        case 0x593a4cu: goto label_593a4c;
        case 0x593a54u: goto label_593a54;
        case 0x593a5cu: goto label_593a5c;
        case 0x593a64u: goto label_593a64;
        case 0x593a6cu: goto label_593a6c;
        case 0x593a74u: goto label_593a74;
        case 0x593a84u: goto label_593a84;
        case 0x593ab4u: goto label_593ab4;
        case 0x593ac0u: goto label_593ac0;
        case 0x593ac8u: goto label_593ac8;
        case 0x593ad0u: goto label_593ad0;
        case 0x593ad8u: goto label_593ad8;
        case 0x593ae4u: goto label_593ae4;
        case 0x593afcu: goto label_593afc;
        default: break;
    }

    ctx->pc = 0x593830u;

    // 0x593830: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x593830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x593834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x593834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593838: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x593838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x59383c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x59383cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x593840: 0x939096dc  lbu         $s0, -0x6924($gp)
    ctx->pc = 0x593840u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940380)));
    // 0x593844: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x593844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593848: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x593848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x59384c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x59384cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x593850: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x593850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x593854: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x593854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x593858: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x593858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x59385c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x59385cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x593860: 0x160200a9  bne         $s0, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x593860u;
    {
        const bool branch_taken_0x593860 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x593864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593860u;
        // 0x593864: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593860) {
            ctx->pc = 0x593B08u;
            goto label_593b08;
        }
    }
    ctx->pc = 0x593868u;
    // 0x593868: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x593868u;
    SET_GPR_U32(ctx, 31, 0x593870u);
    ctx->pc = 0x59386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593868u;
    // 0x59386c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x593868u, 0x593870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593870u;
label_593870:
    // 0x593870: 0x544000a6  bnel        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x593870u;
    {
        const bool branch_taken_0x593870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x593870) {
            ctx->pc = 0x593874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593870u;
            // 0x593874: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593B0Cu;
            goto label_593b0c;
        }
    }
    ctx->pc = 0x593878u;
    // 0x593878: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x593878u;
    SET_GPR_U32(ctx, 31, 0x593880u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x593878u, 0x593880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593880u;
label_593880:
    // 0x593880: 0x8f9296d8  lw          $s2, -0x6928($gp)
    ctx->pc = 0x593880u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593884: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x593884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593888: 0x92420040  lbu         $v0, 0x40($s2)
    ctx->pc = 0x593888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x59388c: 0x14500054  bne         $v0, $s0, . + 4 + (0x54 << 2)
    ctx->pc = 0x59388Cu;
    {
        const bool branch_taken_0x59388c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x593890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59388Cu;
        // 0x593890: 0x26510044  addiu       $s1, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59388c) {
            ctx->pc = 0x5939E0u;
            goto label_5939e0;
        }
    }
    ctx->pc = 0x593894u;
    // 0x593894: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x593894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x593898: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x593898u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x59389c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x59389Cu;
    {
        const bool branch_taken_0x59389c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5938A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59389Cu;
        // 0x5938a0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59389c) {
            ctx->pc = 0x5938CCu;
            goto label_5938cc;
        }
    }
    ctx->pc = 0x5938A4u;
    // 0x5938a4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x5938A4u;
    SET_GPR_U32(ctx, 31, 0x5938ACu);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x5938A4u, 0x5938ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938ACu;
label_5938ac:
    // 0x5938ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5938ACu;
    {
        const bool branch_taken_0x5938ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5938B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5938ACu;
        // 0x5938b0: 0x8f8496d8  lw          $a0, -0x6928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5938ac) {
            ctx->pc = 0x5938CCu;
            goto label_5938cc;
        }
    }
    ctx->pc = 0x5938B4u;
    // 0x5938b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5938b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5938b8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x5938b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5938bc: 0xc164a72  jal         func_5929C8
    ctx->pc = 0x5938BCu;
    SET_GPR_U32(ctx, 31, 0x5938C4u);
    ctx->pc = 0x5938C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5938BCu;
    // 0x5938c0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5929C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5929C8u, 0x5938BCu, 0x5938C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938C4u;
label_5938c4:
    // 0x5938c4: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5938C4u;
    {
        const bool branch_taken_0x5938c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5938c4) {
            ctx->pc = 0x593960u;
            goto label_593960;
        }
    }
    ctx->pc = 0x5938CCu;
label_5938cc:
    // 0x5938cc: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x5938CCu;
    SET_GPR_U32(ctx, 31, 0x5938D4u);
    ctx->pc = 0x5938D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5938CCu;
    // 0x5938d0: 0x26900060  addiu       $s0, $s4, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x5938CCu, 0x5938D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938D4u;
label_5938d4:
    // 0x5938d4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x5938D4u;
    SET_GPR_U32(ctx, 31, 0x5938DCu);
    ctx->pc = 0x5938D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5938D4u;
    // 0x5938d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x5938D4u, 0x5938DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938DCu;
label_5938dc:
    // 0x5938dc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x5938DCu;
    SET_GPR_U32(ctx, 31, 0x5938E4u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x5938DCu, 0x5938E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938E4u;
label_5938e4:
    // 0x5938e4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x5938E4u;
    SET_GPR_U32(ctx, 31, 0x5938ECu);
    ctx->pc = 0x5938E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5938E4u;
    // 0x5938e8: 0x26840024  addiu       $a0, $s4, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x5938E4u, 0x5938ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938ECu;
label_5938ec:
    // 0x5938ec: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5938ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5938f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5938f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5938f4: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x5938F4u;
    SET_GPR_U32(ctx, 31, 0x5938FCu);
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x5938F4u, 0x5938FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5938FCu;
label_5938fc:
    // 0x5938fc: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x5938fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x593900: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x593900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593904: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x593904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x593908: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x593908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x59390c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x59390cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x593910: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x593910u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x593914: 0x8f8496d8  lw          $a0, -0x6928($gp)
    ctx->pc = 0x593914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593918: 0x460e7380  add.s       $f14, $f14, $f14
    ctx->pc = 0x593918u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
    // 0x59391c: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x59391cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x593920: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x593920u;
    SET_GPR_U32(ctx, 31, 0x593928u);
    ctx->pc = 0x593924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593920u;
    // 0x593924: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x593920u, 0x593928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593928u;
label_593928:
    // 0x593928: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x593928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59392c: 0xc206010  jal         func_818040
    ctx->pc = 0x59392Cu;
    SET_GPR_U32(ctx, 31, 0x593934u);
    ctx->pc = 0x593930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59392Cu;
    // 0x593930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x59392Cu, 0x593934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593934u;
label_593934:
    // 0x593934: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x593934u;
    SET_GPR_U32(ctx, 31, 0x59393Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x593934u, 0x59393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59393Cu;
label_59393c:
    // 0x59393c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x59393Cu;
    SET_GPR_U32(ctx, 31, 0x593944u);
    ctx->pc = 0x593940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59393Cu;
    // 0x593940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x59393Cu, 0x593944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593944u;
label_593944:
    // 0x593944: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x593944u;
    SET_GPR_U32(ctx, 31, 0x59394Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x593944u, 0x59394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59394Cu;
label_59394c:
    // 0x59394c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59394cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593950: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x593950u;
    SET_GPR_U32(ctx, 31, 0x593958u);
    ctx->pc = 0x593954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593950u;
    // 0x593954: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x593950u, 0x593958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593958u;
label_593958:
    // 0x593958: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x593958u;
    {
        const bool branch_taken_0x593958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593958u;
        // 0x59395c: 0x8f8596d8  lw          $a1, -0x6928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593958) {
            ctx->pc = 0x5939E4u;
            goto label_5939e4;
        }
    }
    ctx->pc = 0x593960u;
label_593960:
    // 0x593960: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x593960u;
    SET_GPR_U32(ctx, 31, 0x593968u);
    ctx->pc = 0x593964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593960u;
    // 0x593964: 0x26900260  addiu       $s0, $s4, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x593960u, 0x593968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593968u;
label_593968:
    // 0x593968: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x593968u;
    SET_GPR_U32(ctx, 31, 0x593970u);
    ctx->pc = 0x59396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593968u;
    // 0x59396c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x593968u, 0x593970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593970u;
label_593970:
    // 0x593970: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x593970u;
    SET_GPR_U32(ctx, 31, 0x593978u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x593970u, 0x593978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593978u;
label_593978:
    // 0x593978: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x593978u;
    SET_GPR_U32(ctx, 31, 0x593980u);
    ctx->pc = 0x59397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593978u;
    // 0x59397c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x593978u, 0x593980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593980u;
label_593980:
    // 0x593980: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x593980u;
    SET_GPR_U32(ctx, 31, 0x593988u);
    ctx->pc = 0x593984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593980u;
    // 0x593984: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x593980u, 0x593988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593988u;
label_593988:
    // 0x593988: 0xc1f11e0  jal         func_7C4780
    ctx->pc = 0x593988u;
    SET_GPR_U32(ctx, 31, 0x593990u);
    ctx->pc = 0x59398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593988u;
    // 0x59398c: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4780u, 0x593988u, 0x593990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593990u;
label_593990:
    // 0x593990: 0x8f8496d8  lw          $a0, -0x6928($gp)
    ctx->pc = 0x593990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593994: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x593994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593998: 0xc64c0044  lwc1        $f12, 0x44($s2)
    ctx->pc = 0x593998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59399c: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x59399cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5939a0: 0x24840260  addiu       $a0, $a0, 0x260
    ctx->pc = 0x5939a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 608));
    // 0x5939a4: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x5939a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5939a8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x5939A8u;
    SET_GPR_U32(ctx, 31, 0x5939B0u);
    ctx->pc = 0x5939ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5939A8u;
    // 0x5939ac: 0xc62f000c  lwc1        $f15, 0xC($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x5939A8u, 0x5939B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939B0u;
label_5939b0:
    // 0x5939b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5939b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5939b4: 0xc206010  jal         func_818040
    ctx->pc = 0x5939B4u;
    SET_GPR_U32(ctx, 31, 0x5939BCu);
    ctx->pc = 0x5939B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5939B4u;
    // 0x5939b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x5939B4u, 0x5939BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939BCu;
label_5939bc:
    // 0x5939bc: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x5939BCu;
    SET_GPR_U32(ctx, 31, 0x5939C4u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x5939BCu, 0x5939C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939C4u;
label_5939c4:
    // 0x5939c4: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x5939C4u;
    SET_GPR_U32(ctx, 31, 0x5939CCu);
    ctx->pc = 0x5939C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5939C4u;
    // 0x5939c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x5939C4u, 0x5939CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939CCu;
label_5939cc:
    // 0x5939cc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5939CCu;
    SET_GPR_U32(ctx, 31, 0x5939D4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5939CCu, 0x5939D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939D4u;
label_5939d4:
    // 0x5939d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5939d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5939d8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x5939D8u;
    SET_GPR_U32(ctx, 31, 0x5939E0u);
    ctx->pc = 0x5939DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5939D8u;
    // 0x5939dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x5939D8u, 0x5939E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5939E0u;
label_5939e0:
    // 0x5939e0: 0x8f8596d8  lw          $a1, -0x6928($gp)
    ctx->pc = 0x5939e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
label_5939e4:
    // 0x5939e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5939e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5939e8: 0x90a20041  lbu         $v0, 0x41($a1)
    ctx->pc = 0x5939e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 65)));
    // 0x5939ec: 0x14430047  bne         $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x5939ECu;
    {
        const bool branch_taken_0x5939ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5939F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5939ECu;
        // 0x5939f0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5939ec) {
            ctx->pc = 0x593B0Cu;
            goto label_593b0c;
        }
    }
    ctx->pc = 0x5939F4u;
    // 0x5939f4: 0xc4a00030  lwc1        $f0, 0x30($a1)
    ctx->pc = 0x5939f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5939f8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x5939f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x5939fc: 0x3c150055  lui         $s5, 0x55
    ctx->pc = 0x5939fcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)85 << 16));
    // 0x593a00: 0x269000e0  addiu       $s0, $s4, 0xE0
    ctx->pc = 0x593a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 224));
    // 0x593a04: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x593a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x593a08: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x593a08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593a0c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x593a0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x593a10: 0x36b55555  ori         $s5, $s5, 0x5555
    ctx->pc = 0x593a10u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)21845);
    // 0x593a14: 0xc4a10034  lwc1        $f1, 0x34($a1)
    ctx->pc = 0x593a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x593a18: 0x241600e0  addiu       $s6, $zero, 0xE0
    ctx->pc = 0x593a18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x593a1c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x593a1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x593a20: 0xc4a00038  lwc1        $f0, 0x38($a1)
    ctx->pc = 0x593a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x593a24: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x593a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x593a28: 0x8ca2003c  lw          $v0, 0x3C($a1)
    ctx->pc = 0x593a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x593a2c: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x593a2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x593a30: 0x8f8596d8  lw          $a1, -0x6928($gp)
    ctx->pc = 0x593a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593a34: 0x0  nop
    ctx->pc = 0x593a34u;
    // NOP
label_593a38:
    // 0x593a38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x593a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593a3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x593a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593a40: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x593a40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x593a44: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x593A44u;
    SET_GPR_U32(ctx, 31, 0x593A4Cu);
    ctx->pc = 0x593A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593A44u;
    // 0x593a48: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x593A44u, 0x593A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A4Cu;
label_593a4c:
    // 0x593a4c: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x593A4Cu;
    SET_GPR_U32(ctx, 31, 0x593A54u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x593A4Cu, 0x593A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A54u;
label_593a54:
    // 0x593a54: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x593A54u;
    SET_GPR_U32(ctx, 31, 0x593A5Cu);
    ctx->pc = 0x593A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593A54u;
    // 0x593a58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x593A54u, 0x593A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A5Cu;
label_593a5c:
    // 0x593a5c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x593A5Cu;
    SET_GPR_U32(ctx, 31, 0x593A64u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x593A5Cu, 0x593A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A64u;
label_593a64:
    // 0x593a64: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x593A64u;
    SET_GPR_U32(ctx, 31, 0x593A6Cu);
    ctx->pc = 0x593A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593A64u;
    // 0x593a68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x593A64u, 0x593A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A6Cu;
label_593a6c:
    // 0x593a6c: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x593A6Cu;
    SET_GPR_U32(ctx, 31, 0x593A74u);
    ctx->pc = 0x593A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593A6Cu;
    // 0x593a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x593A6Cu, 0x593A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A74u;
label_593a74:
    // 0x593a74: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x593a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x593a78: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x593a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x593a7c: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x593A7Cu;
    SET_GPR_U32(ctx, 31, 0x593A84u);
    ctx->pc = 0x593A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593A7Cu;
    // 0x593a80: 0x2559021  addu        $s2, $s2, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x593A7Cu, 0x593A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593A84u;
label_593a84:
    // 0x593a84: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x593a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x593a88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x593a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593a8c: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x593a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x593a90: 0xc62e0008  lwc1        $f14, 0x8($s1)
    ctx->pc = 0x593a90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x593a94: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x593a94u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x593a98: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x593a98u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x593a9c: 0x8f8496d8  lw          $a0, -0x6928($gp)
    ctx->pc = 0x593a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593aa0: 0x460e7380  add.s       $f14, $f14, $f14
    ctx->pc = 0x593aa0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
    // 0x593aa4: 0xc62f000c  lwc1        $f15, 0xC($s1)
    ctx->pc = 0x593aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x593aa8: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x593aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x593aac: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x593AACu;
    SET_GPR_U32(ctx, 31, 0x593AB4u);
    ctx->pc = 0x593AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593AACu;
    // 0x593ab0: 0x26d60080  addiu       $s6, $s6, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x593AACu, 0x593AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AB4u;
label_593ab4:
    // 0x593ab4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x593ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593ab8: 0xc206010  jal         func_818040
    ctx->pc = 0x593AB8u;
    SET_GPR_U32(ctx, 31, 0x593AC0u);
    ctx->pc = 0x593ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593AB8u;
    // 0x593abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x593AB8u, 0x593AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AC0u;
label_593ac0:
    // 0x593ac0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x593AC0u;
    SET_GPR_U32(ctx, 31, 0x593AC8u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x593AC0u, 0x593AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AC8u;
label_593ac8:
    // 0x593ac8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x593AC8u;
    SET_GPR_U32(ctx, 31, 0x593AD0u);
    ctx->pc = 0x593ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593AC8u;
    // 0x593acc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x593AC8u, 0x593AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AD0u;
label_593ad0:
    // 0x593ad0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x593AD0u;
    SET_GPR_U32(ctx, 31, 0x593AD8u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x593AD0u, 0x593AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AD8u;
label_593ad8:
    // 0x593ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593adc: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x593ADCu;
    SET_GPR_U32(ctx, 31, 0x593AE4u);
    ctx->pc = 0x593AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593ADCu;
    // 0x593ae0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x593ADCu, 0x593AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AE4u;
label_593ae4:
    // 0x593ae4: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x593ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x593ae8: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x593ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x593aec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x593aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593af0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x593af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593af4: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x593AF4u;
    SET_GPR_U32(ctx, 31, 0x593AFCu);
    ctx->pc = 0x593AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593AF4u;
    // 0x593af8: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x593AF4u, 0x593AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593AFCu;
label_593afc:
    // 0x593afc: 0x2ee20003  sltiu       $v0, $s7, 0x3
    ctx->pc = 0x593afcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x593b00: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x593B00u;
    {
        const bool branch_taken_0x593b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x593B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593B00u;
        // 0x593b04: 0x8f8596d8  lw          $a1, -0x6928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593b00) {
            ctx->pc = 0x593A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593a38;
        }
    }
    ctx->pc = 0x593B08u;
label_593b08:
    // 0x593b08: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x593b08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_593b0c:
    // 0x593b0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x593b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593b10: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x593b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x593b14: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x593b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x593b18: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x593b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x593b1c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x593b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x593b20: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x593b20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x593b24: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x593b24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x593b28: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x593b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x593b2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x593b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593b30: 0x3e00008  jr          $ra
    ctx->pc = 0x593B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593B30u;
        // 0x593b34: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593B38u;
}
