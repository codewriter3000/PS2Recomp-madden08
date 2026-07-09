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

// Function: sub_006147A8
// Address: 0x6147a8 - 0x614a60
void sub_006147A8_0x6147a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006147A8_0x6147a8");
#endif

    switch (ctx->pc) {
        case 0x614800u: goto label_614800;
        case 0x614824u: goto label_614824;
        case 0x614830u: goto label_614830;
        case 0x614844u: goto label_614844;
        case 0x614854u: goto label_614854;
        case 0x6148c0u: goto label_6148c0;
        case 0x6148e0u: goto label_6148e0;
        case 0x614944u: goto label_614944;
        case 0x614960u: goto label_614960;
        case 0x61499cu: goto label_61499c;
        case 0x6149ccu: goto label_6149cc;
        case 0x6149e8u: goto label_6149e8;
        case 0x614a14u: goto label_614a14;
        case 0x614a20u: goto label_614a20;
        default: break;
    }

    ctx->pc = 0x6147a8u;

    // 0x6147a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6147a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6147ac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6147acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6147b0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6147b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6147b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6147b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6147b8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6147b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6147bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6147bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6147c0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6147c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6147c4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6147c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6147c8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6147c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6147cc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x6147ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6147d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6147d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6147d4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6147d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6147d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6147d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6147dc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6147dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6147e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6147e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6147e4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x6147e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x6147e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x6147e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6147ec: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x6147ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x6147f0: 0x1440008c  bnez        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x6147F0u;
    {
        const bool branch_taken_0x6147f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6147F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6147F0u;
        // 0x6147f4: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6147f0) {
            ctx->pc = 0x614A24u;
            goto label_614a24;
        }
    }
    ctx->pc = 0x6147F8u;
    // 0x6147f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x6147F8u;
    SET_GPR_U32(ctx, 31, 0x614800u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x6147F8u, 0x614800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614800u;
label_614800:
    // 0x614800: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x614800u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614804: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x614804u;
    {
        const bool branch_taken_0x614804 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x614808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614804u;
        // 0x614808: 0x262201b0  addiu       $v0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614804) {
            ctx->pc = 0x61481Cu;
            goto label_61481c;
        }
    }
    ctx->pc = 0x61480Cu;
    // 0x61480c: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x61480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x614810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x614810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614814: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x614814u;
    {
        const bool branch_taken_0x614814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x614818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614814u;
        // 0x614818: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614814) {
            ctx->pc = 0x61483Cu;
            goto label_61483c;
        }
    }
    ctx->pc = 0x61481Cu;
label_61481c:
    // 0x61481c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61481Cu;
    SET_GPR_U32(ctx, 31, 0x614824u);
    ctx->pc = 0x614820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61481Cu;
    // 0x614820: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61481Cu, 0x614824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614824u;
label_614824:
    // 0x614824: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x614824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614828: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x614828u;
    SET_GPR_U32(ctx, 31, 0x614830u);
    ctx->pc = 0x61482Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614828u;
    // 0x61482c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x614828u, 0x614830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614830u;
label_614830:
    // 0x614830: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x614830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x614834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x614834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614838: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x614838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_61483c:
    // 0x61483c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x61483Cu;
    SET_GPR_U32(ctx, 31, 0x614844u);
    ctx->pc = 0x614840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61483Cu;
    // 0x614840: 0x2630045c  addiu       $s0, $s1, 0x45C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x61483Cu, 0x614844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614844u;
label_614844:
    // 0x614844: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x614844u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x614848: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x614848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x61484c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x61484Cu;
    SET_GPR_U32(ctx, 31, 0x614854u);
    ctx->pc = 0x614850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61484Cu;
    // 0x614850: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x61484Cu, 0x614854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614854u;
