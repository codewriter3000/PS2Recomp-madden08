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

// Function: sub_00833358
// Address: 0x833358 - 0x833498
void sub_00833358_0x833358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00833358_0x833358");
#endif

    switch (ctx->pc) {
        case 0x833384u: goto label_833384;
        case 0x83339cu: goto label_83339c;
        case 0x8333acu: goto label_8333ac;
        case 0x8333e4u: goto label_8333e4;
        case 0x8333f0u: goto label_8333f0;
        case 0x833400u: goto label_833400;
        case 0x83342cu: goto label_83342c;
        case 0x83343cu: goto label_83343c;
        case 0x833458u: goto label_833458;
        case 0x833468u: goto label_833468;
        default: break;
    }

    ctx->pc = 0x833358u;

    // 0x833358: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x833358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x83335c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x83335cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x833360: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x833360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x833364: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x833364u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x833368: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x833368u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x83336c: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x83336cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x833370: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x833370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x833374: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x833374u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x833378: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x833378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x83337c: 0xc20d292  jal         func_834A48
    ctx->pc = 0x83337Cu;
    SET_GPR_U32(ctx, 31, 0x833384u);
    ctx->pc = 0x833380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83337Cu;
    // 0x833380: 0x3c110090  lui         $s1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834A48u, 0x83337Cu, 0x833384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833384u;
label_833384:
    // 0x833384: 0x8e30f5c0  lw          $s0, -0xA40($s1)
    ctx->pc = 0x833384u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833388: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x833388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83338c: 0x12020038  beq         $s0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x83338Cu;
    {
        const bool branch_taken_0x83338c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x833390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83338Cu;
        // 0x833390: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83338c) {
            ctx->pc = 0x833470u;
            goto label_833470;
        }
    }
    ctx->pc = 0x833394u;
    // 0x833394: 0xc1e240a  jal         func_789028
    ctx->pc = 0x833394u;
    SET_GPR_U32(ctx, 31, 0x83339Cu);
    ctx->pc = 0x833398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833394u;
    // 0x833398: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x833394u, 0x83339Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83339Cu;
label_83339c:
    // 0x83339c: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x83339Cu;
    {
        const bool branch_taken_0x83339c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8333A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83339Cu;
        // 0x8333a0: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83339c) {
            ctx->pc = 0x833474u;
            goto label_833474;
        }
    }
    ctx->pc = 0x8333A4u;
    // 0x8333a4: 0xc1e240a  jal         func_789028
    ctx->pc = 0x8333A4u;
    SET_GPR_U32(ctx, 31, 0x8333ACu);
    ctx->pc = 0x8333A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8333A4u;
    // 0x8333a8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x8333A4u, 0x8333ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8333ACu;
label_8333ac:
    // 0x8333ac: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x8333ACu;
    {
        const bool branch_taken_0x8333ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8333B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8333ACu;
        // 0x8333b0: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8333ac) {
            ctx->pc = 0x833474u;
            goto label_833474;
        }
    }
    ctx->pc = 0x8333B4u;
    // 0x8333b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8333b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8333b8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x8333b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8333bc: 0x0  nop
    ctx->pc = 0x8333bcu;
    // NOP
    // 0x8333c0: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x8333C0u;
    {
        const bool branch_taken_0x8333c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8333C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8333C0u;
        // 0x8333c4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8333c0) {
            ctx->pc = 0x833470u;
            goto label_833470;
        }
    }
    ctx->pc = 0x8333C8u;
    // 0x8333c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8333c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8333cc: 0x24424268  addiu       $v0, $v0, 0x4268
    ctx->pc = 0x8333ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17000));
    // 0x8333d0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8333d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x8333d4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x8333d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x8333d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x8333d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x8333dc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x8333DCu;
    SET_GPR_U32(ctx, 31, 0x8333E4u);
    ctx->pc = 0x8333E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8333DCu;
    // 0x8333e0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8333DCu, 0x8333E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8333E4u;
