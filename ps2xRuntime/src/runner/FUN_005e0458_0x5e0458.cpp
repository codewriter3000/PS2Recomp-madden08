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

// Function: FUN_005e0458
// Address: 0x5e0458 - 0x5e05c8
void FUN_005e0458_0x5e0458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e0458_0x5e0458");
#endif

    switch (ctx->pc) {
        case 0x5e050cu: goto label_5e050c;
        case 0x5e0514u: goto label_5e0514;
        case 0x5e051cu: goto label_5e051c;
        case 0x5e0524u: goto label_5e0524;
        case 0x5e052cu: goto label_5e052c;
        case 0x5e0534u: goto label_5e0534;
        case 0x5e053cu: goto label_5e053c;
        case 0x5e0544u: goto label_5e0544;
        case 0x5e054cu: goto label_5e054c;
        case 0x5e0554u: goto label_5e0554;
        case 0x5e055cu: goto label_5e055c;
        case 0x5e0564u: goto label_5e0564;
        case 0x5e056cu: goto label_5e056c;
        case 0x5e0574u: goto label_5e0574;
        case 0x5e057cu: goto label_5e057c;
        case 0x5e0584u: goto label_5e0584;
        case 0x5e05a8u: goto label_5e05a8;
        case 0x5e05b8u: goto label_5e05b8;
        default: break;
    }

    ctx->pc = 0x5e0458u;

    // 0x5e0458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e0458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e045c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5e045cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5e0460: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e0460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e0464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0468: 0x10a00026  beqz        $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5E0468u;
    {
        const bool branch_taken_0x5e0468 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0468u;
        // 0x5e046c: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0468) {
            ctx->pc = 0x5E0504u;
            goto label_5e0504;
        }
    }
    ctx->pc = 0x5E0470u;
    // 0x5e0470: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e0470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0474: 0xc447000c  lwc1        $f7, 0xC($v0)
    ctx->pc = 0x5e0474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x5e0478: 0xc44a0010  lwc1        $f10, 0x10($v0)
    ctx->pc = 0x5e0478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x5e047c: 0xc44b001c  lwc1        $f11, 0x1C($v0)
    ctx->pc = 0x5e047cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x5e0480: 0x460039c7  neg.s       $f7, $f7
    ctx->pc = 0x5e0480u;
    ctx->f[7] = FPU_NEG_S(ctx->f[7]);
    // 0x5e0484: 0xc4480020  lwc1        $f8, 0x20($v0)
    ctx->pc = 0x5e0484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x5e0488: 0x46005287  neg.s       $f10, $f10
    ctx->pc = 0x5e0488u;
    ctx->f[10] = FPU_NEG_S(ctx->f[10]);
    // 0x5e048c: 0xc4490024  lwc1        $f9, 0x24($v0)
    ctx->pc = 0x5e048cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x5e0490: 0x46005ac7  neg.s       $f11, $f11
    ctx->pc = 0x5e0490u;
    ctx->f[11] = FPU_NEG_S(ctx->f[11]);
    // 0x5e0494: 0xc4460028  lwc1        $f6, 0x28($v0)
    ctx->pc = 0x5e0494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x5e0498: 0x46004207  neg.s       $f8, $f8
    ctx->pc = 0x5e0498u;
    ctx->f[8] = FPU_NEG_S(ctx->f[8]);
    // 0x5e049c: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x5e049cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5e04a0: 0x46004a47  neg.s       $f9, $f9
    ctx->pc = 0x5e04a0u;
    ctx->f[9] = FPU_NEG_S(ctx->f[9]);
    // 0x5e04a4: 0xc4440004  lwc1        $f4, 0x4($v0)
    ctx->pc = 0x5e04a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5e04a8: 0x46003187  neg.s       $f6, $f6
    ctx->pc = 0x5e04a8u;
    ctx->f[6] = FPU_NEG_S(ctx->f[6]);
    // 0x5e04ac: 0xc443002c  lwc1        $f3, 0x2C($v0)
    ctx->pc = 0x5e04acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5e04b0: 0x46002947  neg.s       $f5, $f5
    ctx->pc = 0x5e04b0u;
    ctx->f[5] = FPU_NEG_S(ctx->f[5]);
    // 0x5e04b4: 0xc4420030  lwc1        $f2, 0x30($v0)
    ctx->pc = 0x5e04b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5e04b8: 0x46002107  neg.s       $f4, $f4
    ctx->pc = 0x5e04b8u;
    ctx->f[4] = FPU_NEG_S(ctx->f[4]);
    // 0x5e04bc: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x5e04bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e04c0: 0x460018c7  neg.s       $f3, $f3
    ctx->pc = 0x5e04c0u;
    ctx->f[3] = FPU_NEG_S(ctx->f[3]);
    // 0x5e04c4: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x5e04c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e04c8: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x5e04c8u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x5e04cc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5e04ccu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5e04d0: 0xe447000c  swc1        $f7, 0xC($v0)
    ctx->pc = 0x5e04d0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x5e04d4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5e04d4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5e04d8: 0xe44a0010  swc1        $f10, 0x10($v0)
    ctx->pc = 0x5e04d8u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x5e04dc: 0xe44b001c  swc1        $f11, 0x1C($v0)
    ctx->pc = 0x5e04dcu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x5e04e0: 0xe4480020  swc1        $f8, 0x20($v0)
    ctx->pc = 0x5e04e0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x5e04e4: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x5e04e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x5e04e8: 0xe4490024  swc1        $f9, 0x24($v0)
    ctx->pc = 0x5e04e8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x5e04ec: 0xe4460028  swc1        $f6, 0x28($v0)
    ctx->pc = 0x5e04ecu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x5e04f0: 0xe4450008  swc1        $f5, 0x8($v0)
    ctx->pc = 0x5e04f0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5e04f4: 0xe4440004  swc1        $f4, 0x4($v0)
    ctx->pc = 0x5e04f4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5e04f8: 0xe443002c  swc1        $f3, 0x2C($v0)
    ctx->pc = 0x5e04f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x5e04fc: 0xe4420030  swc1        $f2, 0x30($v0)
    ctx->pc = 0x5e04fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x5e0500: 0xe4410034  swc1        $f1, 0x34($v0)
    ctx->pc = 0x5e0500u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_5e0504:
    // 0x5e0504: 0xc14fc9a  jal         func_53F268
    ctx->pc = 0x5E0504u;
    SET_GPR_U32(ctx, 31, 0x5E050Cu);
    ctx->pc = 0x53F268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F268u, 0x5E0504u, 0x5E050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E050Cu;
