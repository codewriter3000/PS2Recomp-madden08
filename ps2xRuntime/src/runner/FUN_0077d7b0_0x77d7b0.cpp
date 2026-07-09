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

// Function: FUN_0077d7b0
// Address: 0x77d7b0 - 0x77d910
void FUN_0077d7b0_0x77d7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077d7b0_0x77d7b0");
#endif

    switch (ctx->pc) {
        case 0x77d7e8u: goto label_77d7e8;
        case 0x77d7f8u: goto label_77d7f8;
        case 0x77d804u: goto label_77d804;
        case 0x77d810u: goto label_77d810;
        case 0x77d81cu: goto label_77d81c;
        case 0x77d820u: goto label_77d820;
        case 0x77d82cu: goto label_77d82c;
        case 0x77d83cu: goto label_77d83c;
        case 0x77d848u: goto label_77d848;
        case 0x77d858u: goto label_77d858;
        case 0x77d864u: goto label_77d864;
        case 0x77d870u: goto label_77d870;
        case 0x77d894u: goto label_77d894;
        case 0x77d8b0u: goto label_77d8b0;
        case 0x77d8c8u: goto label_77d8c8;
        case 0x77d8f0u: goto label_77d8f0;
        default: break;
    }

    ctx->pc = 0x77d7b0u;

    // 0x77d7b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x77d7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x77d7b4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x77d7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77d7b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x77d7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77d7bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77d7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d7c0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x77d7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x77d7c4: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x77d7c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x77d7c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x77d7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77d7cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x77d7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x77d7d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d7d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x77d7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77d7d8: 0x26530230  addiu       $s3, $s2, 0x230
    ctx->pc = 0x77d7d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 560));
    // 0x77d7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77d7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77d7e0: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x77D7E0u;
    SET_GPR_U32(ctx, 31, 0x77D7E8u);
    ctx->pc = 0x77D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D7E0u;
    // 0x77d7e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x77D7E0u, 0x77D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D7E8u;
label_77d7e8:
    // 0x77d7e8: 0x26510030  addiu       $s1, $s2, 0x30
    ctx->pc = 0x77d7e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x77d7ec: 0x8e45023c  lw          $a1, 0x23C($s2)
    ctx->pc = 0x77d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 572)));
    // 0x77d7f0: 0xc2061d4  jal         func_818750
    ctx->pc = 0x77D7F0u;
    SET_GPR_U32(ctx, 31, 0x77D7F8u);
    ctx->pc = 0x77D7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D7F0u;
    // 0x77d7f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x77D7F0u, 0x77D7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D7F8u;
label_77d7f8:
    // 0x77d7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d7fc: 0xc205f46  jal         func_817D18
    ctx->pc = 0x77D7FCu;
    SET_GPR_U32(ctx, 31, 0x77D804u);
    ctx->pc = 0x77D800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D7FCu;
    // 0x77d800: 0x3405c000  ori         $a1, $zero, 0xC000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x77D7FCu, 0x77D804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D804u;
label_77d804:
    // 0x77d804: 0x8e450234  lw          $a1, 0x234($s2)
    ctx->pc = 0x77d804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
    // 0x77d808: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x77D808u;
    SET_GPR_U32(ctx, 31, 0x77D810u);
    ctx->pc = 0x77D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D808u;
    // 0x77d80c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x77D808u, 0x77D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D810u;
label_77d810:
    // 0x77d810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d814: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x77D814u;
    SET_GPR_U32(ctx, 31, 0x77D81Cu);
    ctx->pc = 0x77D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D814u;
    // 0x77d818: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x77D814u, 0x77D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D81Cu;
label_77d81c:
    // 0x77d81c: 0x0  nop
    ctx->pc = 0x77d81cu;
    // NOP
label_77d820:
    // 0x77d820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d824: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x77D824u;
    SET_GPR_U32(ctx, 31, 0x77D82Cu);
    ctx->pc = 0x77D828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D824u;
    // 0x77d828: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x77D824u, 0x77D82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D82Cu;
label_77d82c:
    // 0x77d82c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x77d82cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x77d830: 0x8e45023c  lw          $a1, 0x23C($s2)
    ctx->pc = 0x77d830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 572)));
    // 0x77d834: 0xc2061d4  jal         func_818750
    ctx->pc = 0x77D834u;
    SET_GPR_U32(ctx, 31, 0x77D83Cu);
    ctx->pc = 0x77D838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D834u;
    // 0x77d838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818750u, 0x77D834u, 0x77D83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D83Cu;
label_77d83c:
    // 0x77d83c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d840: 0xc205f46  jal         func_817D18
    ctx->pc = 0x77D840u;
    SET_GPR_U32(ctx, 31, 0x77D848u);
    ctx->pc = 0x77D844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D840u;
    // 0x77d844: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x77D840u, 0x77D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D848u;
