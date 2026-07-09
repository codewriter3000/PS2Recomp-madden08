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

// Function: sub_005393A0
// Address: 0x5393a0 - 0x539528
void sub_005393A0_0x5393a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005393A0_0x5393a0");
#endif

    switch (ctx->pc) {
        case 0x5393ccu: goto label_5393cc;
        case 0x5393e4u: goto label_5393e4;
        case 0x539420u: goto label_539420;
        case 0x53943cu: goto label_53943c;
        case 0x539454u: goto label_539454;
        case 0x539470u: goto label_539470;
        case 0x539474u: goto label_539474;
        case 0x5394a0u: goto label_5394a0;
        case 0x5394b8u: goto label_5394b8;
        case 0x5394d8u: goto label_5394d8;
        case 0x5394ecu: goto label_5394ec;
        case 0x539500u: goto label_539500;
        default: break;
    }

    ctx->pc = 0x5393a0u;

    // 0x5393a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5393a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5393a4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5393a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5393a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5393a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5393ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5393acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5393b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5393b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5393b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5393b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5393b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5393b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5393bc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5393bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5393c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5393c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5393c4: 0xc14f9f0  jal         func_53E7C0
    ctx->pc = 0x5393C4u;
    SET_GPR_U32(ctx, 31, 0x5393CCu);
    ctx->pc = 0x5393C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5393C4u;
    // 0x5393c8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E7C0u, 0x5393C4u, 0x5393CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5393CCu;
label_5393cc:
    // 0x5393cc: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5393CCu;
    {
        const bool branch_taken_0x5393cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5393D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5393CCu;
        // 0x5393d0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5393cc) {
            ctx->pc = 0x539500u;
            goto label_539500;
        }
    }
    ctx->pc = 0x5393D4u;
    // 0x5393d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5393D4u;
    {
        const bool branch_taken_0x5393d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5393D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5393D4u;
        // 0x5393d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5393d4) {
            ctx->pc = 0x5393ECu;
            goto label_5393ec;
        }
    }
    ctx->pc = 0x5393DCu;
    // 0x5393dc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5393DCu;
    SET_GPR_U32(ctx, 31, 0x5393E4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5393DCu, 0x5393E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5393E4u;
label_5393e4:
    // 0x5393e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5393E4u;
    {
        const bool branch_taken_0x5393e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5393E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5393E4u;
        // 0x5393e8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5393e4) {
            ctx->pc = 0x5393F0u;
            goto label_5393f0;
        }
    }
    ctx->pc = 0x5393ECu;
label_5393ec:
    // 0x5393ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5393ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5393f0:
    // 0x5393f0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5393F0u;
    {
        const bool branch_taken_0x5393f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5393F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5393F0u;
        // 0x5393f4: 0x24110016  addiu       $s1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5393f0) {
            ctx->pc = 0x539448u;
            goto label_539448;
        }
    }
    ctx->pc = 0x5393F8u;
    // 0x5393f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5393f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5393fc: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5393fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x539400: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x539400u;
    {
        const bool branch_taken_0x539400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539400u;
        // 0x539404: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539400) {
            ctx->pc = 0x539448u;
            goto label_539448;
        }
    }
    ctx->pc = 0x539408u;
    // 0x539408: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x539408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x53940c: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x53940cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x539410: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x539410u;
    {
        const bool branch_taken_0x539410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539410u;
        // 0x539414: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539410) {
            ctx->pc = 0x539428u;
            goto label_539428;
        }
    }
    ctx->pc = 0x539418u;
    // 0x539418: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x539418u;
    SET_GPR_U32(ctx, 31, 0x539420u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x539418u, 0x539420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539420u;
label_539420:
    // 0x539420: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x539420u;
    {
        const bool branch_taken_0x539420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539420u;
        // 0x539424: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x539420) {
            ctx->pc = 0x53942Cu;
            goto label_53942c;
        }
    }
    ctx->pc = 0x539428u;
label_539428:
    // 0x539428: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x539428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_53942c:
    // 0x53942c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x53942Cu;
    {
        const bool branch_taken_0x53942c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53942Cu;
        // 0x539430: 0x2411001b  addiu       $s1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53942c) {
            ctx->pc = 0x539448u;
            goto label_539448;
        }
    }
    ctx->pc = 0x539434u;
    // 0x539434: 0xc14e914  jal         func_53A450
    ctx->pc = 0x539434u;
    SET_GPR_U32(ctx, 31, 0x53943Cu);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x539434u, 0x53943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53943Cu;
