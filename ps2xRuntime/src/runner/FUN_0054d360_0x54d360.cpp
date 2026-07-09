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

// Function: FUN_0054d360
// Address: 0x54d360 - 0x54d4e8
void FUN_0054d360_0x54d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d360_0x54d360");
#endif

    switch (ctx->pc) {
        case 0x54d37cu: goto label_54d37c;
        case 0x54d38cu: goto label_54d38c;
        case 0x54d3bcu: goto label_54d3bc;
        case 0x54d3d4u: goto label_54d3d4;
        case 0x54d3f4u: goto label_54d3f4;
        case 0x54d410u: goto label_54d410;
        case 0x54d428u: goto label_54d428;
        case 0x54d474u: goto label_54d474;
        case 0x54d48cu: goto label_54d48c;
        case 0x54d4a4u: goto label_54d4a4;
        case 0x54d4d0u: goto label_54d4d0;
        default: break;
    }

    ctx->pc = 0x54d360u;

    // 0x54d360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54d360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54d364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x54d364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x54d368: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54d368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54d36c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54d36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54d370: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54d370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54d374: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54D374u;
    SET_GPR_U32(ctx, 31, 0x54D37Cu);
    ctx->pc = 0x54D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D374u;
    // 0x54d378: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54D374u, 0x54D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D37Cu;
label_54d37c:
    // 0x54d37c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54d37cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54d380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54d380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d384: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D384u;
    SET_GPR_U32(ctx, 31, 0x54D38Cu);
    ctx->pc = 0x54D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D384u;
    // 0x54d388: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D384u, 0x54D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D38Cu;
label_54d38c:
    // 0x54d38c: 0x12400050  beqz        $s2, . + 4 + (0x50 << 2)
    ctx->pc = 0x54D38Cu;
    {
        const bool branch_taken_0x54d38c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D38Cu;
        // 0x54d390: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d38c) {
            ctx->pc = 0x54D4D0u;
            goto label_54d4d0;
        }
    }
    ctx->pc = 0x54D394u;
    // 0x54d394: 0x8251001a  lb          $s1, 0x1A($s2)
    ctx->pc = 0x54d394u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x54d398: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x54D398u;
    {
        const bool branch_taken_0x54d398 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x54D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D398u;
        // 0x54d39c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d398) {
            ctx->pc = 0x54D3FCu;
            goto label_54d3fc;
        }
    }
    ctx->pc = 0x54D3A0u;
    // 0x54d3a0: 0x56220035  bnel        $s1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x54D3A0u;
    {
        const bool branch_taken_0x54d3a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x54d3a0) {
            ctx->pc = 0x54D3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D3A0u;
            // 0x54d3a4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D478u;
            goto label_54d478;
        }
    }
    ctx->pc = 0x54D3A8u;
    // 0x54d3a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d3ac: 0x27858f18  addiu       $a1, $gp, -0x70E8
    ctx->pc = 0x54d3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x54d3b0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54d3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54d3b4: 0xc153b7e  jal         func_54EDF8
    ctx->pc = 0x54D3B4u;
    SET_GPR_U32(ctx, 31, 0x54D3BCu);
    ctx->pc = 0x54D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D3B4u;
    // 0x54d3b8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EDF8u, 0x54D3B4u, 0x54D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D3BCu;
label_54d3bc:
    // 0x54d3bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54d3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d3c0: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x54D3C0u;
    {
        const bool branch_taken_0x54d3c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D3C0u;
        // 0x54d3c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d3c0) {
            ctx->pc = 0x54D474u;
            goto label_54d474;
        }
    }
    ctx->pc = 0x54D3C8u;
    // 0x54d3c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d3cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D3CCu;
    SET_GPR_U32(ctx, 31, 0x54D3D4u);
    ctx->pc = 0x54D3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D3CCu;
    // 0x54d3d0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D3CCu, 0x54D3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D3D4u;
label_54d3d4:
    // 0x54d3d4: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x54d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54d3d8: 0xa3b10002  sb          $s1, 0x2($sp)
    ctx->pc = 0x54d3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x54d3dc: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x54d3dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d3e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d3e4: 0xa3b10000  sb          $s1, 0x0($sp)
    ctx->pc = 0x54d3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x54d3e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d3ec: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D3ECu;
    SET_GPR_U32(ctx, 31, 0x54D3F4u);
    ctx->pc = 0x54D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D3ECu;
    // 0x54d3f0: 0xa3a00003  sb          $zero, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D3ECu, 0x54D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D3F4u;
