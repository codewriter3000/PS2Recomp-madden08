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

// Function: sub_004DD738
// Address: 0x4dd738 - 0x4dda28
void sub_004DD738_0x4dd738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004DD738_0x4dd738");
#endif

    switch (ctx->pc) {
        case 0x4dd780u: goto label_4dd780;
        case 0x4dd798u: goto label_4dd798;
        case 0x4dd7a0u: goto label_4dd7a0;
        case 0x4dd7d8u: goto label_4dd7d8;
        case 0x4dd7e0u: goto label_4dd7e0;
        case 0x4dd7f8u: goto label_4dd7f8;
        case 0x4dd800u: goto label_4dd800;
        case 0x4dd818u: goto label_4dd818;
        case 0x4dd874u: goto label_4dd874;
        case 0x4dd880u: goto label_4dd880;
        case 0x4dd888u: goto label_4dd888;
        case 0x4dd8bcu: goto label_4dd8bc;
        case 0x4dd8d4u: goto label_4dd8d4;
        case 0x4dd920u: goto label_4dd920;
        case 0x4dd92cu: goto label_4dd92c;
        case 0x4dd934u: goto label_4dd934;
        case 0x4dd960u: goto label_4dd960;
        case 0x4dd99cu: goto label_4dd99c;
        case 0x4dd9ccu: goto label_4dd9cc;
        default: break;
    }

    ctx->pc = 0x4dd738u;

    // 0x4dd738: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4dd738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4dd73c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4dd73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4dd740: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4dd740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4dd744: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4dd744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd748: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4dd748u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd74c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4dd74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4dd750: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4dd750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd754: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4dd754u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd758: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4dd758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4dd75c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4dd75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4dd760: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4dd760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4dd764: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4dd764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4dd768: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4dd768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4dd76c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4dd76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4dd770: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4dd770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4dd774: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4dd774u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4dd778: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DD778u;
    SET_GPR_U32(ctx, 31, 0x4DD780u);
    ctx->pc = 0x4DD77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD778u;
    // 0x4dd77c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DD778u, 0x4DD780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD780u;
label_4dd780:
    // 0x4dd780: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DD780u;
    {
        const bool branch_taken_0x4dd780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD780u;
        // 0x4dd784: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd780) {
            ctx->pc = 0x4DD7BCu;
            goto label_4dd7bc;
        }
    }
    ctx->pc = 0x4DD788u;
    // 0x4dd788: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dd788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd78c: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4dd78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4dd790: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DD790u;
    SET_GPR_U32(ctx, 31, 0x4DD798u);
    ctx->pc = 0x4DD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD790u;
    // 0x4dd794: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DD790u, 0x4DD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD798u;
label_4dd798:
    // 0x4dd798: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DD798u;
    SET_GPR_U32(ctx, 31, 0x4DD7A0u);
    ctx->pc = 0x4DD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD798u;
    // 0x4dd79c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DD798u, 0x4DD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD7A0u;
label_4dd7a0:
    // 0x4dd7a0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4dd7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4dd7a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd7a8: 0x0  nop
    ctx->pc = 0x4dd7a8u;
    // NOP
    // 0x4dd7ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4dd7acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd7b0: 0x0  nop
    ctx->pc = 0x4dd7b0u;
    // NOP
    // 0x4dd7b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DD7B4u;
    {
        const bool branch_taken_0x4dd7b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd7b4) {
            ctx->pc = 0x4DD7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD7B4u;
            // 0x4dd7b8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD7BCu;
            goto label_4dd7bc;
        }
    }
    ctx->pc = 0x4DD7BCu;
label_4dd7bc:
    // 0x4dd7bc: 0x3c150035  lui         $s5, 0x35
    ctx->pc = 0x4dd7bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)53 << 16));
    // 0x4dd7c0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4dd7c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4dd7c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4dd7c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd7c8: 0x265701b0  addiu       $s7, $s2, 0x1B0
    ctx->pc = 0x4dd7c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4dd7cc: 0x36b55554  ori         $s5, $s5, 0x5554
    ctx->pc = 0x4dd7ccu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)21844);
    // 0x4dd7d0: 0x93c40001  lbu         $a0, 0x1($fp)
    ctx->pc = 0x4dd7d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x4dd7d4: 0x0  nop
    ctx->pc = 0x4dd7d4u;
    // NOP
label_4dd7d8:
    // 0x4dd7d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DD7D8u;
    SET_GPR_U32(ctx, 31, 0x4DD7E0u);
    ctx->pc = 0x4DD7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD7D8u;
    // 0x4dd7dc: 0x32c5ffff  andi        $a1, $s6, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DD7D8u, 0x4DD7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD7E0u;
