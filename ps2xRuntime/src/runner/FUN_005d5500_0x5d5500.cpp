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

// Function: FUN_005d5500
// Address: 0x5d5500 - 0x5d5678
void FUN_005d5500_0x5d5500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5500_0x5d5500");
#endif

    switch (ctx->pc) {
        case 0x5d5528u: goto label_5d5528;
        case 0x5d553cu: goto label_5d553c;
        case 0x5d5558u: goto label_5d5558;
        case 0x5d5570u: goto label_5d5570;
        case 0x5d55b0u: goto label_5d55b0;
        case 0x5d55c0u: goto label_5d55c0;
        case 0x5d55d8u: goto label_5d55d8;
        case 0x5d55e8u: goto label_5d55e8;
        case 0x5d55f0u: goto label_5d55f0;
        case 0x5d55f8u: goto label_5d55f8;
        case 0x5d5608u: goto label_5d5608;
        case 0x5d562cu: goto label_5d562c;
        case 0x5d5634u: goto label_5d5634;
        case 0x5d564cu: goto label_5d564c;
        case 0x5d5654u: goto label_5d5654;
        default: break;
    }

    ctx->pc = 0x5d5500u;

    // 0x5d5500: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d5500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d5504: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d5504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d5508: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d5508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d550c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d550cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5510: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d5510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d5514: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d5514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d5518: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d5518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d551c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5d551cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5d5520: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D5520u;
    SET_GPR_U32(ctx, 31, 0x5D5528u);
    ctx->pc = 0x5D5524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5520u;
    // 0x5d5524: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D5520u, 0x5D5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5528u;
label_5d5528:
    // 0x5d5528: 0x1642004b  bne         $s2, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x5D5528u;
    {
        const bool branch_taken_0x5d5528 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5528u;
        // 0x5d552c: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5528) {
            ctx->pc = 0x5D5658u;
            goto label_5d5658;
        }
    }
    ctx->pc = 0x5D5530u;
    // 0x5d5530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d5530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5534: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D5534u;
    SET_GPR_U32(ctx, 31, 0x5D553Cu);
    ctx->pc = 0x5D5538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5534u;
    // 0x5d5538: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D5534u, 0x5D553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D553Cu;
label_5d553c:
    // 0x5d553c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5d553cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5540: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5d5540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5544: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d5544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d5548: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5D5548u;
    {
        const bool branch_taken_0x5d5548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5548u;
        // 0x5d554c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5548) {
            ctx->pc = 0x5D55D8u;
            goto label_5d55d8;
        }
    }
    ctx->pc = 0x5D5550u;
    // 0x5d5550: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D5550u;
    SET_GPR_U32(ctx, 31, 0x5D5558u);
    ctx->pc = 0x5D5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5550u;
    // 0x5d5554: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D5550u, 0x5D5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5558u;
label_5d5558:
    // 0x5d5558: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5d5558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5d555c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d5560: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D5560u;
    {
        const bool branch_taken_0x5d5560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5560u;
        // 0x5d5564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5560) {
            ctx->pc = 0x5D55D8u;
            goto label_5d55d8;
        }
    }
    ctx->pc = 0x5D5568u;
    // 0x5d5568: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D5568u;
    SET_GPR_U32(ctx, 31, 0x5D5570u);
    ctx->pc = 0x5D556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5568u;
    // 0x5d556c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D5568u, 0x5D5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5570u;
label_5d5570:
    // 0x5d5570: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5d5570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d5574: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d5574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5578: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5d5578u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d557c: 0x0  nop
    ctx->pc = 0x5d557cu;
    // NOP
    // 0x5d5580: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5D5580u;
    {
        const bool branch_taken_0x5d5580 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5580u;
        // 0x5d5584: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5580) {
            ctx->pc = 0x5D55CCu;
            goto label_5d55cc;
        }
    }
    ctx->pc = 0x5D5588u;
    // 0x5d5588: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5d5588u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d558c: 0x0  nop
    ctx->pc = 0x5d558cu;
    // NOP
    // 0x5d5590: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x5D5590u;
    {
        const bool branch_taken_0x5d5590 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5590u;
        // 0x5d5594: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5590) {
            ctx->pc = 0x5D55CCu;
            goto label_5d55cc;
        }
    }
    ctx->pc = 0x5D5598u;
    // 0x5d5598: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5d5598u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d559c: 0x0  nop
    ctx->pc = 0x5d559cu;
    // NOP
    // 0x5d55a0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5D55A0u;
    {
        const bool branch_taken_0x5d55a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D55A0u;
        // 0x5d55a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d55a0) {
            ctx->pc = 0x5D55D0u;
            goto label_5d55d0;
        }
    }
    ctx->pc = 0x5D55A8u;
    // 0x5d55a8: 0xc1476f6  jal         func_51DBD8
    ctx->pc = 0x5D55A8u;
    SET_GPR_U32(ctx, 31, 0x5D55B0u);
    ctx->pc = 0x5D55ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55A8u;
    // 0x5d55ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DBD8u, 0x5D55A8u, 0x5D55B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55B0u;
