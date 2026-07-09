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

// Function: sub_00411408
// Address: 0x411408 - 0x411578
void sub_00411408_0x411408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00411408_0x411408");
#endif

    switch (ctx->pc) {
        case 0x411438u: goto label_411438;
        case 0x41144cu: goto label_41144c;
        case 0x411460u: goto label_411460;
        case 0x411474u: goto label_411474;
        default: break;
    }

    ctx->pc = 0x411408u;

    // 0x411408: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x411408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x41140c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41140cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x411410: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x411410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x411414: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x411414u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x411418: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x411418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41141c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41141cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x411420: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x411420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x411424: 0x26104918  addiu       $s0, $s0, 0x4918
    ctx->pc = 0x411424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18712));
    // 0x411428: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x411428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x41142c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411430: 0xc104108  jal         func_410420
    ctx->pc = 0x411430u;
    SET_GPR_U32(ctx, 31, 0x411438u);
    ctx->pc = 0x411434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411430u;
    // 0x411434: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x411430u, 0x411438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411438u;
label_411438:
    // 0x411438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x411438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41143c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x41143cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411440: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x411440u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411444: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x411444u;
    SET_GPR_U32(ctx, 31, 0x41144Cu);
    ctx->pc = 0x411448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411444u;
    // 0x411448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x411444u, 0x41144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41144Cu;
label_41144c:
    // 0x41144c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x41144cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x411450: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x411450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x411454: 0x26104950  addiu       $s0, $s0, 0x4950
    ctx->pc = 0x411454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18768));
    // 0x411458: 0xc104108  jal         func_410420
    ctx->pc = 0x411458u;
    SET_GPR_U32(ctx, 31, 0x411460u);
    ctx->pc = 0x41145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411458u;
    // 0x41145c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x411458u, 0x411460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411460u;
label_411460:
    // 0x411460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x411460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x411464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411468: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x411468u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41146c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41146Cu;
    SET_GPR_U32(ctx, 31, 0x411474u);
    ctx->pc = 0x411470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41146Cu;
    // 0x411470: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41146Cu, 0x411474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411474u;
label_411474:
    // 0x411474: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x411474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x411478: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x411478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41147c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x41147cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x411480: 0x45280a  movz        $a1, $v0, $a1
    ctx->pc = 0x411480u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x411484: 0x44200a  movz        $a0, $v0, $a0
    ctx->pc = 0x411484u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x411488: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x411488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x41148c: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x41148Cu;
    {
        const bool branch_taken_0x41148c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x411490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41148Cu;
        // 0x411490: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41148c) {
            ctx->pc = 0x4114E0u;
            goto label_4114e0;
        }
    }
    ctx->pc = 0x411494u;
    // 0x411494: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x411494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411498: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x411498u;
    {
        const bool branch_taken_0x411498 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x41149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x411498u;
        // 0x41149c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x411498) {
            ctx->pc = 0x4114B4u;
            goto label_4114b4;
        }
    }
    ctx->pc = 0x4114A0u;
    // 0x4114a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4114a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4114a4: 0x0  nop
    ctx->pc = 0x4114a4u;
    // NOP
    // 0x4114a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4114a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4114ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4114ACu;
    {
        const bool branch_taken_0x4114ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4114B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4114ACu;
        // 0x4114b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4114ac) {
            ctx->pc = 0x4114D0u;
            goto label_4114d0;
        }
    }
    ctx->pc = 0x4114B4u;
label_4114b4:
    // 0x4114b4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x4114b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x4114b8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4114b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4114bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4114bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4114c0: 0x0  nop
    ctx->pc = 0x4114c0u;
    // NOP
    // 0x4114c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4114c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4114c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4114c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x4114cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4114ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4114d0:
    // 0x4114d0: 0x4410014  bgez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4114D0u;
    {
        const bool branch_taken_0x4114d0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x4114D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4114D0u;
        // 0x4114d4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4114d0) {
            ctx->pc = 0x411524u;
            goto label_411524;
        }
    }
    ctx->pc = 0x4114D8u;
    // 0x4114d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4114D8u;
    {
        const bool branch_taken_0x4114d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4114DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4114D8u;
        // 0x4114dc: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4114d8) {
            ctx->pc = 0x41153Cu;
            goto label_41153c;
        }
    }
    ctx->pc = 0x4114E0u;
label_4114e0:
    // 0x4114e0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4114e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4114e4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4114E4u;
    {
        const bool branch_taken_0x4114e4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4114E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4114E4u;
        // 0x4114e8: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4114e4) {
            ctx->pc = 0x411500u;
            goto label_411500;
        }
    }
    ctx->pc = 0x4114ECu;
    // 0x4114ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4114ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4114f0: 0x0  nop
    ctx->pc = 0x4114f0u;
    // NOP
    // 0x4114f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4114f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4114f8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4114F8u;
    {
        const bool branch_taken_0x4114f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4114FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4114F8u;
        // 0x4114fc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4114f8) {
            ctx->pc = 0x41151Cu;
            goto label_41151c;
        }
    }
    ctx->pc = 0x411500u;
label_411500:
    // 0x411500: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x411500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x411504: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x411504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411508: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x411508u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41150c: 0x0  nop
    ctx->pc = 0x41150cu;
    // NOP
    // 0x411510: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x411510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x411514: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x411514u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x411518: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x411518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_41151c:
    // 0x41151c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41151Cu;
    {
        const bool branch_taken_0x41151c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x411520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41151Cu;
        // 0x411520: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41151c) {
            ctx->pc = 0x411538u;
            goto label_411538;
        }
    }
    ctx->pc = 0x411524u;
label_411524:
    // 0x411524: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x411524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x411528: 0x0  nop
    ctx->pc = 0x411528u;
    // NOP
    // 0x41152c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41152cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x411530: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x411530u;
    {
        const bool branch_taken_0x411530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x411530) {
            ctx->pc = 0x411550u;
            goto label_411550;
        }
    }
    ctx->pc = 0x411538u;
label_411538:
    // 0x411538: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x411538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_41153c:
    // 0x41153c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x41153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x411540: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x411540u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x411544: 0x0  nop
    ctx->pc = 0x411544u;
    // NOP
    // 0x411548: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x411548u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41154c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41154cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_411550:
    // 0x411550: 0x0  nop
    ctx->pc = 0x411550u;
    // NOP
    // 0x411554: 0x0  nop
    ctx->pc = 0x411554u;
    // NOP
    // 0x411558: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x411558u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x41155c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41155cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x411560: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x411560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x411564: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x411564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x411568: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x411568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41156c: 0x3e00008  jr          $ra
    ctx->pc = 0x41156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x411570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41156Cu;
        // 0x411570: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x411574u;
    // 0x411574: 0x0  nop
    ctx->pc = 0x411574u;
    // NOP
}
