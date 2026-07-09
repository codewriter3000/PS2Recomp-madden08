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

// Function: sub_007033D8
// Address: 0x7033d8 - 0x703648
void sub_007033D8_0x7033d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007033D8_0x7033d8");
#endif

    switch (ctx->pc) {
        case 0x703434u: goto label_703434;
        case 0x703440u: goto label_703440;
        case 0x703450u: goto label_703450;
        case 0x703458u: goto label_703458;
        case 0x703460u: goto label_703460;
        case 0x703468u: goto label_703468;
        case 0x703480u: goto label_703480;
        case 0x70348cu: goto label_70348c;
        case 0x703498u: goto label_703498;
        case 0x7034d8u: goto label_7034d8;
        case 0x703518u: goto label_703518;
        case 0x703520u: goto label_703520;
        case 0x703534u: goto label_703534;
        case 0x703560u: goto label_703560;
        case 0x703574u: goto label_703574;
        case 0x703580u: goto label_703580;
        case 0x703588u: goto label_703588;
        case 0x703590u: goto label_703590;
        case 0x703598u: goto label_703598;
        case 0x7035a0u: goto label_7035a0;
        case 0x7035a8u: goto label_7035a8;
        case 0x7035b0u: goto label_7035b0;
        case 0x7035b8u: goto label_7035b8;
        case 0x7035c0u: goto label_7035c0;
        case 0x7035c8u: goto label_7035c8;
        case 0x7035d0u: goto label_7035d0;
        case 0x7035d8u: goto label_7035d8;
        case 0x7035e0u: goto label_7035e0;
        case 0x7035f0u: goto label_7035f0;
        case 0x7035f8u: goto label_7035f8;
        case 0x703600u: goto label_703600;
        case 0x703608u: goto label_703608;
        case 0x703610u: goto label_703610;
        case 0x703620u: goto label_703620;
        default: break;
    }

    ctx->pc = 0x7033d8u;

    // 0x7033d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7033d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7033dc: 0x9382c88a  lbu         $v0, -0x3776($gp)
    ctx->pc = 0x7033dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953098)));
    // 0x7033e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7033e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7033e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7033e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7033e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7033e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7033ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7033ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7033f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7033f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7033f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7033f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7033f8: 0x10510089  beq         $v0, $s1, . + 4 + (0x89 << 2)
    ctx->pc = 0x7033F8u;
    {
        const bool branch_taken_0x7033f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x7033FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7033F8u;
        // 0x7033fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7033f8) {
            ctx->pc = 0x703620u;
            goto label_703620;
        }
    }
    ctx->pc = 0x703400u;
    // 0x703400: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703404: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x703404u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x703408: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x703408u;
    {
        const bool branch_taken_0x703408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703408u;
        // 0x70340c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703408) {
            ctx->pc = 0x703424u;
            goto label_703424;
        }
    }
    ctx->pc = 0x703410u;
    // 0x703410: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x703410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x703414: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x703414u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703418: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x70341c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x70341cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x703420: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x703420u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_703424:
    // 0x703424: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x703424u;
    {
        const bool branch_taken_0x703424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x703424) {
            ctx->pc = 0x703438u;
            goto label_703438;
        }
    }
    ctx->pc = 0x70342Cu;
    // 0x70342c: 0xc1d1b30  jal         func_746CC0
    ctx->pc = 0x70342Cu;
    SET_GPR_U32(ctx, 31, 0x703434u);
    ctx->pc = 0x703430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70342Cu;
    // 0x703430: 0x8f841458  lw          $a0, 0x1458($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x746CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x746CC0u, 0x70342Cu, 0x703434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703434u;
label_703434:
    // 0x703434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x703434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_703438:
    // 0x703438: 0xc1d4038  jal         func_7500E0
    ctx->pc = 0x703438u;
    SET_GPR_U32(ctx, 31, 0x703440u);
    ctx->pc = 0x7500E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7500E0u, 0x703438u, 0x703440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703440u;
label_703440:
    // 0x703440: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x703440u;
    {
        const bool branch_taken_0x703440 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x703440) {
            ctx->pc = 0x703450u;
            goto label_703450;
        }
    }
    ctx->pc = 0x703448u;
    // 0x703448: 0xc1ba54c  jal         func_6E9530
    ctx->pc = 0x703448u;
    SET_GPR_U32(ctx, 31, 0x703450u);
    ctx->pc = 0x6E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9530u, 0x703448u, 0x703450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703450u;