label_5d55b0:
    // 0x5d55b0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x5d55b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5d55b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d55b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d55b8: 0xc1476f8  jal         func_51DBE0
    ctx->pc = 0x5D55B8u;
    SET_GPR_U32(ctx, 31, 0x5D55C0u);
    ctx->pc = 0x5D55BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55B8u;
    // 0x5d55bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DBE0u, 0x5D55B8u, 0x5D55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55C0u;
label_5d55c0:
    // 0x5d55c0: 0x2e100078  sltiu       $s0, $s0, 0x78
    ctx->pc = 0x5d55c0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5d55c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D55C4u;
    {
        const bool branch_taken_0x5d55c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D55C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D55C4u;
        // 0x5d55c8: 0x3a130001  xori        $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d55c4) {
            ctx->pc = 0x5D55D8u;
            goto label_5d55d8;
        }
    }
    ctx->pc = 0x5D55CCu;
label_5d55cc:
    // 0x5d55cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d55ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5d55d0:
    // 0x5d55d0: 0xc1476f8  jal         func_51DBE0
    ctx->pc = 0x5D55D0u;
    SET_GPR_U32(ctx, 31, 0x5D55D8u);
    ctx->pc = 0x5D55D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55D0u;
    // 0x5d55d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DBE0u, 0x5D55D0u, 0x5D55D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55D8u;
label_5d55d8:
    // 0x5d55d8: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D55D8u;
    {
        const bool branch_taken_0x5d55d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D55D8u;
        // 0x5d55dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d55d8) {
            ctx->pc = 0x5D5654u;
            goto label_5d5654;
        }
    }
    ctx->pc = 0x5D55E0u;
    // 0x5d55e0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D55E0u;
    SET_GPR_U32(ctx, 31, 0x5D55E8u);
    ctx->pc = 0x5D55E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55E0u;
    // 0x5d55e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D55E0u, 0x5D55E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55E8u;
label_5d55e8:
    // 0x5d55e8: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D55E8u;
    SET_GPR_U32(ctx, 31, 0x5D55F0u);
    ctx->pc = 0x5D55ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55E8u;
    // 0x5d55ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D55E8u, 0x5D55F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55F0u;
label_5d55f0:
    // 0x5d55f0: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D55F0u;
    SET_GPR_U32(ctx, 31, 0x5D55F8u);
    ctx->pc = 0x5D55F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D55F0u;
    // 0x5d55f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D55F0u, 0x5D55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D55F8u;
label_5d55f8:
    // 0x5d55f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d55f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d55fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d55fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5600: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5600u;
    SET_GPR_U32(ctx, 31, 0x5D5608u);
    ctx->pc = 0x5D5604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5600u;
    // 0x5d5604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5600u, 0x5D5608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5608u;
label_5d5608:
    // 0x5d5608: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5d5608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d560c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d560cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d5610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5614: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x5d5614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5d5618: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d5618u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d561c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d561cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d5620: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d5620u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d5624: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D5624u;
    SET_GPR_U32(ctx, 31, 0x5D562Cu);
    ctx->pc = 0x5D5628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5624u;
    // 0x5d5628: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D5624u, 0x5D562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D562Cu;
label_5d562c:
    // 0x5d562c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D562Cu;
    SET_GPR_U32(ctx, 31, 0x5D5634u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D562Cu, 0x5D5634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5634u;
label_5d5634:
    // 0x5d5634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d5634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d5638: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D5638u;
    {
        const bool branch_taken_0x5d5638 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5638u;
        // 0x5d563c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5638) {
            ctx->pc = 0x5D564Cu;
            goto label_5d564c;
        }
    }
    ctx->pc = 0x5D5640u;
    // 0x5d5640: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d5640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d5644: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D5644u;
    SET_GPR_U32(ctx, 31, 0x5D564Cu);
    ctx->pc = 0x5D5648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5644u;
    // 0x5d5648: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D5644u, 0x5D564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D564Cu;
label_5d564c:
    // 0x5d564c: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D564Cu;
    SET_GPR_U32(ctx, 31, 0x5D5654u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D564Cu, 0x5D5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5654u;
label_5d5654:
    // 0x5d5654: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x5d5654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
label_5d5658:
    // 0x5d5658: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d5658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d565c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d565cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d5660: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d5660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d5664: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d5664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d5668: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d5668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d566c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5d566cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d5670: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5670u;
        // 0x5d5674: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5678u;
}