label_614854:
    // 0x614854: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x614854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x614858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x614858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61485c: 0x0  nop
    ctx->pc = 0x61485cu;
    // NOP
    // 0x614860: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x614860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x614864: 0x0  nop
    ctx->pc = 0x614864u;
    // NOP
    // 0x614868: 0x4500006e  bc1f        . + 4 + (0x6E << 2)
    ctx->pc = 0x614868u;
    {
        const bool branch_taken_0x614868 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614868u;
        // 0x61486c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614868) {
            ctx->pc = 0x614A24u;
            goto label_614a24;
        }
    }
    ctx->pc = 0x614870u;
    // 0x614870: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x614870u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x614874: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x614874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x614878: 0x96040012  lhu         $a0, 0x12($s0)
    ctx->pc = 0x614878u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x61487c: 0x24421650  addiu       $v0, $v0, 0x1650
    ctx->pc = 0x61487cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5712));
    // 0x614880: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x614880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x614884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x614884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x614888: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x614888u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61488c: 0x0  nop
    ctx->pc = 0x61488cu;
    // NOP
    // 0x614890: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x614890u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x614894: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x614894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x614898: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x614898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61489c: 0x0  nop
    ctx->pc = 0x61489cu;
    // NOP
    // 0x6148a0: 0x45000060  bc1f        . + 4 + (0x60 << 2)
    ctx->pc = 0x6148A0u;
    {
        const bool branch_taken_0x6148a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6148A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6148A0u;
        // 0x6148a4: 0x3c130038  lui         $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6148a0) {
            ctx->pc = 0x614A24u;
            goto label_614a24;
        }
    }
    ctx->pc = 0x6148A8u;
    // 0x6148a8: 0x3673e38e  ori         $s3, $s3, 0xE38E
    ctx->pc = 0x6148a8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)58254);
    // 0x6148ac: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x6148acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x6148b0: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6148B0u;
    {
        const bool branch_taken_0x6148b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6148B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6148B0u;
        // 0x6148b4: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6148b0) {
            ctx->pc = 0x614A24u;
            goto label_614a24;
        }
    }
    ctx->pc = 0x6148B8u;
    // 0x6148b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x6148B8u;
    SET_GPR_U32(ctx, 31, 0x6148C0u);
    ctx->pc = 0x6148BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6148B8u;
    // 0x6148bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x6148B8u, 0x6148C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6148C0u;
label_6148c0:
    // 0x6148c0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x6148c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x6148c4: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x6148c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x6148c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x6148c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6148cc: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x6148CCu;
    {
        const bool branch_taken_0x6148cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6148D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6148CCu;
        // 0x6148d0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6148cc) {
            ctx->pc = 0x614A28u;
            goto label_614a28;
        }
    }
    ctx->pc = 0x6148D4u;
    // 0x6148d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6148d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6148d8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x6148D8u;
    SET_GPR_U32(ctx, 31, 0x6148E0u);
    ctx->pc = 0x6148DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6148D8u;
    // 0x6148dc: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x6148D8u, 0x6148E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6148E0u;
label_6148e0:
    // 0x6148e0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x6148e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x6148e4: 0x9603000e  lhu         $v1, 0xE($s0)
    ctx->pc = 0x6148e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6148e8: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x6148e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x6148ec: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x6148ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x6148f0: 0x24841608  addiu       $a0, $a0, 0x1608
    ctx->pc = 0x6148f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5640));
    // 0x6148f4: 0x96050012  lhu         $a1, 0x12($s0)
    ctx->pc = 0x6148f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x6148f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6148f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6148fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6148fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x614900: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x614900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x614904: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x614904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x614908: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x614908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x61490c: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x61490cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x614910: 0x0  nop
    ctx->pc = 0x614910u;
    // NOP
    // 0x614914: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x614914u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x614918: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x614918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61491c: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x61491cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x614920: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x614920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x614924: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x614924u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x614928: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x614928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61492c: 0x0  nop
    ctx->pc = 0x61492cu;
    // NOP
    // 0x614930: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x614930u;
    {
        const bool branch_taken_0x614930 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x614934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614930u;
        // 0x614934: 0x24160003  addiu       $s6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614930) {
            ctx->pc = 0x61493Cu;
            goto label_61493c;
        }
    }
    ctx->pc = 0x614938u;
    // 0x614938: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x614938u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61493c:
    // 0x61493c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x61493Cu;
    SET_GPR_U32(ctx, 31, 0x614944u);
    ctx->pc = 0x614940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61493Cu;
    // 0x614940: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x61493Cu, 0x614944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614944u;
label_614944:
    // 0x614944: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x614944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x614948: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x614948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x61494c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x61494Cu;
    {
        const bool branch_taken_0x61494c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x614950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61494Cu;
        // 0x614950: 0x141443  sra         $v0, $s4, 17 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61494c) {
            ctx->pc = 0x614978u;
            goto label_614978;
        }
    }
    ctx->pc = 0x614954u;
    // 0x614954: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x614954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x614958: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x614958u;
    SET_GPR_U32(ctx, 31, 0x614960u);
    ctx->pc = 0x61495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614958u;
    // 0x61495c: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x614958u, 0x614960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614960u;
label_614960:
    // 0x614960: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x614960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x614964: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x614964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x614968: 0x3463c16b  ori         $v1, $v1, 0xC16B
    ctx->pc = 0x614968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49515);
    // 0x61496c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x61496cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x614970: 0x83f00a  movz        $fp, $a0, $v1
    ctx->pc = 0x614970u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 4));
    // 0x614974: 0x141443  sra         $v0, $s4, 17
    ctx->pc = 0x614974u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 17));