label_703450:
    // 0x703450: 0xc1c0982  jal         func_702608
    ctx->pc = 0x703450u;
    SET_GPR_U32(ctx, 31, 0x703458u);
    ctx->pc = 0x703454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703450u;
    // 0x703454: 0x3c130092  lui         $s3, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x702608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702608u, 0x703450u, 0x703458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703458u;
label_703458:
    // 0x703458: 0xc1c0984  jal         func_702610
    ctx->pc = 0x703458u;
    SET_GPR_U32(ctx, 31, 0x703460u);
    ctx->pc = 0x702610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702610u, 0x703458u, 0x703460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703460u;
label_703460:
    // 0x703460: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x703460u;
    SET_GPR_U32(ctx, 31, 0x703468u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x703460u, 0x703468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703468u;
label_703468:
    // 0x703468: 0x1220004d  beqz        $s1, . + 4 + (0x4D << 2)
    ctx->pc = 0x703468u;
    {
        const bool branch_taken_0x703468 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703468u;
        // 0x70346c: 0x8f82539c  lw          $v0, 0x539C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703468) {
            ctx->pc = 0x7035A0u;
            goto label_7035a0;
        }
    }
    ctx->pc = 0x703470u;
    // 0x703470: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x703470u;
    {
        const bool branch_taken_0x703470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x703474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703470u;
        // 0x703474: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703470) {
            ctx->pc = 0x703484u;
            goto label_703484;
        }
    }
    ctx->pc = 0x703478u;
    // 0x703478: 0xc20693a  jal         func_81A4E8
    ctx->pc = 0x703478u;
    SET_GPR_U32(ctx, 31, 0x703480u);
    ctx->pc = 0x70347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703478u;
    // 0x70347c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A4E8u, 0x703478u, 0x703480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703480u;
label_703480:
    // 0x703480: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x703480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_703484:
    // 0x703484: 0xc1d3b9c  jal         func_74EE70
    ctx->pc = 0x703484u;
    SET_GPR_U32(ctx, 31, 0x70348Cu);
    ctx->pc = 0x703488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703484u;
    // 0x703488: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EE70u, 0x703484u, 0x70348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70348Cu;
label_70348c:
    // 0x70348c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x70348Cu;
    {
        const bool branch_taken_0x70348c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70348c) {
            ctx->pc = 0x703518u;
            goto label_703518;
        }
    }
    ctx->pc = 0x703494u;
    // 0x703494: 0x0  nop
    ctx->pc = 0x703494u;
    // NOP
label_703498:
    // 0x703498: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x703498u;
    {
        const bool branch_taken_0x703498 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x70349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703498u;
        // 0x70349c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x703498) {
            ctx->pc = 0x7034B4u;
            goto label_7034b4;
        }
    }
    ctx->pc = 0x7034A0u;
    // 0x7034a0: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x7034a0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7034a4: 0x0  nop
    ctx->pc = 0x7034a4u;
    // NOP
    // 0x7034a8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7034a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7034ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7034ACu;
    {
        const bool branch_taken_0x7034ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7034ac) {
            ctx->pc = 0x7034D0u;
            goto label_7034d0;
        }
    }
    ctx->pc = 0x7034B4u;
label_7034b4:
    // 0x7034b4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x7034b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7034b8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x7034b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x7034bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7034bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7034c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7034c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7034c4: 0x0  nop
    ctx->pc = 0x7034c4u;
    // NOP
    // 0x7034c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7034c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7034cc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x7034ccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_7034d0:
    // 0x7034d0: 0xc157046  jal         func_55C118
    ctx->pc = 0x7034D0u;
    SET_GPR_U32(ctx, 31, 0x7034D8u);
    ctx->pc = 0x7034D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7034D0u;
    // 0x7034d4: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C118u, 0x7034D0u, 0x7034D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7034D8u;
label_7034d8:
    // 0x7034d8: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7034D8u;
    {
        const bool branch_taken_0x7034d8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7034D8u;
        // 0x7034dc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7034d8) {
            ctx->pc = 0x7034F4u;
            goto label_7034f4;
        }
    }
    ctx->pc = 0x7034E0u;
    // 0x7034e0: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x7034e0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7034e4: 0x0  nop
    ctx->pc = 0x7034e4u;
    // NOP
    // 0x7034e8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7034e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7034ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7034ECu;
    {
        const bool branch_taken_0x7034ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7034ec) {
            ctx->pc = 0x703510u;
            goto label_703510;
        }
    }
    ctx->pc = 0x7034F4u;