label_5e050c:
    // 0x5e050c: 0xc1532b4  jal         func_54CAD0
    ctx->pc = 0x5E050Cu;
    SET_GPR_U32(ctx, 31, 0x5E0514u);
    ctx->pc = 0x54CAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAD0u, 0x5E050Cu, 0x5E0514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0514u;
label_5e0514:
    // 0x5e0514: 0xc14e920  jal         func_53A480
    ctx->pc = 0x5E0514u;
    SET_GPR_U32(ctx, 31, 0x5E051Cu);
    ctx->pc = 0x53A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A480u, 0x5E0514u, 0x5E051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E051Cu;
label_5e051c:
    // 0x5e051c: 0xc152be4  jal         func_54AF90
    ctx->pc = 0x5E051Cu;
    SET_GPR_U32(ctx, 31, 0x5E0524u);
    ctx->pc = 0x54AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF90u, 0x5E051Cu, 0x5E0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0524u;
label_5e0524:
    // 0x5e0524: 0xc14763e  jal         func_51D8F8
    ctx->pc = 0x5E0524u;
    SET_GPR_U32(ctx, 31, 0x5E052Cu);
    ctx->pc = 0x51D8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8F8u, 0x5E0524u, 0x5E052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E052Cu;
label_5e052c:
    // 0x5e052c: 0xc124478  jal         func_4911E0
    ctx->pc = 0x5E052Cu;
    SET_GPR_U32(ctx, 31, 0x5E0534u);
    ctx->pc = 0x4911E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4911E0u, 0x5E052Cu, 0x5E0534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0534u;
label_5e0534:
    // 0x5e0534: 0xc14fc94  jal         func_53F250
    ctx->pc = 0x5E0534u;
    SET_GPR_U32(ctx, 31, 0x5E053Cu);
    ctx->pc = 0x53F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F250u, 0x5E0534u, 0x5E053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E053Cu;
label_5e053c:
    // 0x5e053c: 0xc153f58  jal         func_54FD60
    ctx->pc = 0x5E053Cu;
    SET_GPR_U32(ctx, 31, 0x5E0544u);
    ctx->pc = 0x5E0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E053Cu;
    // 0x5e0540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FD60u, 0x5E053Cu, 0x5E0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0544u;
