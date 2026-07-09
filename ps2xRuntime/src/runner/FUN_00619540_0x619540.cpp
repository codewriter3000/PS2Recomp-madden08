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

// Function: FUN_00619540
// Address: 0x619540 - 0x6196c0
void FUN_00619540_0x619540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619540_0x619540");
#endif

    switch (ctx->pc) {
        case 0x619540u: goto label_619540;
        case 0x619544u: goto label_619544;
        case 0x619548u: goto label_619548;
        case 0x61954cu: goto label_61954c;
        case 0x619550u: goto label_619550;
        case 0x619554u: goto label_619554;
        case 0x619558u: goto label_619558;
        case 0x61955cu: goto label_61955c;
        case 0x619560u: goto label_619560;
        case 0x619564u: goto label_619564;
        case 0x619568u: goto label_619568;
        case 0x61956cu: goto label_61956c;
        case 0x619570u: goto label_619570;
        case 0x619574u: goto label_619574;
        case 0x619578u: goto label_619578;
        case 0x61957cu: goto label_61957c;
        case 0x619580u: goto label_619580;
        case 0x619584u: goto label_619584;
        case 0x619588u: goto label_619588;
        case 0x61958cu: goto label_61958c;
        case 0x619590u: goto label_619590;
        case 0x619594u: goto label_619594;
        case 0x619598u: goto label_619598;
        case 0x61959cu: goto label_61959c;
        case 0x6195a0u: goto label_6195a0;
        case 0x6195a4u: goto label_6195a4;
        case 0x6195a8u: goto label_6195a8;
        case 0x6195acu: goto label_6195ac;
        case 0x6195b0u: goto label_6195b0;
        case 0x6195b4u: goto label_6195b4;
        case 0x6195b8u: goto label_6195b8;
        case 0x6195bcu: goto label_6195bc;
        case 0x6195c0u: goto label_6195c0;
        case 0x6195c4u: goto label_6195c4;
        case 0x6195c8u: goto label_6195c8;
        case 0x6195ccu: goto label_6195cc;
        case 0x6195d0u: goto label_6195d0;
        case 0x6195d4u: goto label_6195d4;
        case 0x6195d8u: goto label_6195d8;
        case 0x6195dcu: goto label_6195dc;
        case 0x6195e0u: goto label_6195e0;
        case 0x6195e4u: goto label_6195e4;
        case 0x6195e8u: goto label_6195e8;
        case 0x6195ecu: goto label_6195ec;
        case 0x6195f0u: goto label_6195f0;
        case 0x6195f4u: goto label_6195f4;
        case 0x6195f8u: goto label_6195f8;
        case 0x6195fcu: goto label_6195fc;
        case 0x619600u: goto label_619600;
        case 0x619604u: goto label_619604;
        case 0x619608u: goto label_619608;
        case 0x61960cu: goto label_61960c;
        case 0x619610u: goto label_619610;
        case 0x619614u: goto label_619614;
        case 0x619618u: goto label_619618;
        case 0x61961cu: goto label_61961c;
        case 0x619620u: goto label_619620;
        case 0x619624u: goto label_619624;
        case 0x619628u: goto label_619628;
        case 0x61962cu: goto label_61962c;
        case 0x619630u: goto label_619630;
        case 0x619634u: goto label_619634;
        case 0x619638u: goto label_619638;
        case 0x61963cu: goto label_61963c;
        case 0x619640u: goto label_619640;
        case 0x619644u: goto label_619644;
        case 0x619648u: goto label_619648;
        case 0x61964cu: goto label_61964c;
        case 0x619650u: goto label_619650;
        case 0x619654u: goto label_619654;
        case 0x619658u: goto label_619658;
        case 0x61965cu: goto label_61965c;
        case 0x619660u: goto label_619660;
        case 0x619664u: goto label_619664;
        case 0x619668u: goto label_619668;
        case 0x61966cu: goto label_61966c;
        case 0x619670u: goto label_619670;
        case 0x619674u: goto label_619674;
        case 0x619678u: goto label_619678;
        case 0x61967cu: goto label_61967c;
        case 0x619680u: goto label_619680;
        case 0x619684u: goto label_619684;
        case 0x619688u: goto label_619688;
        case 0x61968cu: goto label_61968c;
        case 0x619690u: goto label_619690;
        case 0x619694u: goto label_619694;
        case 0x619698u: goto label_619698;
        case 0x61969cu: goto label_61969c;
        case 0x6196a0u: goto label_6196a0;
        case 0x6196a4u: goto label_6196a4;
        case 0x6196a8u: goto label_6196a8;
        case 0x6196acu: goto label_6196ac;
        case 0x6196b0u: goto label_6196b0;
        case 0x6196b4u: goto label_6196b4;
        case 0x6196b8u: goto label_6196b8;
        case 0x6196bcu: goto label_6196bc;
        default: break;
    }

    ctx->pc = 0x619540u;