label_4dd7e0:
    // 0x4dd7e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4dd7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd7e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dd7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd7e8: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x4dd7e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4dd7ec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4dd7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd7f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DD7F0u;
    SET_GPR_U32(ctx, 31, 0x4DD7F8u);
    ctx->pc = 0x4DD7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD7F0u;
    // 0x4dd7f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DD7F0u, 0x4DD7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD7F8u;
label_4dd7f8:
    // 0x4dd7f8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DD7F8u;
    SET_GPR_U32(ctx, 31, 0x4DD800u);
    ctx->pc = 0x4DD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD7F8u;
    // 0x4dd7fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DD7F8u, 0x4DD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD800u;
label_4dd800:
    // 0x4dd800: 0x121e0064  beq         $s0, $fp, . + 4 + (0x64 << 2)
    ctx->pc = 0x4DD800u;
    {
        const bool branch_taken_0x4dd800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x4DD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD800u;
        // 0x4dd804: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd800) {
            ctx->pc = 0x4DD994u;
            goto label_4dd994;
        }
    }
    ctx->pc = 0x4DD808u;
    // 0x4dd808: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4dd808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd80c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4dd80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd810: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DD810u;
    SET_GPR_U32(ctx, 31, 0x4DD818u);
    ctx->pc = 0x4DD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD810u;
    // 0x4dd814: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DD810u, 0x4DD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD818u;
label_4dd818:
    // 0x4dd818: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4dd818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4dd81c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x4dd81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x4dd820: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4dd820u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4dd824: 0x10830052  beq         $a0, $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x4DD824u;
    {
        const bool branch_taken_0x4dd824 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DD828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD824u;
        // 0x4dd828: 0x28820055  slti        $v0, $a0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd824) {
            ctx->pc = 0x4DD970u;
            goto label_4dd970;
        }
    }
    ctx->pc = 0x4DD82Cu;
    // 0x4dd82c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4DD82Cu;
    {
        const bool branch_taken_0x4dd82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD82Cu;
        // 0x4dd830: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd82c) {
            ctx->pc = 0x4DD858u;
            goto label_4dd858;
        }
    }
    ctx->pc = 0x4DD834u;
    // 0x4dd834: 0x54400069  bnel        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x4DD834u;
    {
        const bool branch_taken_0x4dd834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd834) {
            ctx->pc = 0x4DD838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD834u;
            // 0x4dd838: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD83Cu;
    // 0x4dd83c: 0x28820028  slti        $v0, $a0, 0x28
    ctx->pc = 0x4dd83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x4dd840: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4DD840u;
    {
        const bool branch_taken_0x4dd840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD840u;
        // 0x4dd844: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd840) {
            ctx->pc = 0x4DD918u;
            goto label_4dd918;
        }
    }
    ctx->pc = 0x4DD848u;
    // 0x4dd848: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DD848u;
    {
        const bool branch_taken_0x4dd848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD848u;
        // 0x4dd84c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd848) {
            ctx->pc = 0x4DD86Cu;
            goto label_4dd86c;
        }
    }
    ctx->pc = 0x4DD850u;
    // 0x4dd850: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4DD850u;
    {
        const bool branch_taken_0x4dd850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD850u;
        // 0x4dd854: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd850) {
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD858u;
label_4dd858:
    // 0x4dd858: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x4dd858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4dd85c: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4DD85Cu;
    {
        const bool branch_taken_0x4dd85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4dd85c) {
            ctx->pc = 0x4DD918u;
            goto label_4dd918;
        }
    }
    ctx->pc = 0x4DD864u;
    // 0x4dd864: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4DD864u;
    {
        const bool branch_taken_0x4dd864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD864u;
        // 0x4dd868: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd864) {
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD86Cu;
label_4dd86c:
    // 0x4dd86c: 0xc184302  jal         func_610C08
    ctx->pc = 0x4DD86Cu;
    SET_GPR_U32(ctx, 31, 0x4DD874u);
    ctx->pc = 0x4DD870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD86Cu;
    // 0x4dd870: 0x26130150  addiu       $s3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610C08u, 0x4DD86Cu, 0x4DD874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD874u;
label_4dd874:
    // 0x4dd874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dd874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd878: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DD878u;
    SET_GPR_U32(ctx, 31, 0x4DD880u);
    ctx->pc = 0x4DD87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD878u;
    // 0x4dd87c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DD878u, 0x4DD880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD880u;
label_4dd880:
    // 0x4dd880: 0xc183cb2  jal         func_60F2C8
    ctx->pc = 0x4DD880u;
    SET_GPR_U32(ctx, 31, 0x4DD888u);
    ctx->pc = 0x4DD884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD880u;
    // 0x4dd884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F2C8u, 0x4DD880u, 0x4DD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD888u;
label_4dd888:
    // 0x4dd888: 0x50400054  beql        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x4DD888u;
    {
        const bool branch_taken_0x4dd888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd888) {
            ctx->pc = 0x4DD88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD888u;
            // 0x4dd88c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD890u;
    // 0x4dd890: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4dd890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd894: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4dd894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd898: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4dd898u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4dd89c: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x4dd89cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd8a0: 0x0  nop
    ctx->pc = 0x4dd8a0u;
    // NOP
    // 0x4dd8a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD8A4u;
    {
        const bool branch_taken_0x4dd8a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD8A4u;
        // 0x4dd8a8: 0x3c110080  lui         $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd8a4) {
            ctx->pc = 0x4DD8B0u;
            goto label_4dd8b0;
        }
    }
    ctx->pc = 0x4DD8ACu;
    // 0x4dd8ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4dd8acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dd8b0:
    // 0x4dd8b0: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4dd8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dd8b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD8B4u;
    SET_GPR_U32(ctx, 31, 0x4DD8BCu);
    ctx->pc = 0x4DD8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD8B4u;
    // 0x4dd8b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD8B4u, 0x4DD8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD8BCu;
label_4dd8bc:
    // 0x4dd8bc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x4dd8bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd8c0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4DD8C0u;
    {
        const bool branch_taken_0x4dd8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd8c0) {
            ctx->pc = 0x4DD908u;
            goto label_4dd908;
        }
    }
    ctx->pc = 0x4DD8C8u;
    // 0x4dd8c8: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4dd8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4dd8cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD8CCu;
    SET_GPR_U32(ctx, 31, 0x4DD8D4u);
    ctx->pc = 0x4DD8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD8CCu;
    // 0x4dd8d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD8CCu, 0x4DD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD8D4u;
