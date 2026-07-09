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

// Function: sub_005503F0
// Address: 0x5503f0 - 0x550548
void sub_005503F0_0x5503f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005503F0_0x5503f0");
#endif

    switch (ctx->pc) {
        case 0x550438u: goto label_550438;
        case 0x550440u: goto label_550440;
        case 0x550448u: goto label_550448;
        case 0x550454u: goto label_550454;
        case 0x550460u: goto label_550460;
        case 0x55046cu: goto label_55046c;
        case 0x5504ccu: goto label_5504cc;
        case 0x5504f0u: goto label_5504f0;
        case 0x5504fcu: goto label_5504fc;
        case 0x55050cu: goto label_55050c;
        case 0x550518u: goto label_550518;
        case 0x550528u: goto label_550528;
        default: break;
    }

    ctx->pc = 0x5503f0u;

    // 0x5503f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5503f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5503f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5503f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5503f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5503f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5503fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5503fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x550400: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x550400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x550404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x550404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550408: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x550408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x55040c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x55040cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550410: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x550410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550414: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x550414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x550418: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x550418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x55041c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x55041cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x550420: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x550420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x550424: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x550424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550428: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x550428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x55042c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550430: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x550430u;
    SET_GPR_U32(ctx, 31, 0x550438u);
    ctx->pc = 0x550434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550430u;
    // 0x550434: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x550430u, 0x550438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550438u;
label_550438:
    // 0x550438: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x550438u;
    SET_GPR_U32(ctx, 31, 0x550440u);
    ctx->pc = 0x55043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550438u;
    // 0x55043c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x550438u, 0x550440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550440u;
label_550440:
    // 0x550440: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x550440u;
    SET_GPR_U32(ctx, 31, 0x550448u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x550440u, 0x550448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550448u;
label_550448:
    // 0x550448: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x550448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55044c: 0xc1f101e  jal         func_7C4078
    ctx->pc = 0x55044Cu;
    SET_GPR_U32(ctx, 31, 0x550454u);
    ctx->pc = 0x550450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55044Cu;
    // 0x550450: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4078u, 0x55044Cu, 0x550454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550454u;
label_550454:
    // 0x550454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550458: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550458u;
    SET_GPR_U32(ctx, 31, 0x550460u);
    ctx->pc = 0x55045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550458u;
    // 0x55045c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550458u, 0x550460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550460u;
label_550460:
    // 0x550460: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x550460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550464: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550464u;
    SET_GPR_U32(ctx, 31, 0x55046Cu);
    ctx->pc = 0x550468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550464u;
    // 0x550468: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550464u, 0x55046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55046Cu;
label_55046c:
    // 0x55046c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x55046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550470: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x550470u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x550474: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x550474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x550478: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x550478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x55047c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x55047cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x550480: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x550480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x550484: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x550484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x550488: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x550488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x55048c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x55048cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x550490: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x550490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x550494: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x550494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550498: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x550498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x55049c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x55049cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x5504a0: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5504a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5504a4: 0xc6230024  lwc1        $f3, 0x24($s1)
    ctx->pc = 0x5504a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5504a8: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x5504a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5504ac: 0xc6220008  lwc1        $f2, 0x8($s1)
    ctx->pc = 0x5504acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5504b0: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x5504b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5504b4: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x5504b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5504b8: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x5504b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x5504bc: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x5504bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5504c0: 0xe7a3002c  swc1        $f3, 0x2C($sp)
    ctx->pc = 0x5504c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x5504c4: 0xc153f80  jal         func_54FE00
    ctx->pc = 0x5504C4u;
    SET_GPR_U32(ctx, 31, 0x5504CCu);
    ctx->pc = 0x5504C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5504C4u;
    // 0x5504c8: 0xe7a20020  swc1        $f2, 0x20($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FE00u, 0x5504C4u, 0x5504CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5504CCu;
label_5504cc:
    // 0x5504cc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5504ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5504d0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x5504d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5504d4: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x5504d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5504d8: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x5504d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5504dc: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5504dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5504e0: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x5504e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x5504e4: 0xe6220014  swc1        $f2, 0x14($s1)
    ctx->pc = 0x5504e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5504e8: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x5504E8u;
    SET_GPR_U32(ctx, 31, 0x5504F0u);
    ctx->pc = 0x5504ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5504E8u;
    // 0x5504ec: 0xe6230020  swc1        $f3, 0x20($s1) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x5504E8u, 0x5504F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5504F0u;
label_5504f0:
    // 0x5504f0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x5504f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5504f4: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5504F4u;
    SET_GPR_U32(ctx, 31, 0x5504FCu);
    ctx->pc = 0x5504F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5504F4u;
    // 0x5504f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5504F4u, 0x5504FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5504FCu;
label_5504fc:
    // 0x5504fc: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x5504fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x550500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550504: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550504u;
    SET_GPR_U32(ctx, 31, 0x55050Cu);
    ctx->pc = 0x550508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550504u;
    // 0x550508: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550504u, 0x55050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55050Cu;
label_55050c:
    // 0x55050c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x55050cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x550510: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550510u;
    SET_GPR_U32(ctx, 31, 0x550518u);
    ctx->pc = 0x550514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550510u;
    // 0x550514: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550510u, 0x550518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550518u;
label_550518:
    // 0x550518: 0x26310018  addiu       $s1, $s1, 0x18
    ctx->pc = 0x550518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x55051c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55051cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550520: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550520u;
    SET_GPR_U32(ctx, 31, 0x550528u);
    ctx->pc = 0x550524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550520u;
    // 0x550524: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550520u, 0x550528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550528u;
label_550528:
    // 0x550528: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x550528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x55052c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x55052cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550530: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x550530u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550534: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x550534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550538: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x550538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x55053c: 0x3e00008  jr          $ra
    ctx->pc = 0x55053Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55053Cu;
        // 0x550540: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55053Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550544u;
    // 0x550544: 0x0  nop
    ctx->pc = 0x550544u;
    // NOP
}
