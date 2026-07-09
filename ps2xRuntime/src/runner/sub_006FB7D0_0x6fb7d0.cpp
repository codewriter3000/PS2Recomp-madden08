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

// Function: sub_006FB7D0
// Address: 0x6fb7d0 - 0x6fb9b8
void sub_006FB7D0_0x6fb7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FB7D0_0x6fb7d0");
#endif

    switch (ctx->pc) {
        case 0x6fb7f4u: goto label_6fb7f4;
        case 0x6fb81cu: goto label_6fb81c;
        case 0x6fb860u: goto label_6fb860;
        case 0x6fb940u: goto label_6fb940;
        case 0x6fb988u: goto label_6fb988;
        case 0x6fb998u: goto label_6fb998;
        default: break;
    }

    ctx->pc = 0x6fb7d0u;

    // 0x6fb7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fb7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fb7d4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6fb7d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb7d8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fb7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fb7dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fb7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fb7e0: 0x24a52fb0  addiu       $a1, $a1, 0x2FB0
    ctx->pc = 0x6fb7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12208));
    // 0x6fb7e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6fb7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6fb7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fb7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FB7ECu;
    SET_GPR_U32(ctx, 31, 0x6FB7F4u);
    ctx->pc = 0x6FB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB7ECu;
    // 0x6fb7f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FB7ECu, 0x6FB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB7F4u;
label_6fb7f4:
    // 0x6fb7f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6fb7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb7f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fb7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB7FCu;
        // 0x6fb800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB804u;
    // 0x6fb804: 0x0  nop
    ctx->pc = 0x6fb804u;
    // NOP
    // 0x6fb808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb80c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fb80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fb810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb814: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FB814u;
    SET_GPR_U32(ctx, 31, 0x6FB81Cu);
    ctx->pc = 0x6FB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB814u;
    // 0x6fb818: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FB814u, 0x6FB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB81Cu;
label_6fb81c:
    // 0x6fb81c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6fb81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6fb820: 0x8c632a54  lw          $v1, 0x2A54($v1)
    ctx->pc = 0x6fb820u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912A54u));
    // 0x6fb824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fb824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fb828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb82c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb830: 0xac232a50  sw          $v1, 0x2A50($at)
    ctx->pc = 0x6fb830u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A50u, _value); } while (0);
    // 0x6fb834: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB834u;
        // 0x6fb838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB83Cu;
    // 0x6fb83c: 0x0  nop
    ctx->pc = 0x6fb83cu;
    // NOP
    // 0x6fb840: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6fb840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6fb844: 0xac202a54  sw          $zero, 0x2A54($at)
    ctx->pc = 0x6fb844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912A54u, _value); } while (0);
    // 0x6fb848: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB848u;
        // 0x6fb84c: 0xaf8052e0  sw          $zero, 0x52E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB850u;
    // 0x6fb850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fb850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fb854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb858: 0xc1bee6e  jal         func_6FB9B8
    ctx->pc = 0x6FB858u;
    SET_GPR_U32(ctx, 31, 0x6FB860u);
    ctx->pc = 0x6FB9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB9B8u, 0x6FB858u, 0x6FB860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB860u;
