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

// Function: sub_007123E8
// Address: 0x7123e8 - 0x7125e0
void sub_007123E8_0x7123e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007123E8_0x7123e8");
#endif

    switch (ctx->pc) {
        case 0x712408u: goto label_712408;
        case 0x71242cu: goto label_71242c;
        case 0x712454u: goto label_712454;
        case 0x712594u: goto label_712594;
        default: break;
    }

    ctx->pc = 0x7123e8u;

    // 0x7123e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7123e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7123ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7123ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7123f0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x7123f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x7123f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7123f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7123f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7123F8u;
    {
        const bool branch_taken_0x7123f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7123FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7123F8u;
        // 0x7123fc: 0xe7b40010  swc1        $f20, 0x10($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7123f8) {
            ctx->pc = 0x712410u;
            goto label_712410;
        }
    }
    ctx->pc = 0x712400u;
    // 0x712400: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x712400u;
    SET_GPR_U32(ctx, 31, 0x712408u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x712400u, 0x712408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712408u;
label_712408:
    // 0x712408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x712408u;
    {
        const bool branch_taken_0x712408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712408u;
        // 0x71240c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712408) {
            ctx->pc = 0x712418u;
            goto label_712418;
        }
    }
    ctx->pc = 0x712410u;
label_712410:
    // 0x712410: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x712410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x712414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_712418:
    // 0x712418: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x712418u;
    {
        const bool branch_taken_0x712418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712418u;
        // 0x71241c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712418) {
            ctx->pc = 0x7125CCu;
            goto label_7125cc;
        }
    }
    ctx->pc = 0x712420u;
    // 0x712420: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x712420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x712424: 0xc1c48ea  jal         func_7123A8
    ctx->pc = 0x712424u;
    SET_GPR_U32(ctx, 31, 0x71242Cu);
    ctx->pc = 0x712428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712424u;
    // 0x712428: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7123A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123A8u, 0x712424u, 0x71242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71242Cu;
label_71242c:
    // 0x71242c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x71242cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x712430: 0x0  nop
    ctx->pc = 0x712430u;
    // NOP
    // 0x712434: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x712434u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x712438: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x712438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x71243c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x71243cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x712440: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712440u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712444: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x712444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x712448: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x712448u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x71244c: 0xc16c48c  jal         func_5B1230
    ctx->pc = 0x71244Cu;
    SET_GPR_U32(ctx, 31, 0x712454u);
    ctx->pc = 0x712450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71244Cu;
    // 0x712450: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1230u, 0x71244Cu, 0x712454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712454u;
label_712454:
    // 0x712454: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x712454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x712458: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x712458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x71245c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x71245Cu;
    {
        const bool branch_taken_0x71245c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71245Cu;
        // 0x712460: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71245c) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x712464u;
    // 0x712464: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x712464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x712468: 0x244258a0  addiu       $v0, $v0, 0x58A0
    ctx->pc = 0x712468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22688));
    // 0x71246c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71246cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712470: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x712470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x712474: 0x800008  jr          $a0
    ctx->pc = 0x712474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71247Cu: goto label_71247c;
            case 0x712490u: goto label_712490;
            case 0x7124A4u: goto label_7124a4;
            case 0x7124B8u: goto label_7124b8;
            case 0x7124CCu: goto label_7124cc;
            case 0x7124E0u: goto label_7124e0;
            case 0x7124F4u: goto label_7124f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712474u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71247Cu;
label_71247c:
    // 0x71247c: 0x3c013d6a  lui         $at, 0x3D6A
    ctx->pc = 0x71247cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15722 << 16));
    // 0x712480: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x712480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x712484: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712488: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x712488u;
    {
        const bool branch_taken_0x712488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712488u;
        // 0x71248c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712488) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x712490u;
label_712490:
    // 0x712490: 0x3c013dea  lui         $at, 0x3DEA
    ctx->pc = 0x712490u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15850 << 16));
    // 0x712494: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x712494u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x712498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x71249c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x71249Cu;
    {
        const bool branch_taken_0x71249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7124A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71249Cu;
        // 0x7124a0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71249c) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x7124A4u;
label_7124a4:
    // 0x7124a4: 0x3c013e2f  lui         $at, 0x3E2F
    ctx->pc = 0x7124a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15919 << 16));
    // 0x7124a8: 0x34218af9  ori         $at, $at, 0x8AF9
    ctx->pc = 0x7124a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)35577);
    // 0x7124ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7124acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7124b0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7124B0u;
    {
        const bool branch_taken_0x7124b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7124B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7124B0u;
        // 0x7124b4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7124b0) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x7124B8u;
label_7124b8:
    // 0x7124b8: 0x3c013e6a  lui         $at, 0x3E6A
    ctx->pc = 0x7124b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15978 << 16));
    // 0x7124bc: 0x34210ea1  ori         $at, $at, 0xEA1
    ctx->pc = 0x7124bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3745);
    // 0x7124c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7124c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7124c4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7124C4u;
    {
        const bool branch_taken_0x7124c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7124C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7124C4u;
        // 0x7124c8: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7124c4) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x7124CCu;
label_7124cc:
    // 0x7124cc: 0x3c013e92  lui         $at, 0x3E92
    ctx->pc = 0x7124ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16018 << 16));
    // 0x7124d0: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x7124d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x7124d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7124d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7124d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7124D8u;
    {
        const bool branch_taken_0x7124d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7124DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7124D8u;
        // 0x7124dc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7124d8) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x7124E0u;
label_7124e0:
    // 0x7124e0: 0x3c013eaf  lui         $at, 0x3EAF
    ctx->pc = 0x7124e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16047 << 16));
    // 0x7124e4: 0x34218af9  ori         $at, $at, 0x8AF9
    ctx->pc = 0x7124e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)35577);
    // 0x7124e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7124e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7124ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7124ECu;
    {
        const bool branch_taken_0x7124ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7124F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7124ECu;
        // 0x7124f0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7124ec) {
            ctx->pc = 0x712508u;
            goto label_712508;
        }
    }
    ctx->pc = 0x7124F4u;
