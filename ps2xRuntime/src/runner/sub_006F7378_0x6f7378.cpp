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

// Function: sub_006F7378
// Address: 0x6f7378 - 0x6f75a8
void sub_006F7378_0x6f7378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7378_0x6f7378");
#endif

    switch (ctx->pc) {
        case 0x6f73e0u: goto label_6f73e0;
        case 0x6f7410u: goto label_6f7410;
        case 0x6f741cu: goto label_6f741c;
        case 0x6f7458u: goto label_6f7458;
        case 0x6f7570u: goto label_6f7570;
        default: break;
    }

    ctx->pc = 0x6f7378u;

    // 0x6f7378: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6f7378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6f737c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f737cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7380: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f7380u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7384: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6f7384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6f7388: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6f7388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6f738c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6f738cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f7390: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6f7390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6f7394: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x6f7394u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6f7398: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6f7398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6f739c: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x6f739cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6f73a0: 0xe7b70098  swc1        $f23, 0x98($sp)
    ctx->pc = 0x6f73a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x6f73a4: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x6f73a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6f73a8: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x6f73a8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x6f73ac: 0x46007dc6  mov.s       $f23, $f15
    ctx->pc = 0x6f73acu;
    ctx->f[23] = FPU_MOV_S(ctx->f[15]);
    // 0x6f73b0: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x6f73b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x6f73b4: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x6f73b4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x6f73b8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x6f73b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x6f73bc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x6f73bcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x6f73c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6f73c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6f73c4: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x6f73c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x6f73c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6f73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6f73cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f73ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f73d0: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6F73D0u;
    {
        const bool branch_taken_0x6f73d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F73D0u;
        // 0x6f73d4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f73d0) {
            ctx->pc = 0x6F7570u;
            goto label_6f7570;
        }
    }
    ctx->pc = 0x6F73D8u;
    // 0x6f73d8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6F73D8u;
    SET_GPR_U32(ctx, 31, 0x6F73E0u);
    ctx->pc = 0x6F73DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F73D8u;
    // 0x6f73dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6F73D8u, 0x6F73E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F73E0u;
label_6f73e0:
    // 0x6f73e0: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x6F73E0u;
    {
        const bool branch_taken_0x6f73e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F73E0u;
        // 0x6f73e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f73e0) {
            ctx->pc = 0x6F7574u;
            goto label_6f7574;
        }
    }
    ctx->pc = 0x6F73E8u;
    // 0x6f73e8: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x6f73e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x6f73ec: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x6F73ECu;
    {
        const bool branch_taken_0x6f73ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F73F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F73ECu;
        // 0x6f73f0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f73ec) {
            ctx->pc = 0x6F7578u;
            goto label_6f7578;
        }
    }
    ctx->pc = 0x6F73F4u;
    // 0x6f73f4: 0x4616a001  sub.s       $f0, $f20, $f22
    ctx->pc = 0x6f73f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x6f73f8: 0x4600a864  .word       0x4600A864                   # cvt.w.s     $f1, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6f73f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6f73fc: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6f73fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6f7400: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6f7400u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6f7404: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x6f7404u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x6f7408: 0xc1bdb4a  jal         func_6F6D28
    ctx->pc = 0x6F7408u;
    SET_GPR_U32(ctx, 31, 0x6F7410u);
    ctx->pc = 0x6F6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D28u, 0x6F7408u, 0x6F7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7410u;
label_6f7410:
    // 0x6f7410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f7410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7414: 0xc14df20  jal         func_537C80
    ctx->pc = 0x6F7414u;
    SET_GPR_U32(ctx, 31, 0x6F741Cu);
    ctx->pc = 0x6F7418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7414u;
    // 0x6f7418: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x6F7414u, 0x6F741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F741Cu;