label_77d848:
    // 0x77d848: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x77d848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77d84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d850: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x77D850u;
    SET_GPR_U32(ctx, 31, 0x77D858u);
    ctx->pc = 0x77D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D850u;
    // 0x77d854: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x77D850u, 0x77D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D858u;
label_77d858:
    // 0x77d858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d85c: 0xc2062c6  jal         func_818B18
    ctx->pc = 0x77D85Cu;
    SET_GPR_U32(ctx, 31, 0x77D864u);
    ctx->pc = 0x77D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D85Cu;
    // 0x77d860: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B18u, 0x77D85Cu, 0x77D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D864u;
label_77d864:
    // 0x77d864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77d864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d868: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x77D868u;
    SET_GPR_U32(ctx, 31, 0x77D870u);
    ctx->pc = 0x77D86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D868u;
    // 0x77d86c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x77D868u, 0x77D870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D870u;
label_77d870:
    // 0x77d870: 0x2e820003  sltiu       $v0, $s4, 0x3
    ctx->pc = 0x77d870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x77d874: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x77D874u;
    {
        const bool branch_taken_0x77d874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D874u;
        // 0x77d878: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d874) {
            ctx->pc = 0x77D820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77d820;
        }
    }
    ctx->pc = 0x77D87Cu;
    // 0x77d87c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77d880: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x77d880u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x77d884: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x77D884u;
    {
        const bool branch_taken_0x77d884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D884u;
        // 0x77d888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d884) {
            ctx->pc = 0x77D89Cu;
            goto label_77d89c;
        }
    }
    ctx->pc = 0x77D88Cu;
    // 0x77d88c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x77D88Cu;
    SET_GPR_U32(ctx, 31, 0x77D894u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x77D88Cu, 0x77D894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D894u;
label_77d894:
    // 0x77d894: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x77D894u;
    {
        const bool branch_taken_0x77d894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D894u;
        // 0x77d898: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d894) {
            ctx->pc = 0x77D8A0u;
            goto label_77d8a0;
        }
    }
    ctx->pc = 0x77D89Cu;
label_77d89c:
    // 0x77d89c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x77d89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_77d8a0:
    // 0x77d8a0: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x77D8A0u;
    {
        const bool branch_taken_0x77d8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D8A0u;
        // 0x77d8a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d8a0) {
            ctx->pc = 0x77D8F4u;
            goto label_77d8f4;
        }
    }
    ctx->pc = 0x77D8A8u;
    // 0x77d8a8: 0xc11db18  jal         func_476C60
    ctx->pc = 0x77D8A8u;
    SET_GPR_U32(ctx, 31, 0x77D8B0u);
    ctx->pc = 0x77D8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D8A8u;
    // 0x77d8ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x77D8A8u, 0x77D8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D8B0u;
label_77d8b0:
    // 0x77d8b0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77D8B0u;
    {
        const bool branch_taken_0x77d8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D8B0u;
        // 0x77d8b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d8b0) {
            ctx->pc = 0x77D8F4u;
            goto label_77d8f4;
        }
    }
    ctx->pc = 0x77D8B8u;
    // 0x77d8b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x77d8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x77d8bc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x77d8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x77d8c0: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x77D8C0u;
    SET_GPR_U32(ctx, 31, 0x77D8C8u);
    ctx->pc = 0x77D8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D8C0u;
    // 0x77d8c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x77D8C0u, 0x77D8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D8C8u;
label_77d8c8:
    // 0x77d8c8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x77D8C8u;
    {
        const bool branch_taken_0x77d8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D8C8u;
        // 0x77d8cc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d8c8) {
            ctx->pc = 0x77D8F4u;
            goto label_77d8f4;
        }
    }
    ctx->pc = 0x77D8D0u;
    // 0x77d8d0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x77d8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x77d8d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x77d8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x77d8d8: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x77d8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x77d8dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77d8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77d8e0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x77d8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x77d8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77d8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d8e8: 0xc1daa98  jal         func_76AA60
    ctx->pc = 0x77D8E8u;
    SET_GPR_U32(ctx, 31, 0x77D8F0u);
    ctx->pc = 0x77D8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D8E8u;
    // 0x77d8ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AA60u, 0x77D8E8u, 0x77D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D8F0u;
label_77d8f0:
    // 0x77d8f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x77d8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_77d8f4:
    // 0x77d8f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77d8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77d8f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x77d8f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77d8fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x77d8fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77d900: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x77d900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77d904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77d904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77d908: 0x3e00008  jr          $ra
    ctx->pc = 0x77D908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D908u;
        // 0x77d90c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77D908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77D910u;
}