label_619540:
    // 0x619540: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x619540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_619544:
    // 0x619544: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x619544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_619548:
    // 0x619548: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x619548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_61954c:
    // 0x61954c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x61954cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_619550:
    // 0x619550: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x619550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_619554:
    // 0x619554: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x619554u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_619558:
    // 0x619558: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x619558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_61955c:
    // 0x61955c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x61955cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_619560:
    // 0x619560: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x619560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_619564:
    // 0x619564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_619568:
    // 0x619568: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_61956c:
    if (ctx->pc == 0x61956Cu) {
        ctx->pc = 0x61956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619568u;
        // 0x61956c: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x619570u;
        goto label_619570;
    }
    ctx->pc = 0x619568u;
    {
        const bool branch_taken_0x619568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619568u;
        // 0x61956c: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x619568) {
            ctx->pc = 0x619580u;
            goto label_619580;
        }
    }
    ctx->pc = 0x619570u;
label_619570:
    // 0x619570: 0xc1037c6  jal         func_40DF18
label_619574:
    if (ctx->pc == 0x619574u) {
        ctx->pc = 0x619578u;
        goto label_619578;
    }
    ctx->pc = 0x619570u;
    SET_GPR_U32(ctx, 31, 0x619578u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x619570u, 0x619578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619578u;
label_619578:
    // 0x619578: 0x10000003  b           . + 4 + (0x3 << 2)
label_61957c:
    if (ctx->pc == 0x61957Cu) {
        ctx->pc = 0x61957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619578u;
        // 0x61957c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619580u;
        goto label_619580;
    }
    ctx->pc = 0x619578u;
    {
        const bool branch_taken_0x619578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619578u;
        // 0x61957c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619578) {
            ctx->pc = 0x619588u;
            goto label_619588;
        }
    }
    ctx->pc = 0x619580u;
label_619580:
    // 0x619580: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x619580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_619584:
    // 0x619584: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x619584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_619588:
    // 0x619588: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_61958c:
    if (ctx->pc == 0x61958Cu) {
        ctx->pc = 0x61958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619588u;
        // 0x61958c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619590u;
        goto label_619590;
    }
    ctx->pc = 0x619588u;
    {
        const bool branch_taken_0x619588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619588u;
        // 0x61958c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619588) {
            ctx->pc = 0x6196A0u;
            goto label_6196a0;
        }
    }
    ctx->pc = 0x619590u;
label_619590:
    // 0x619590: 0xc179d00  jal         func_5E7400
label_619594:
    if (ctx->pc == 0x619594u) {
        ctx->pc = 0x619598u;
        goto label_619598;
    }
    ctx->pc = 0x619590u;
    SET_GPR_U32(ctx, 31, 0x619598u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x619590u, 0x619598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619598u;
label_619598:
    // 0x619598: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x619598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_61959c:
    // 0x61959c: 0x14430040  bne         $v0, $v1, . + 4 + (0x40 << 2)
label_6195a0:
    if (ctx->pc == 0x6195A0u) {
        ctx->pc = 0x6195A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61959Cu;
        // 0x6195a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6195A4u;
        goto label_6195a4;
    }
    ctx->pc = 0x61959Cu;
    {
        const bool branch_taken_0x61959c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6195A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61959Cu;
        // 0x6195a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61959c) {
            ctx->pc = 0x6196A0u;
            goto label_6196a0;
        }
    }
    ctx->pc = 0x6195A4u;
label_6195a4:
    // 0x6195a4: 0x8f829c78  lw          $v0, -0x6388($gp)
    ctx->pc = 0x6195a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
label_6195a8:
    // 0x6195a8: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x6195a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_6195ac:
    // 0x6195ac: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
label_6195b0:
    if (ctx->pc == 0x6195B0u) {
        ctx->pc = 0x6195B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6195ACu;
        // 0x6195b0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6195B4u;
        goto label_6195b4;
    }
    ctx->pc = 0x6195ACu;
    {
        const bool branch_taken_0x6195ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6195B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6195ACu;
        // 0x6195b0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6195ac) {
            ctx->pc = 0x6196A4u;
            goto label_6196a4;
        }
    }
    ctx->pc = 0x6195B4u;
label_6195b4:
    // 0x6195b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6195b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6195b8:
    // 0x6195b8: 0xc123e88  jal         func_48FA20