label_54d3f4:
    // 0x54d3f4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x54D3F4u;
    {
        const bool branch_taken_0x54d3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D3F4u;
        // 0x54d3f8: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d3f4) {
            ctx->pc = 0x54D478u;
            goto label_54d478;
        }
    }
    ctx->pc = 0x54D3FCu;
label_54d3fc:
    // 0x54d3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d400: 0x27858f18  addiu       $a1, $gp, -0x70E8
    ctx->pc = 0x54d400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938392));
    // 0x54d404: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x54d404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x54d408: 0xc153b7e  jal         func_54EDF8
    ctx->pc = 0x54D408u;
    SET_GPR_U32(ctx, 31, 0x54D410u);
    ctx->pc = 0x54D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D408u;
    // 0x54d40c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EDF8u, 0x54D408u, 0x54D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D410u;
label_54d410:
    // 0x54d410: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54d410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d414: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x54D414u;
    {
        const bool branch_taken_0x54d414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D414u;
        // 0x54d418: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d414) {
            ctx->pc = 0x54D474u;
            goto label_54d474;
        }
    }
    ctx->pc = 0x54D41Cu;
    // 0x54d41c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d420: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D420u;
    SET_GPR_U32(ctx, 31, 0x54D428u);
    ctx->pc = 0x54D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D420u;
    // 0x54d424: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D420u, 0x54D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D428u;
label_54d428:
    // 0x54d428: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54d428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54d42c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54d42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54d430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54d430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54d434: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x54d434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d438: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x54d438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x54d43c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54d43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d444: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x54d444u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x54d448: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x54d448u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d44c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54d44cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54d450: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54d450u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54d454: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d458: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54d458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54d45c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x54d45cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54d460: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54d460u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54d464: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x54d464u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54d468: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54d468u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54d46c: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D46Cu;
    SET_GPR_U32(ctx, 31, 0x54D474u);
    ctx->pc = 0x54D470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D46Cu;
    // 0x54d470: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D46Cu, 0x54D474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D474u;
label_54d474:
    // 0x54d474: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x54d474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_54d478:
    // 0x54d478: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x54d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x54d47c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x54D47Cu;
    {
        const bool branch_taken_0x54d47c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D47Cu;
        // 0x54d480: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d47c) {
            ctx->pc = 0x54D4D4u;
            goto label_54d4d4;
        }
    }
    ctx->pc = 0x54D484u;
    // 0x54d484: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54D484u;
    SET_GPR_U32(ctx, 31, 0x54D48Cu);
    ctx->pc = 0x54D488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D484u;
    // 0x54d488: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54D484u, 0x54D48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D48Cu;
label_54d48c:
    // 0x54d48c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54d48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d490: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x54D490u;
    {
        const bool branch_taken_0x54d490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D490u;
        // 0x54d494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d490) {
            ctx->pc = 0x54D4D0u;
            goto label_54d4d0;
        }
    }
    ctx->pc = 0x54D498u;
    // 0x54d498: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d49c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D49Cu;
    SET_GPR_U32(ctx, 31, 0x54D4A4u);
    ctx->pc = 0x54D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D49Cu;
    // 0x54d4a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D49Cu, 0x54D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D4A4u;
label_54d4a4:
    // 0x54d4a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x54d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54d4a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54d4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54d4ac: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x54d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54d4b0: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x54d4b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x54d4b4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54d4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d4b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54d4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d4bc: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54d4bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x54d4c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d4c4: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x54d4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x54d4c8: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54D4C8u;
    SET_GPR_U32(ctx, 31, 0x54D4D0u);
    ctx->pc = 0x54D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D4C8u;
    // 0x54d4cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54D4C8u, 0x54D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D4D0u;
label_54d4d0:
    // 0x54d4d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54d4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_54d4d4:
    // 0x54d4d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54d4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54d4d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x54d4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54d4dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54d4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54d4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x54D4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D4E0u;
        // 0x54d4e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D4E8u;
}