label_4dd8d4:
    // 0x4dd8d4: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x4dd8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x4dd8d8: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4dd8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4dd8dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd8dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd8e0: 0x5460003d  bnel        $v1, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x4DD8E0u;
    {
        const bool branch_taken_0x4dd8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd8e0) {
            ctx->pc = 0x4DD8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD8E0u;
            // 0x4dd8e4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9D8u;
            goto label_4dd9d8;
        }
    }
    ctx->pc = 0x4DD8E8u;
    // 0x4dd8e8: 0xc661000c  lwc1        $f1, 0xC($s3)
    ctx->pc = 0x4dd8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd8f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd8f4: 0x0  nop
    ctx->pc = 0x4dd8f4u;
    // NOP
    // 0x4dd8f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dd8f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd8fc: 0x0  nop
    ctx->pc = 0x4dd8fcu;
    // NOP
    // 0x4dd900: 0x45030035  bc1tl       . + 4 + (0x35 << 2)
    ctx->pc = 0x4DD900u;
    {
        const bool branch_taken_0x4dd900 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd900) {
            ctx->pc = 0x4DD904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD900u;
            // 0x4dd904: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9D8u;
            goto label_4dd9d8;
        }
    }
    ctx->pc = 0x4DD908u;
label_4dd908:
    // 0x4dd908: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x4dd908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x4dd90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd910: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4DD910u;
    {
        const bool branch_taken_0x4dd910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd910) {
            ctx->pc = 0x4DD978u;
            goto label_4dd978;
        }
    }
    ctx->pc = 0x4DD918u;
label_4dd918:
    // 0x4dd918: 0xc184302  jal         func_610C08
    ctx->pc = 0x4DD918u;
    SET_GPR_U32(ctx, 31, 0x4DD920u);
    ctx->pc = 0x4DD91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD918u;
    // 0x4dd91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610C08u, 0x4DD918u, 0x4DD920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD920u;
label_4dd920:
    // 0x4dd920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dd920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd924: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DD924u;
    SET_GPR_U32(ctx, 31, 0x4DD92Cu);
    ctx->pc = 0x4DD928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD924u;
    // 0x4dd928: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DD924u, 0x4DD92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD92Cu;
label_4dd92c:
    // 0x4dd92c: 0xc183cb2  jal         func_60F2C8
    ctx->pc = 0x4DD92Cu;
    SET_GPR_U32(ctx, 31, 0x4DD934u);
    ctx->pc = 0x4DD930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD92Cu;
    // 0x4dd930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F2C8u, 0x4DD92Cu, 0x4DD934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD934u;