label_6195bc:
    if (ctx->pc == 0x6195BCu) {
        ctx->pc = 0x6195BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6195B8u;
        // 0x6195bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6195C0u;
        goto label_6195c0;
    }
    ctx->pc = 0x6195B8u;
    SET_GPR_U32(ctx, 31, 0x6195C0u);
    ctx->pc = 0x6195BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6195B8u;
    // 0x6195bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6195B8u, 0x6195C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6195C0u;
label_6195c0:
    // 0x6195c0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6195c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6195c4:
    // 0x6195c4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x6195c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6195c8:
    // 0x6195c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6195c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6195cc:
    // 0x6195cc: 0xc123e88  jal         func_48FA20
label_6195d0:
    if (ctx->pc == 0x6195D0u) {
        ctx->pc = 0x6195D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6195CCu;
        // 0x6195d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6195D4u;
        goto label_6195d4;
    }
    ctx->pc = 0x6195CCu;
    SET_GPR_U32(ctx, 31, 0x6195D4u);
    ctx->pc = 0x6195D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6195CCu;
    // 0x6195d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6195CCu, 0x6195D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6195D4u;
label_6195d4:
    // 0x6195d4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6195d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_6195d8:
    // 0x6195d8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x6195d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_6195dc:
    // 0x6195dc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6195dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_6195e0:
    // 0x6195e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6195e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6195e4:
    // 0x6195e4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x6195e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6195e8:
    // 0x6195e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6195e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6195ec:
    // 0x6195ec: 0x0  nop
    ctx->pc = 0x6195ecu;
    // NOP
label_6195f0:
    // 0x6195f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6195f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6195f4:
    // 0x6195f4: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x6195f4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6195f8:
    // 0x6195f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6195f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6195fc:
    // 0x6195fc: 0x0  nop
    ctx->pc = 0x6195fcu;
    // NOP
label_619600:
    // 0x619600: 0xc14fc3c  jal         func_53F0F0
label_619604:
    if (ctx->pc == 0x619604u) {
        ctx->pc = 0x619604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619600u;
        // 0x619604: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619608u;
        goto label_619608;
    }
    ctx->pc = 0x619600u;
    SET_GPR_U32(ctx, 31, 0x619608u);
    ctx->pc = 0x619604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619600u;
    // 0x619604: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x619600u, 0x619608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619608u;
label_619608:
    // 0x619608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x619608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_61960c:
    // 0x61960c: 0xc1862f4  jal         func_618BD0
label_619610:
    if (ctx->pc == 0x619610u) {
        ctx->pc = 0x619610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61960Cu;
        // 0x619610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619614u;
        goto label_619614;
    }
    ctx->pc = 0x61960Cu;
    SET_GPR_U32(ctx, 31, 0x619614u);
    ctx->pc = 0x619610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61960Cu;
    // 0x619610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x61960Cu, 0x619614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619614u;
label_619614:
    // 0x619614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x619614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_619618:
    // 0x619618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x619618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61961c:
    // 0x61961c: 0xc186166  jal         func_618598
label_619620:
    if (ctx->pc == 0x619620u) {
        ctx->pc = 0x619620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61961Cu;
        // 0x619620: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619624u;
        goto label_619624;
    }
    ctx->pc = 0x61961Cu;
    SET_GPR_U32(ctx, 31, 0x619624u);
    ctx->pc = 0x619620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61961Cu;
    // 0x619620: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618598u, 0x61961Cu, 0x619624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619624u;
label_619624:
    // 0x619624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x619624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_619628:
    // 0x619628: 0xc1861f8  jal         func_6187E0
label_61962c:
    if (ctx->pc == 0x61962Cu) {
        ctx->pc = 0x61962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619628u;
        // 0x61962c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619630u;
        goto label_619630;
    }
    ctx->pc = 0x619628u;
    SET_GPR_U32(ctx, 31, 0x619630u);
    ctx->pc = 0x61962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619628u;
    // 0x61962c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6187E0u, 0x619628u, 0x619630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619630u;
label_619630:
    // 0x619630: 0xc1860b6  jal         func_6182D8
label_619634:
    if (ctx->pc == 0x619634u) {
        ctx->pc = 0x619634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619630u;
        // 0x619634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619638u;
        goto label_619638;
    }
    ctx->pc = 0x619630u;
    SET_GPR_U32(ctx, 31, 0x619638u);
    ctx->pc = 0x619634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619630u;
    // 0x619634: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6182D8u, 0x619630u, 0x619638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619638u;
label_619638:
    // 0x619638: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_61963c:
    if (ctx->pc == 0x61963Cu) {
        ctx->pc = 0x61963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619638u;
        // 0x61963c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619640u;
        goto label_619640;
    }
    ctx->pc = 0x619638u;
    {
        const bool branch_taken_0x619638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619638u;
        // 0x61963c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619638) {
            ctx->pc = 0x61968Cu;
            goto label_61968c;
        }
    }
    ctx->pc = 0x619640u;