label_53943c:
    // 0x53943c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x53943Cu;
    {
        const bool branch_taken_0x53943c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x539440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53943Cu;
        // 0x539440: 0x2411001d  addiu       $s1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53943c) {
            ctx->pc = 0x539448u;
            goto label_539448;
        }
    }
    ctx->pc = 0x539444u;
    // 0x539444: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x539444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_539448:
    // 0x539448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x539448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53944c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x53944Cu;
    SET_GPR_U32(ctx, 31, 0x539454u);
    ctx->pc = 0x539450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53944Cu;
    // 0x539450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x53944Cu, 0x539454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539454u;
label_539454:
    // 0x539454: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x539454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539458: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x539458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x53945c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53945cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539460: 0x2475bcb0  addiu       $s5, $v1, -0x4350
    ctx->pc = 0x539460u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950064));
    // 0x539464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x539464u;
    {
        const bool branch_taken_0x539464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x539468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539464u;
        // 0x539468: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539464) {
            ctx->pc = 0x539480u;
            goto label_539480;
        }
    }
    ctx->pc = 0x53946Cu;
    // 0x53946c: 0x0  nop
    ctx->pc = 0x53946cu;
    // NOP
label_539470:
    // 0x539470: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x539470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_539474:
    // 0x539474: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x539474u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x539478: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x539478u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x53947c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x53947cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_539480:
    // 0x539480: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x539480u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x539484: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x539484u;
    {
        const bool branch_taken_0x539484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x539488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539484u;
        // 0x539488: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539484) {
            ctx->pc = 0x5394F8u;
            goto label_5394f8;
        }
    }
    ctx->pc = 0x53948Cu;
    // 0x53948c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53948cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539490: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x539490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x539494: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x539494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x539498: 0xc14df20  jal         func_537C80
    ctx->pc = 0x539498u;
    SET_GPR_U32(ctx, 31, 0x5394A0u);
    ctx->pc = 0x53949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539498u;
    // 0x53949c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x539498u, 0x5394A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5394A0u;
label_5394a0:
    // 0x5394a0: 0x1052fff3  beq         $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x5394A0u;
    {
        const bool branch_taken_0x5394a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x5394A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5394A0u;
        // 0x5394a4: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5394a0) {
            ctx->pc = 0x539470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_539470;
        }
    }
    ctx->pc = 0x5394A8u;
    // 0x5394a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5394a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5394ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5394acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5394b0: 0xc14e4d2  jal         func_539348
    ctx->pc = 0x5394B0u;
    SET_GPR_U32(ctx, 31, 0x5394B8u);
    ctx->pc = 0x5394B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5394B0u;
    // 0x5394b4: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x539348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539348u, 0x5394B0u, 0x5394B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5394B8u;
label_5394b8:
    // 0x5394b8: 0x1454ffee  bne         $v0, $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5394B8u;
    {
        const bool branch_taken_0x5394b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x5394BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5394B8u;
        // 0x5394bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5394b8) {
            ctx->pc = 0x539474u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_539474;
        }
    }
    ctx->pc = 0x5394C0u;
    // 0x5394c0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x5394c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5394c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5394c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5394c8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x5394c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5394cc: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x5394ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5394d0: 0xc14e4be  jal         func_5392F8
    ctx->pc = 0x5394D0u;
    SET_GPR_U32(ctx, 31, 0x5394D8u);
    ctx->pc = 0x5394D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5394D0u;
    // 0x5394d4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392F8u, 0x5394D0u, 0x5394D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5394D8u;
label_5394d8:
    // 0x5394d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5394d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5394dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5394dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5394e0: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x5394e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5394e4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5394E4u;
    SET_GPR_U32(ctx, 31, 0x5394ECu);
    ctx->pc = 0x5394E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5394E4u;
    // 0x5394e8: 0xae430124  sw          $v1, 0x124($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 292), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5394E4u, 0x5394ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5394ECu;
label_5394ec:
    // 0x5394ec: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x5394ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x5394f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5394F0u;
    {
        const bool branch_taken_0x5394f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5394F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5394F0u;
        // 0x5394f4: 0xae420128  sw          $v0, 0x128($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5394f0) {
            ctx->pc = 0x539500u;
            goto label_539500;
        }
    }
    ctx->pc = 0x5394F8u;
label_5394f8:
    // 0x5394f8: 0xc14e54a  jal         func_539528
    ctx->pc = 0x5394F8u;
    SET_GPR_U32(ctx, 31, 0x539500u);
    ctx->pc = 0x5394FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5394F8u;
    // 0x5394fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x5394F8u, 0x539500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539500u;
label_539500:
    // 0x539500: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x539500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x539504: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x539504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x539508: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x539508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53950c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x53950cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x539510: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x539510u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x539514: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x539514u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x539518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53951c: 0x3e00008  jr          $ra
    ctx->pc = 0x53951Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53951Cu;
        // 0x539520: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53951Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539524u;
    // 0x539524: 0x0  nop
    ctx->pc = 0x539524u;
    // NOP
}