label_4dd934:
    // 0x4dd934: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DD934u;
    {
        const bool branch_taken_0x4dd934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd934) {
            ctx->pc = 0x4DD970u;
            goto label_4dd970;
        }
    }
    ctx->pc = 0x4DD93Cu;
    // 0x4dd93c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4dd93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd940: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4dd940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd944: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dd944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd948: 0x0  nop
    ctx->pc = 0x4dd948u;
    // NOP
    // 0x4dd94c: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4DD94Cu;
    {
        const bool branch_taken_0x4dd94c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd94c) {
            ctx->pc = 0x4DD950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD94Cu;
            // 0x4dd950: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD970u;
            goto label_4dd970;
        }
    }
    ctx->pc = 0x4DD954u;
    // 0x4dd954: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4dd954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dd958: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD958u;
    SET_GPR_U32(ctx, 31, 0x4DD960u);
    ctx->pc = 0x4DD95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD958u;
    // 0x4dd95c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD958u, 0x4DD960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD960u;
label_4dd960:
    // 0x4dd960: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4dd960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4dd964: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd964u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd968: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4DD968u;
    {
        const bool branch_taken_0x4dd968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd968) {
            ctx->pc = 0x4DD96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD968u;
            // 0x4dd96c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD970u;
            goto label_4dd970;
        }
    }
    ctx->pc = 0x4DD970u;
label_4dd970:
    // 0x4dd970: 0x3c0140c8  lui         $at, 0x40C8
    ctx->pc = 0x4dd970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16584 << 16));
    // 0x4dd974: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4dd978:
    // 0x4dd978: 0x0  nop
    ctx->pc = 0x4dd978u;
    // NOP
    // 0x4dd97c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4dd97cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd980: 0x0  nop
    ctx->pc = 0x4dd980u;
    // NOP
    // 0x4dd984: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x4DD984u;
    {
        const bool branch_taken_0x4dd984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd984) {
            ctx->pc = 0x4DD988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD984u;
            // 0x4dd988: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD98Cu;
    // 0x4dd98c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4DD98Cu;
    {
        const bool branch_taken_0x4dd98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD98Cu;
        // 0x4dd990: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd98c) {
            ctx->pc = 0x4DD9D8u;
            goto label_4dd9d8;
        }
    }
    ctx->pc = 0x4DD994u;
label_4dd994:
    // 0x4dd994: 0xc183cb2  jal         func_60F2C8
    ctx->pc = 0x4DD994u;
    SET_GPR_U32(ctx, 31, 0x4DD99Cu);
    ctx->pc = 0x4DD998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD994u;
    // 0x4dd998: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F2C8u, 0x4DD994u, 0x4DD99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD99Cu;
label_4dd99c:
    // 0x4dd99c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4DD99Cu;
    {
        const bool branch_taken_0x4dd99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd99c) {
            ctx->pc = 0x4DD9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD99Cu;
            // 0x4dd9a0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD9DCu;
            goto label_4dd9dc;
        }
    }
    ctx->pc = 0x4DD9A4u;
    // 0x4dd9a4: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4dd9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd9a8: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4dd9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd9ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dd9acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dd9b0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4dd9b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd9b4: 0x0  nop
    ctx->pc = 0x4dd9b4u;
    // NOP
    // 0x4dd9b8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD9B8u;
    {
        const bool branch_taken_0x4dd9b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD9B8u;
        // 0x4dd9bc: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd9b8) {
            ctx->pc = 0x4DD9C4u;
            goto label_4dd9c4;
        }
    }
    ctx->pc = 0x4DD9C0u;
    // 0x4dd9c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dd9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dd9c4:
    // 0x4dd9c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD9C4u;
    SET_GPR_U32(ctx, 31, 0x4DD9CCu);
    ctx->pc = 0x4DD9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD9C4u;
    // 0x4dd9c8: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD9C4u, 0x4DD9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD9CCu;
label_4dd9cc:
    // 0x4dd9cc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x4dd9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd9d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4dd9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dd9d4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x4dd9d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_4dd9d8:
    // 0x4dd9d8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x4dd9d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_4dd9dc:
    // 0x4dd9dc: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x4dd9dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4dd9e0: 0x5440ff7d  bnel        $v0, $zero, . + 4 + (-0x83 << 2)
    ctx->pc = 0x4DD9E0u;
    {
        const bool branch_taken_0x4dd9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd9e0) {
            ctx->pc = 0x4DD9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD9E0u;
            // 0x4dd9e4: 0x93c40001  lbu         $a0, 0x1($fp) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD7D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dd7d8;
        }
    }
    ctx->pc = 0x4DD9E8u;
    // 0x4dd9e8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4dd9e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd9ec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4dd9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dd9f0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4dd9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dd9f4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4dd9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dd9f8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4dd9f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dd9fc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4dd9fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dda00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4dda00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dda04: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4dda04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dda08: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4dda08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dda0c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4dda0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4dda10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4dda10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4dda14: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4dda14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4dda18: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4dda18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4dda1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4DDA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DDA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDA1Cu;
        // 0x4dda20: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DDA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DDA24u;
    // 0x4dda24: 0x0  nop
    ctx->pc = 0x4dda24u;
    // NOP
}