label_614978:
    // 0x614978: 0xa23003fc  sb          $s0, 0x3FC($s1)
    ctx->pc = 0x614978u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x61497c: 0xa22203fe  sb          $v0, 0x3FE($s1)
    ctx->pc = 0x61497cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    // 0x614980: 0xa23603fd  sb          $s6, 0x3FD($s1)
    ctx->pc = 0x614980u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 22));
    // 0x614984: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x614984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x614988: 0xa23e03ff  sb          $fp, 0x3FF($s1)
    ctx->pc = 0x614988u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1023), (uint8_t)GPR_U32(ctx, 30));
    // 0x61498c: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x61498cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x614990: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x614990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x614994: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x614994u;
    SET_GPR_U32(ctx, 31, 0x61499Cu);
    ctx->pc = 0x614998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614994u;
    // 0x614998: 0xb22824  and         $a1, $a1, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x614994u, 0x61499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61499Cu;
label_61499c:
    // 0x61499c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x61499cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6149a0: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x6149A0u;
    {
        const bool branch_taken_0x6149a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6149a0) {
            ctx->pc = 0x6149A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6149A0u;
            // 0x6149a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x614A24u;
            goto label_614a24;
        }
    }
    ctx->pc = 0x6149A8u;
    // 0x6149a8: 0x9622046a  lhu         $v0, 0x46A($s1)
    ctx->pc = 0x6149a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1130)));
    // 0x6149ac: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x6149acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x6149b0: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x6149b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6149b4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6149B4u;
    {
        const bool branch_taken_0x6149b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6149B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6149B4u;
        // 0x6149b8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6149b4) {
            ctx->pc = 0x6149E8u;
            goto label_6149e8;
        }
    }
    ctx->pc = 0x6149BCu;
    // 0x6149bc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x6149bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6149c0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x6149c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6149c4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x6149C4u;
    SET_GPR_U32(ctx, 31, 0x6149CCu);
    ctx->pc = 0x6149C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6149C4u;
    // 0x6149c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x6149C4u, 0x6149CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6149CCu;
label_6149cc:
    // 0x6149cc: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x6149CCu;
    {
        const bool branch_taken_0x6149cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6149D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6149CCu;
        // 0x6149d0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6149cc) {
            ctx->pc = 0x6149E8u;
            goto label_6149e8;
        }
    }
    ctx->pc = 0x6149D4u;
    // 0x6149d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6149d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6149d8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6149d8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x6149dc: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x6149dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6149e0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x6149E0u;
    SET_GPR_U32(ctx, 31, 0x6149E8u);
    ctx->pc = 0x6149E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6149E0u;
    // 0x6149e4: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x6149E0u, 0x6149E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6149E8u;
label_6149e8:
    // 0x6149e8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x6149e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x6149ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6149ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6149f0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x6149f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x6149f4: 0x2407009b  addiu       $a3, $zero, 0x9B
    ctx->pc = 0x6149f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x6149f8: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x6149f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x6149fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6149fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x614a00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x614a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x614a04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x614a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x614a08: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x614a08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x614a0c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x614A0Cu;
    SET_GPR_U32(ctx, 31, 0x614A14u);
    ctx->pc = 0x614A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614A0Cu;
    // 0x614a10: 0xa222046c  sb          $v0, 0x46C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1132), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x614A0Cu, 0x614A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614A14u;
label_614a14:
    // 0x614a14: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x614a14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x614a18: 0xc15da80  jal         func_576A00
    ctx->pc = 0x614A18u;
    SET_GPR_U32(ctx, 31, 0x614A20u);
    ctx->pc = 0x614A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x614A18u;
    // 0x614a1c: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A00u, 0x614A18u, 0x614A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x614A20u;
label_614a20:
    // 0x614a20: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x614a20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_614a24:
    // 0x614a24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x614a24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_614a28:
    // 0x614a28: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x614a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x614a2c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x614a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x614a30: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x614a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x614a34: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x614a34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x614a38: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x614a38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x614a3c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x614a3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x614a40: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x614a40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x614a44: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x614a44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x614a48: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x614a48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x614a4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x614a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x614a50: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x614a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x614a54: 0x3e00008  jr          $ra
    ctx->pc = 0x614A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x614A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614A54u;
        // 0x614a58: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614A5Cu;
    // 0x614a5c: 0x0  nop
    ctx->pc = 0x614a5cu;
    // NOP
}
