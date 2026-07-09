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

// Function: FUN_006e0810
// Address: 0x6e0810 - 0x6e08d8
void FUN_006e0810_0x6e0810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0810_0x6e0810");
#endif

    switch (ctx->pc) {
        case 0x6e0844u: goto label_6e0844;
        case 0x6e0874u: goto label_6e0874;
        case 0x6e0890u: goto label_6e0890;
        case 0x6e08acu: goto label_6e08ac;
        default: break;
    }

    ctx->pc = 0x6e0810u;

    // 0x6e0810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e0810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e0814: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e0814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e0818: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e0818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e081c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e081cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0820: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6e0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6e0824: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e0824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0828: 0x480001b  bltz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E0828u;
    {
        const bool branch_taken_0x6e0828 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6E082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0828u;
        // 0x6e082c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0828) {
            ctx->pc = 0x6E0898u;
            goto label_6e0898;
        }
    }
    ctx->pc = 0x6E0830u;
    // 0x6e0830: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0834: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E0834u;
    {
        const bool branch_taken_0x6e0834 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0834u;
        // 0x6e0838: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0834) {
            ctx->pc = 0x6E089Cu;
            goto label_6e089c;
        }
    }
    ctx->pc = 0x6E083Cu;
    // 0x6e083c: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E083Cu;
    SET_GPR_U32(ctx, 31, 0x6E0844u);
    ctx->pc = 0x6E0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E083Cu;
    // 0x6e0840: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E083Cu, 0x6E0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0844u;
label_6e0844:
    // 0x6e0844: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e0844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e0848: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x6e0848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6e084c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6e084cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0850: 0x2442d540  addiu       $v0, $v0, -0x2AC0
    ctx->pc = 0x6e0850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956352));
    // 0x6e0854: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x6e0854u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x86D548u));
    // 0x6e0858: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E0858u;
    {
        const bool branch_taken_0x6e0858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0858u;
        // 0x6e085c: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0858) {
            ctx->pc = 0x6E087Cu;
            goto label_6e087c;
        }
    }
    ctx->pc = 0x6E0860u;
    // 0x6e0860: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e0864: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0868: 0x24a59aa0  addiu       $a1, $a1, -0x6560
    ctx->pc = 0x6e0868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941344));
    // 0x6e086c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E086Cu;
    SET_GPR_U32(ctx, 31, 0x6E0874u);
    ctx->pc = 0x6E0870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E086Cu;
    // 0x6e0870: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E086Cu, 0x6E0874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0874u;
label_6e0874:
    // 0x6e0874: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6E0874u;
    {
        const bool branch_taken_0x6e0874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0874u;
        // 0x6e0878: 0x2643d540  addiu       $v1, $s2, -0x2AC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0874) {
            ctx->pc = 0x6E08B4u;
            goto label_6e08b4;
        }
    }
    ctx->pc = 0x6E087Cu;
label_6e087c:
    // 0x6e087c: 0x90470008  lbu         $a3, 0x8($v0)
    ctx->pc = 0x6e087cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6e0880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0884: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e0884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0888: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E0888u;
    SET_GPR_U32(ctx, 31, 0x6E0890u);
    ctx->pc = 0x6E088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0888u;
    // 0x6e088c: 0x24c69a58  addiu       $a2, $a2, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E0888u, 0x6E0890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0890u;
label_6e0890:
    // 0x6e0890: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E0890u;
    {
        const bool branch_taken_0x6e0890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0890u;
        // 0x6e0894: 0x2643d540  addiu       $v1, $s2, -0x2AC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0890) {
            ctx->pc = 0x6E08B4u;
            goto label_6e08b4;
        }
    }
    ctx->pc = 0x6E0898u;
label_6e0898:
    // 0x6e0898: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0898u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6e089c:
    // 0x6e089c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e089cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e08a0: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e08a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e08a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E08A4u;
    SET_GPR_U32(ctx, 31, 0x6E08ACu);
    ctx->pc = 0x6E08A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E08A4u;
    // 0x6e08a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E08A4u, 0x6E08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E08ACu;
label_6e08ac:
    // 0x6e08ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E08ACu;
    {
        const bool branch_taken_0x6e08ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E08ACu;
        // 0x6e08b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e08ac) {
            ctx->pc = 0x6E08C0u;
            goto label_6e08c0;
        }
    }
    ctx->pc = 0x6E08B4u;
label_6e08b4:
    // 0x6e08b4: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x6e08b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6e08b8: 0x3842007f  xori        $v0, $v0, 0x7F
    ctx->pc = 0x6e08b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)127);
    // 0x6e08bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6e08bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6e08c0:
    // 0x6e08c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e08c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e08c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e08c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e08c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6e08c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e08cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e08ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e08d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E08D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E08D0u;
        // 0x6e08d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E08D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E08D8u;
}