label_6fb860:
    // 0x6fb860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fb860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fb864: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB864u;
        // 0x6fb868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB86Cu;
    // 0x6fb86c: 0x0  nop
    ctx->pc = 0x6fb86cu;
    // NOP
    // 0x6fb870: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB878u;
    // 0x6fb878: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB878u;
        // 0x6fb87c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB880u;
    // 0x6fb880: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB880u;
        // 0x6fb884: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB888u;
    // 0x6fb888: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB890u;
    // 0x6fb890: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fb890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb894: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6fb894u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb898: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6FB898u;
    {
        const bool branch_taken_0x6fb898 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6FB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB898u;
        // 0x6fb89c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb898) {
            ctx->pc = 0x6FB8C4u;
            goto label_6fb8c4;
        }
    }
    ctx->pc = 0x6FB8A0u;
    // 0x6fb8a0: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6fb8a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fb8a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FB8A4u;
    {
        const bool branch_taken_0x6fb8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB8A4u;
        // 0x6fb8a8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb8a4) {
            ctx->pc = 0x6FB8C4u;
            goto label_6fb8c4;
        }
    }
    ctx->pc = 0x6FB8ACu;
    // 0x6fb8ac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb8b0: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x6fb8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x6fb8b4: 0x246381e8  addiu       $v1, $v1, -0x7E18
    ctx->pc = 0x6fb8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935016));
    // 0x6fb8b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6fb8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6fb8bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fb8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fb8c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6fb8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6fb8c4:
    // 0x6fb8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB8C4u;
        // 0x6fb8c8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB8CCu;
    // 0x6fb8cc: 0x0  nop
    ctx->pc = 0x6fb8ccu;
    // NOP
    // 0x6fb8d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fb8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fb8d4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fb8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fb8d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fb8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fb8dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fb8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fb8e0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fb8e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb8e4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fb8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fb8e8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fb8e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb8ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fb8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fb8f0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fb8f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb8f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb8f8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fb8f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb8fc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fb8fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fb900: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fb900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb904: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fb904u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fb908: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fb908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fb90c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fb90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fb910: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fb910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fb914: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fb914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fb918: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fb918u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fb91c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fb91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb920: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fb920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb924: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fb924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb928: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fb928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb92c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fb92cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fb930: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fb930u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fb934: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fb934u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fb938: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FB938u;
    SET_GPR_U32(ctx, 31, 0x6FB940u);
    ctx->pc = 0x6FB93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB938u;
    // 0x6fb93c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FB938u, 0x6FB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB940u;
label_6fb940:
    // 0x6fb940: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FB940u;
    {
        const bool branch_taken_0x6fb940 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB940u;
        // 0x6fb944: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb940) {
            ctx->pc = 0x6FB988u;
            goto label_6fb988;
        }
    }
    ctx->pc = 0x6FB948u;
    // 0x6fb948: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FB948u;
    {
        const bool branch_taken_0x6fb948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB948u;
        // 0x6fb94c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb948) {
            ctx->pc = 0x6FB98Cu;
            goto label_6fb98c;
        }
    }
    ctx->pc = 0x6FB950u;
    // 0x6fb950: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x6fb950u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6fb954: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6FB954u;
    {
        const bool branch_taken_0x6fb954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB954u;
        // 0x6fb958: 0x112100  sll         $a0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb954) {
            ctx->pc = 0x6FB988u;
            goto label_6fb988;
        }
    }
    ctx->pc = 0x6FB95Cu;
    // 0x6fb95c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6fb95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6fb960: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fb960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fb964: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fb964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fb968: 0x244281e8  addiu       $v0, $v0, -0x7E18
    ctx->pc = 0x6fb968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935016));
    // 0x6fb96c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fb96cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fb970: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fb970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fb974: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fb974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fb978: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fb978u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fb97c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fb97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb980: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FB980u;
    SET_GPR_U32(ctx, 31, 0x6FB988u);
    ctx->pc = 0x6FB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB980u;
    // 0x6fb984: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FB980u, 0x6FB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB988u;
label_6fb988:
    // 0x6fb988: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fb988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fb98c:
    // 0x6fb98c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fb98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb990: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FB990u;
    SET_GPR_U32(ctx, 31, 0x6FB998u);
    ctx->pc = 0x6FB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB990u;
    // 0x6fb994: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FB990u, 0x6FB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB998u;
label_6fb998:
    // 0x6fb998: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fb998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fb99c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fb99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fb9a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fb9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb9a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fb9a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb9a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fb9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB9ACu;
        // 0x6fb9b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB9B4u;
    // 0x6fb9b4: 0x0  nop
    ctx->pc = 0x6fb9b4u;
    // NOP
}