label_6f741c:
    // 0x6f741c: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x6f741cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6f7420: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x6f7420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f7424: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x6F7424u;
    {
        const bool branch_taken_0x6f7424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7424u;
        // 0x6f7428: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7424) {
            ctx->pc = 0x6F7570u;
            goto label_6f7570;
        }
    }
    ctx->pc = 0x6F742Cu;
    // 0x6f742c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f742cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f7430: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f7430u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7434: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6f7434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f7438: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f7438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f743c: 0x9043004b  lbu         $v1, 0x4B($v0)
    ctx->pc = 0x6f743cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 75)));
    // 0x6f7440: 0x5460004c  bnel        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x6F7440u;
    {
        const bool branch_taken_0x6f7440 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7440) {
            ctx->pc = 0x6F7444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7440u;
            // 0x6f7444: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7574u;
            goto label_6f7574;
        }
    }
    ctx->pc = 0x6F7448u;
    // 0x6f7448: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x6f7448u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x6f744c: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x6f744cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6f7450: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6F7450u;
    SET_GPR_U32(ctx, 31, 0x6F7458u);
    ctx->pc = 0x6F7454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7450u;
    // 0x6f7454: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6F7450u, 0x6F7458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7458u;
label_6f7458:
    // 0x6f7458: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F7458u;
    {
        const bool branch_taken_0x6f7458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7458u;
        // 0x6f745c: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7458) {
            ctx->pc = 0x6F7464u;
            goto label_6f7464;
        }
    }
    ctx->pc = 0x6F7460u;
    // 0x6f7460: 0x94450b1e  lhu         $a1, 0xB1E($v0)
    ctx->pc = 0x6f7460u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
label_6f7464:
    // 0x6f7464: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6f7464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f7468: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f7468u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f746c: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f746cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7470: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6f7470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f7474: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6f7474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f7478: 0x9083004a  lbu         $v1, 0x4A($a0)
    ctx->pc = 0x6f7478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x6f747c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F747Cu;
    {
        const bool branch_taken_0x6f747c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f747c) {
            ctx->pc = 0x6F7480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F747Cu;
            // 0x6f7480: 0x94820048  lhu         $v0, 0x48($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F748Cu;
            goto label_6f748c;
        }
    }
    ctx->pc = 0x6F7484u;
    // 0x6f7484: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7484u;
    {
        const bool branch_taken_0x6f7484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7484u;
        // 0x6f7488: 0xa4850048  sh          $a1, 0x48($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7484) {
            ctx->pc = 0x6F7498u;
            goto label_6f7498;
        }
    }
    ctx->pc = 0x6F748Cu;
label_6f748c:
    // 0x6f748c: 0x10450002  beq         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F748Cu;
    {
        const bool branch_taken_0x6f748c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x6F7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F748Cu;
        // 0x6f7490: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f748c) {
            ctx->pc = 0x6F7498u;
            goto label_6f7498;
        }
    }
    ctx->pc = 0x6F7494u;
    // 0x6f7494: 0xa4820048  sh          $v0, 0x48($a0)
    ctx->pc = 0x6f7494u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 2));