label_7034f4:
    // 0x7034f4: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x7034f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x7034f8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x7034f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x7034fc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7034fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x703500: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x703500u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x703504: 0x0  nop
    ctx->pc = 0x703504u;
    // NOP
    // 0x703508: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x703508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x70350c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x70350cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_703510:
    // 0x703510: 0xc19f5b0  jal         func_67D6C0
    ctx->pc = 0x703510u;
    SET_GPR_U32(ctx, 31, 0x703518u);
    ctx->pc = 0x703514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703510u;
    // 0x703514: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D6C0u, 0x703510u, 0x703518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703518u;
label_703518:
    // 0x703518: 0xc20695c  jal         func_81A570
    ctx->pc = 0x703518u;
    SET_GPR_U32(ctx, 31, 0x703520u);
    ctx->pc = 0x81A570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A570u, 0x703518u, 0x703520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703520u;
label_703520:
    // 0x703520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x703520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x703524: 0x5600ffdc  bnel        $s0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x703524u;
    {
        const bool branch_taken_0x703524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x703524) {
            ctx->pc = 0x703528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x703524u;
            // 0x703528: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x703498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_703498;
        }
    }
    ctx->pc = 0x70352Cu;
    // 0x70352c: 0xc1d3bbc  jal         func_74EEF0
    ctx->pc = 0x70352Cu;
    SET_GPR_U32(ctx, 31, 0x703534u);
    ctx->pc = 0x74EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EEF0u, 0x70352Cu, 0x703534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703534u;
label_703534:
    // 0x703534: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703538: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x703538u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x70353c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70353Cu;
    {
        const bool branch_taken_0x70353c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x703540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70353Cu;
        // 0x703540: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70353c) {
            ctx->pc = 0x703550u;
            goto label_703550;
        }
    }
    ctx->pc = 0x703544u;
    // 0x703544: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x703544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x703548: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x703548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x70354c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x70354cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_703550:
    // 0x703550: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x703550u;
    {
        const bool branch_taken_0x703550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x703550) {
            ctx->pc = 0x703560u;
            goto label_703560;
        }
    }
    ctx->pc = 0x703558u;
    // 0x703558: 0xc19f900  jal         func_67E400
    ctx->pc = 0x703558u;
    SET_GPR_U32(ctx, 31, 0x703560u);
    ctx->pc = 0x67E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E400u, 0x703558u, 0x703560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703560u;
label_703560:
    // 0x703560: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x703560u;
    {
        const bool branch_taken_0x703560 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x703560) {
            ctx->pc = 0x703580u;
            goto label_703580;
        }
    }
    ctx->pc = 0x703568u;
    // 0x703568: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x703568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x70356c: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x70356Cu;
    SET_GPR_U32(ctx, 31, 0x703574u);
    ctx->pc = 0x703570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70356Cu;
    // 0x703570: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x70356Cu, 0x703574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703574u;
label_703574:
    // 0x703574: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x703574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x703578: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x703578u;
    SET_GPR_U32(ctx, 31, 0x703580u);
    ctx->pc = 0x70357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703578u;
    // 0x70357c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x703578u, 0x703580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703580u;
label_703580:
    // 0x703580: 0xc1d3fcc  jal         func_74FF30
    ctx->pc = 0x703580u;
    SET_GPR_U32(ctx, 31, 0x703588u);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x703580u, 0x703588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703588u;
label_703588:
    // 0x703588: 0xc1bab6e  jal         func_6EADB8
    ctx->pc = 0x703588u;
    SET_GPR_U32(ctx, 31, 0x703590u);
    ctx->pc = 0x6EADB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EADB8u, 0x703588u, 0x703590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703590u;
label_703590:
    // 0x703590: 0xc11e600  jal         func_479800
    ctx->pc = 0x703590u;
    SET_GPR_U32(ctx, 31, 0x703598u);
    ctx->pc = 0x703594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x703590u;
    // 0x703594: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x703590u, 0x703598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703598u;
label_703598:
    // 0x703598: 0xc11b37c  jal         func_46CDF0
    ctx->pc = 0x703598u;
    SET_GPR_U32(ctx, 31, 0x7035A0u);
    ctx->pc = 0x46CDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CDF0u, 0x703598u, 0x7035A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035A0u;
label_7035a0:
    // 0x7035a0: 0xc15e812  jal         func_57A048
    ctx->pc = 0x7035A0u;
    SET_GPR_U32(ctx, 31, 0x7035A8u);
    ctx->pc = 0x57A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A048u, 0x7035A0u, 0x7035A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035A8u;
label_7035a8:
    // 0x7035a8: 0xc162a78  jal         func_58A9E0
    ctx->pc = 0x7035A8u;
    SET_GPR_U32(ctx, 31, 0x7035B0u);
    ctx->pc = 0x58A9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A9E0u, 0x7035A8u, 0x7035B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035B0u;