label_619640:
    // 0x619640: 0x52800013  beql        $s4, $zero, . + 4 + (0x13 << 2)
label_619644:
    if (ctx->pc == 0x619644u) {
        ctx->pc = 0x619644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619640u;
        // 0x619644: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619648u;
        goto label_619648;
    }
    ctx->pc = 0x619640u;
    {
        const bool branch_taken_0x619640 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x619640) {
            ctx->pc = 0x619644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619640u;
            // 0x619644: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x619690u;
            goto label_619690;
        }
    }
    ctx->pc = 0x619648u;
label_619648:
    // 0x619648: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x619648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_61964c:
    // 0x61964c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x61964cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_619650:
    // 0x619650: 0x0  nop
    ctx->pc = 0x619650u;
    // NOP
label_619654:
    // 0x619654: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
label_619658:
    if (ctx->pc == 0x619658u) {
        ctx->pc = 0x619658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619654u;
        // 0x619658: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x61965Cu;
        goto label_61965c;
    }
    ctx->pc = 0x619654u;
    {
        const bool branch_taken_0x619654 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x619654) {
            ctx->pc = 0x619658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619654u;
            // 0x619658: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x619690u;
            goto label_619690;
        }
    }
    ctx->pc = 0x61965Cu;
label_61965c:
    // 0x61965c: 0x92230015  lbu         $v1, 0x15($s1)
    ctx->pc = 0x61965cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
label_619660:
    // 0x619660: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x619660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_619664:
    // 0x619664: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x619664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_619668:
    // 0x619668: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_61966c:
    if (ctx->pc == 0x61966Cu) {
        ctx->pc = 0x61966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619668u;
        // 0x61966c: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619670u;
        goto label_619670;
    }
    ctx->pc = 0x619668u;
    {
        const bool branch_taken_0x619668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619668u;
        // 0x61966c: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619668) {
            ctx->pc = 0x619688u;
            goto label_619688;
        }
    }
    ctx->pc = 0x619670u;
label_619670:
    // 0x619670: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x619670u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
label_619674:
    // 0x619674: 0x8f829c80  lw          $v0, -0x6380($gp)
    ctx->pc = 0x619674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
label_619678:
    // 0x619678: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_61967c:
    if (ctx->pc == 0x61967Cu) {
        ctx->pc = 0x61967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619678u;
        // 0x61967c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619680u;
        goto label_619680;
    }
    ctx->pc = 0x619678u;
    {
        const bool branch_taken_0x619678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x619678) {
            ctx->pc = 0x61967Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619678u;
            // 0x61967c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61968Cu;
            goto label_61968c;
        }
    }
    ctx->pc = 0x619680u;
label_619680:
    // 0x619680: 0x40f809  jalr        $v0
label_619684:
    if (ctx->pc == 0x619684u) {
        ctx->pc = 0x619684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619680u;
        // 0x619684: 0x96240010  lhu         $a0, 0x10($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619688u;
        goto label_619688;
    }
    ctx->pc = 0x619680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x619688u);
        ctx->pc = 0x619684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619680u;
        // 0x619684: 0x96240010  lhu         $a0, 0x10($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619680u, 0x619688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x619688u;
label_619688:
    // 0x619688: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x619688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_61968c:
    // 0x61968c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x61968cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_619690:
    // 0x619690: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x619690u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_619694:
    // 0x619694: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
label_619698:
    if (ctx->pc == 0x619698u) {
        ctx->pc = 0x619698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619694u;
        // 0x619698: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61969Cu;
        goto label_61969c;
    }
    ctx->pc = 0x619694u;
    {
        const bool branch_taken_0x619694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x619698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619694u;
        // 0x619698: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619694) {
            ctx->pc = 0x619600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_619600;
        }
    }
    ctx->pc = 0x61969Cu;
label_61969c:
    // 0x61969c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x61969cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6196a0:
    // 0x6196a0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6196a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6196a4:
    // 0x6196a4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6196a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6196a8:
    // 0x6196a8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6196a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6196ac:
    // 0x6196ac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6196acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6196b0:
    // 0x6196b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6196b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6196b4:
    // 0x6196b4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6196b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_6196b8:
    // 0x6196b8: 0x3e00008  jr          $ra
label_6196bc:
    if (ctx->pc == 0x6196BCu) {
        ctx->pc = 0x6196BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6196B8u;
        // 0x6196bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6196C0u;
        goto label_fallthrough_0x6196b8;
    }
    ctx->pc = 0x6196B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6196BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6196B8u;
        // 0x6196bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6196B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6196b8:
    ctx->pc = 0x6196C0u;
}