label_5e0544:
    // 0x5e0544: 0xc1546b6  jal         func_551AD8
    ctx->pc = 0x5E0544u;
    SET_GPR_U32(ctx, 31, 0x5E054Cu);
    ctx->pc = 0x551AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551AD8u, 0x5E0544u, 0x5E054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E054Cu;
label_5e054c:
    // 0x5e054c: 0xc153f58  jal         func_54FD60
    ctx->pc = 0x5E054Cu;
    SET_GPR_U32(ctx, 31, 0x5E0554u);
    ctx->pc = 0x5E0550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E054Cu;
    // 0x5e0550: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FD60u, 0x5E054Cu, 0x5E0554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0554u;
label_5e0554:
    // 0x5e0554: 0xc15346c  jal         func_54D1B0
    ctx->pc = 0x5E0554u;
    SET_GPR_U32(ctx, 31, 0x5E055Cu);
    ctx->pc = 0x54D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D1B0u, 0x5E0554u, 0x5E055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E055Cu;
label_5e055c:
    // 0x5e055c: 0xc153f58  jal         func_54FD60
    ctx->pc = 0x5E055Cu;
    SET_GPR_U32(ctx, 31, 0x5E0564u);
    ctx->pc = 0x5E0560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E055Cu;
    // 0x5e0560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FD60u, 0x5E055Cu, 0x5E0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0564u;
label_5e0564:
    // 0x5e0564: 0xc14763a  jal         func_51D8E8
    ctx->pc = 0x5E0564u;
    SET_GPR_U32(ctx, 31, 0x5E056Cu);
    ctx->pc = 0x51D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E8u, 0x5E0564u, 0x5E056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E056Cu;
label_5e056c:
    // 0x5e056c: 0xc153f58  jal         func_54FD60
    ctx->pc = 0x5E056Cu;
    SET_GPR_U32(ctx, 31, 0x5E0574u);
    ctx->pc = 0x5E0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E056Cu;
    // 0x5e0570: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FD60u, 0x5E056Cu, 0x5E0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0574u;
label_5e0574:
    // 0x5e0574: 0xc14af66  jal         func_52BD98
    ctx->pc = 0x5E0574u;
    SET_GPR_U32(ctx, 31, 0x5E057Cu);
    ctx->pc = 0x52BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD98u, 0x5E0574u, 0x5E057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E057Cu;
label_5e057c:
    // 0x5e057c: 0xc14d278  jal         func_5349E0
    ctx->pc = 0x5E057Cu;
    SET_GPR_U32(ctx, 31, 0x5E0584u);
    ctx->pc = 0x5349E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349E0u, 0x5E057Cu, 0x5E0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0584u;
label_5e0584:
    // 0x5e0584: 0x8f839a24  lw          $v1, -0x65DC($gp)
    ctx->pc = 0x5e0584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e0588: 0x90620049  lbu         $v0, 0x49($v1)
    ctx->pc = 0x5e0588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 73)));
    // 0x5e058c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E058Cu;
    {
        const bool branch_taken_0x5e058c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e058c) {
            ctx->pc = 0x5E0590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E058Cu;
            // 0x5e0590: 0xa0600049  sb          $zero, 0x49($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 73), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E059Cu;
            goto label_5e059c;
        }
    }
    ctx->pc = 0x5E0594u;
    // 0x5e0594: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e0594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e0598: 0xa0620049  sb          $v0, 0x49($v1)
    ctx->pc = 0x5e0598u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 73), (uint8_t)GPR_U32(ctx, 2));
label_5e059c:
    // 0x5e059c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x5e059cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5e05a0: 0xc123cce  jal         func_48F338
    ctx->pc = 0x5E05A0u;
    SET_GPR_U32(ctx, 31, 0x5E05A8u);
    ctx->pc = 0x5E05A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E05A0u;
    // 0x5e05a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F338u, 0x5E05A0u, 0x5E05A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E05A8u;
label_5e05a8:
    // 0x5e05a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E05A8u;
    {
        const bool branch_taken_0x5e05a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E05A8u;
        // 0x5e05ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e05a8) {
            ctx->pc = 0x5E05BCu;
            goto label_5e05bc;
        }
    }
    ctx->pc = 0x5E05B0u;
    // 0x5e05b0: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5E05B0u;
    SET_GPR_U32(ctx, 31, 0x5E05B8u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5E05B0u, 0x5E05B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E05B8u;
label_5e05b8:
    // 0x5e05b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e05b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e05bc:
    // 0x5e05bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e05bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e05c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E05C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E05C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E05C0u;
        // 0x5e05c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E05C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E05C8u;
}