label_8333e4:
    // 0x8333e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x8333e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x8333e8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x8333E8u;
    SET_GPR_U32(ctx, 31, 0x8333F0u);
    ctx->pc = 0x8333ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8333E8u;
    // 0x8333ec: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8333E8u, 0x8333F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8333F0u;
label_8333f0:
    // 0x8333f0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8333F0u;
    {
        const bool branch_taken_0x8333f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x8333F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8333F0u;
        // 0x8333f4: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8333f0) {
            ctx->pc = 0x833408u;
            goto label_833408;
        }
    }
    ctx->pc = 0x8333F8u;
    // 0x8333f8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x8333F8u;
    SET_GPR_U32(ctx, 31, 0x833400u);
    ctx->pc = 0x8333FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8333F8u;
    // 0x8333fc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x8333F8u, 0x833400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833400u;
label_833400:
    // 0x833400: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x833400u;
    {
        const bool branch_taken_0x833400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833400u;
        // 0x833404: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833400) {
            ctx->pc = 0x833414u;
            goto label_833414;
        }
    }
    ctx->pc = 0x833408u;
label_833408:
    // 0x833408: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x833408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83340c: 0xdc434270  ld          $v1, 0x4270($v0)
    ctx->pc = 0x83340cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x904270u));
    // 0x833410: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x833410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
label_833414:
    // 0x833414: 0x8e23f5c0  lw          $v1, -0xA40($s1)
    ctx->pc = 0x833414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833418: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x833418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83341c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83341Cu;
    {
        const bool branch_taken_0x83341c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83341c) {
            ctx->pc = 0x833434u;
            goto label_833434;
        }
    }
    ctx->pc = 0x833424u;
    // 0x833424: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x833424u;
    SET_GPR_U32(ctx, 31, 0x83342Cu);
    ctx->pc = 0x833428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833424u;
    // 0x833428: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x833424u, 0x83342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83342Cu;
label_83342c:
    // 0x83342c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x83342Cu;
    {
        const bool branch_taken_0x83342c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83342Cu;
        // 0x833430: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83342c) {
            ctx->pc = 0x833448u;
            goto label_833448;
        }
    }
    ctx->pc = 0x833434u;
label_833434:
    // 0x833434: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833434u;
    SET_GPR_U32(ctx, 31, 0x83343Cu);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833434u, 0x83343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83343Cu;
label_83343c:
    // 0x83343c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83343cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x833440: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x833444: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x833444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_833448:
    // 0x833448: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833448u;
    {
        const bool branch_taken_0x833448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x833448) {
            ctx->pc = 0x833460u;
            goto label_833460;
        }
    }
    ctx->pc = 0x833450u;
    // 0x833450: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833450u;
    SET_GPR_U32(ctx, 31, 0x833458u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833450u, 0x833458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833458u;
label_833458:
    // 0x833458: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x833458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83345c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x83345cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_833460:
    // 0x833460: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x833460u;
    SET_GPR_U32(ctx, 31, 0x833468u);
    ctx->pc = 0x833464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833460u;
    // 0x833464: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x833460u, 0x833468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833468u;
label_833468:
    // 0x833468: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833468u;
    {
        const bool branch_taken_0x833468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833468u;
        // 0x83346c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833468) {
            ctx->pc = 0x833478u;
            goto label_833478;
        }
    }
    ctx->pc = 0x833470u;
label_833470:
    // 0x833470: 0x4600b006  mov.s       $f0, $f22
    ctx->pc = 0x833470u;
    ctx->f[0] = FPU_MOV_S(ctx->f[22]);
label_833474:
    // 0x833474: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x833474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_833478:
    // 0x833478: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x833478u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83347c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x83347cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x833480: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x833480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x833484: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x833484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x833488: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x833488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x83348c: 0x3e00008  jr          $ra
    ctx->pc = 0x83348Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x833490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83348Cu;
        // 0x833490: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83348Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x833494u;
    // 0x833494: 0x0  nop
    ctx->pc = 0x833494u;
    // NOP
}