label_6f7498:
    // 0x6f7498: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6f7498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f749c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f749cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f74a0: 0x8c6329d8  lw          $v1, 0x29D8($v1)
    ctx->pc = 0x6f74a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f74a4: 0x2025018  mult        $t2, $s0, $v0
    ctx->pc = 0x6f74a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x6f74a8: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6f74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f74ac: 0x1433021  addu        $a2, $t2, $v1
    ctx->pc = 0x6f74acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x6f74b0: 0x94c20048  lhu         $v0, 0x48($a2)
    ctx->pc = 0x6f74b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x6f74b4: 0x10440029  beq         $v0, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6F74B4u;
    {
        const bool branch_taken_0x6f74b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F74B4u;
        // 0x6f74b8: 0x1148c0  sll         $t1, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f74b4) {
            ctx->pc = 0x6F755Cu;
            goto label_6f755c;
        }
    }
    ctx->pc = 0x6F74BCu;
    // 0x6f74bc: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x6f74bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x6f74c0: 0xc94021  addu        $t0, $a2, $t1
    ctx->pc = 0x6f74c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x6f74c4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6f74c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f74c8: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x6f74c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6f74cc: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x6f74ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x6f74d0: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x6f74d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x6f74d4: 0x3a650001  xori        $a1, $s3, 0x1
    ctx->pc = 0x6f74d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x6f74d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f74d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f74dc: 0x2ca50001  sltiu       $a1, $a1, 0x1
    ctx->pc = 0x6f74dcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f74e0: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x6f74e0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6f74e4: 0x3a840001  xori        $a0, $s4, 0x1
    ctx->pc = 0x6f74e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x6f74e8: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x6f74e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f74ec: 0x3aa70001  xori        $a3, $s5, 0x1
    ctx->pc = 0x6f74ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x6f74f0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x6f74f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6f74f4: 0x2ce70001  sltiu       $a3, $a3, 0x1
    ctx->pc = 0x6f74f4u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f74f8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x6f74f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f74fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6f74fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6f7500: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x6f7500u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f7504: 0x91020006  lbu         $v0, 0x6($t0)
    ctx->pc = 0x6f7504u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x6f7508: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f7508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f750c: 0xa1020006  sb          $v0, 0x6($t0)
    ctx->pc = 0x6f750cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f7510: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f7510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f7514: 0x8c6329d8  lw          $v1, 0x29D8($v1)
    ctx->pc = 0x6f7514u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7518: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x6f7518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x6f751c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x6f751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x6f7520: 0x90620007  lbu         $v0, 0x7($v1)
    ctx->pc = 0x6f7520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x6f7524: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6f7524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6f7528: 0xa0620007  sb          $v0, 0x7($v1)
    ctx->pc = 0x6f7528u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f752c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f752cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f7530: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f7530u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7534: 0x1441821  addu        $v1, $t2, $a0
    ctx->pc = 0x6f7534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x6f7538: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x6f7538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x6f753c: 0x494821  addu        $t1, $v0, $t1
    ctx->pc = 0x6f753cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6f7540: 0x166b0004  bne         $s3, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7540u;
    {
        const bool branch_taken_0x6f7540 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 11));
        ctx->pc = 0x6F7544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7540u;
        // 0x6f7544: 0x85240000  lh          $a0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7540) {
            ctx->pc = 0x6F7554u;
            goto label_6f7554;
        }
    }
    ctx->pc = 0x6F7548u;
    // 0x6f7548: 0x4600b824  .word       0x4600B824                   # cvt.w.s     $f0, $f23 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6f7548u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[23]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6f754c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6f754cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6f7550: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f7550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_6f7554:
    // 0x6f7554: 0xa5240000  sh          $a0, 0x0($t1)
    ctx->pc = 0x6f7554u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x6f7558: 0xa06b004a  sb          $t3, 0x4A($v1)
    ctx->pc = 0x6f7558u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 74), (uint8_t)GPR_U32(ctx, 11));
label_6f755c:
    // 0x6f755c: 0x3c04444b  lui         $a0, 0x444B
    ctx->pc = 0x6f755cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17483 << 16));
    // 0x6f7560: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6f7560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6f7564: 0x8ca529d8  lw          $a1, 0x29D8($a1)
    ctx->pc = 0x6f7564u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7568: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x6F7568u;
    SET_GPR_U32(ctx, 31, 0x6F7570u);
    ctx->pc = 0x6F756Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7568u;
    // 0x6f756c: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x6F7568u, 0x6F7570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7570u;
label_6f7570:
    // 0x6f7570: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6f7570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6f7574:
    // 0x6f7574: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6f7574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f7578:
    // 0x6f7578: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6f7578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f757c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6f757cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7580: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6f7580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7584: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6f7584u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7588: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f7588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f758c: 0xc7b70098  lwc1        $f23, 0x98($sp)
    ctx->pc = 0x6f758cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6f7590: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x6f7590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6f7594: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x6f7594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6f7598: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x6f7598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6f759c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F759Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F75A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F759Cu;
        // 0x6f75a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F759Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F75A4u;
    // 0x6f75a4: 0x0  nop
    ctx->pc = 0x6f75a4u;
    // NOP
}