label_7035b0:
    // 0x7035b0: 0xc1d614c  jal         func_758530
    ctx->pc = 0x7035B0u;
    SET_GPR_U32(ctx, 31, 0x7035B8u);
    ctx->pc = 0x758530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758530u, 0x7035B0u, 0x7035B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035B8u;
label_7035b8:
    // 0x7035b8: 0xc1de6c6  jal         func_779B18
    ctx->pc = 0x7035B8u;
    SET_GPR_U32(ctx, 31, 0x7035C0u);
    ctx->pc = 0x779B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779B18u, 0x7035B8u, 0x7035C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035C0u;
label_7035c0:
    // 0x7035c0: 0xc15fb7e  jal         func_57EDF8
    ctx->pc = 0x7035C0u;
    SET_GPR_U32(ctx, 31, 0x7035C8u);
    ctx->pc = 0x57EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EDF8u, 0x7035C0u, 0x7035C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035C8u;
label_7035c8:
    // 0x7035c8: 0xc15e494  jal         func_579250
    ctx->pc = 0x7035C8u;
    SET_GPR_U32(ctx, 31, 0x7035D0u);
    ctx->pc = 0x579250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579250u, 0x7035C8u, 0x7035D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035D0u;
label_7035d0:
    // 0x7035d0: 0xc15e102  jal         func_578408
    ctx->pc = 0x7035D0u;
    SET_GPR_U32(ctx, 31, 0x7035D8u);
    ctx->pc = 0x7035D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7035D0u;
    // 0x7035d4: 0x2664ce98  addiu       $a0, $s3, -0x3168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578408u, 0x7035D0u, 0x7035D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035D8u;
label_7035d8:
    // 0x7035d8: 0xc1d5342  jal         func_754D08
    ctx->pc = 0x7035D8u;
    SET_GPR_U32(ctx, 31, 0x7035E0u);
    ctx->pc = 0x754D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754D08u, 0x7035D8u, 0x7035E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035E0u;
label_7035e0:
    // 0x7035e0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7035E0u;
    {
        const bool branch_taken_0x7035e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7035e0) {
            ctx->pc = 0x703608u;
            goto label_703608;
        }
    }
    ctx->pc = 0x7035E8u;
    // 0x7035e8: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x7035E8u;
    SET_GPR_U32(ctx, 31, 0x7035F0u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x7035E8u, 0x7035F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035F0u;
label_7035f0:
    // 0x7035f0: 0xc15f58c  jal         func_57D630
    ctx->pc = 0x7035F0u;
    SET_GPR_U32(ctx, 31, 0x7035F8u);
    ctx->pc = 0x57D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D630u, 0x7035F0u, 0x7035F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7035F8u;
label_7035f8:
    // 0x7035f8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x7035F8u;
    SET_GPR_U32(ctx, 31, 0x703600u);
    ctx->pc = 0x7035FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7035F8u;
    // 0x7035fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x7035F8u, 0x703600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703600u;
label_703600:
    // 0x703600: 0xc1c09ae  jal         func_7026B8
    ctx->pc = 0x703600u;
    SET_GPR_U32(ctx, 31, 0x703608u);
    ctx->pc = 0x7026B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7026B8u, 0x703600u, 0x703608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703608u;
label_703608:
    // 0x703608: 0xc11b4f4  jal         func_46D3D0
    ctx->pc = 0x703608u;
    SET_GPR_U32(ctx, 31, 0x703610u);
    ctx->pc = 0x46D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3D0u, 0x703608u, 0x703610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703610u;
label_703610:
    // 0x703610: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x703610u;
    {
        const bool branch_taken_0x703610 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x703614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703610u;
        // 0x703614: 0x93825398  lbu         $v0, 0x5398($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x703610) {
            ctx->pc = 0x703628u;
            goto label_703628;
        }
    }
    ctx->pc = 0x703618u;
    // 0x703618: 0xc1efdc6  jal         func_7BF718
    ctx->pc = 0x703618u;
    SET_GPR_U32(ctx, 31, 0x703620u);
    ctx->pc = 0x7BF718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF718u, 0x703618u, 0x703620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x703620u;
label_703620:
    // 0x703620: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x703620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x703624: 0x90422b08  lbu         $v0, 0x2B08($v0)
    ctx->pc = 0x703624u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912B08u));
label_703628:
    // 0x703628: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x703628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70362c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70362cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x703630: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x703630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x703634: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x703634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x703638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x703638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70363c: 0x3e00008  jr          $ra
    ctx->pc = 0x70363Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70363Cu;
        // 0x703640: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70363Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703644u;
    // 0x703644: 0x0  nop
    ctx->pc = 0x703644u;
    // NOP
}