label_7124f4:
    // 0x7124f4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x7124f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x7124f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x7124f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x7124fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7124fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712500: 0x0  nop
    ctx->pc = 0x712500u;
    // NOP
    // 0x712504: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x712504u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_712508:
    // 0x712508: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x712508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x71250c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71250cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712510: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x712510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x712514: 0x90422bfc  lbu         $v0, 0x2BFC($v0)
    ctx->pc = 0x712514u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912BFCu));
    // 0x712518: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x712518u;
    {
        const bool branch_taken_0x712518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712518u;
        // 0x71251c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712518) {
            ctx->pc = 0x712534u;
            goto label_712534;
        }
    }
    ctx->pc = 0x712520u;
    // 0x712520: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x712520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x712524: 0x3421ccd0  ori         $at, $at, 0xCCD0
    ctx->pc = 0x712524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52432);
    // 0x712528: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x71252c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71252cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x712530: 0xe4202c00  swc1        $f0, 0x2C00($at)
    ctx->pc = 0x712530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C00u, _value); } while (0); }
label_712534:
    // 0x712534: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x712534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x712538: 0xc4212c00  lwc1        $f1, 0x2C00($at)
    ctx->pc = 0x712538u;
    { uint32_t bits = FAST_READ32(0x912C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x71253c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x71253cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x712540: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x712540u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x712544: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712548: 0x0  nop
    ctx->pc = 0x712548u;
    // NOP
    // 0x71254c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71254cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x712550: 0x0  nop
    ctx->pc = 0x712550u;
    // NOP
    // 0x712554: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x712554u;
    {
        const bool branch_taken_0x712554 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x712558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712554u;
        // 0x712558: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712554) {
            ctx->pc = 0x712578u;
            goto label_712578;
        }
    }
    ctx->pc = 0x71255Cu;
    // 0x71255c: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x71255cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x712560: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x712560u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x712564: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712568: 0x0  nop
    ctx->pc = 0x712568u;
    // NOP
    // 0x71256c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x71256cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x712570: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x712570u;
    {
        const bool branch_taken_0x712570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712570u;
        // 0x712574: 0xe7805490  swc1        $f0, 0x5490($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 21648), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x712570) {
            ctx->pc = 0x712580u;
            goto label_712580;
        }
    }
    ctx->pc = 0x712578u;
label_712578:
    // 0x712578: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x712578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x71257c: 0xac202c00  sw          $zero, 0x2C00($at)
    ctx->pc = 0x71257cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C00u, _value); } while (0);
label_712580:
    // 0x712580: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x712580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x712584: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x712584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x712588: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x712588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71258c: 0xc1c57d6  jal         func_715F58
    ctx->pc = 0x71258Cu;
    SET_GPR_U32(ctx, 31, 0x712594u);
    ctx->pc = 0x712590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71258Cu;
    // 0x712590: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F58u, 0x71258Cu, 0x712594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712594u;
label_712594:
    // 0x712594: 0x3c013b9a  lui         $at, 0x3B9A
    ctx->pc = 0x712594u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15258 << 16));
    // 0x712598: 0x3421cf38  ori         $at, $at, 0xCF38
    ctx->pc = 0x712598u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53048);
    // 0x71259c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71259cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7125a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7125a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7125a4: 0x0  nop
    ctx->pc = 0x7125a4u;
    // NOP
    // 0x7125a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7125a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7125ac: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x7125acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x7125b0: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x7125b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x7125b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7125b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7125b8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x7125b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x7125bc: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x7125bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7125c0: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x7125c0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x7125c4: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7125c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7125c8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7125c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7125cc:
    // 0x7125cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7125ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7125d0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x7125d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7125d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7125D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7125D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7125D4u;
        // 0x7125d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7125D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7125DCu;
    // 0x7125dc: 0x0  nop
    ctx->pc = 0x7125dcu;
    // NOP
}
