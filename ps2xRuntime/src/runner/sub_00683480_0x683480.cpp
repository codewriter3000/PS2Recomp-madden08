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

// Function: sub_00683480
// Address: 0x683480 - 0x683538
void sub_00683480_0x683480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683480_0x683480");
#endif

    switch (ctx->pc) {
        case 0x683494u: goto label_683494;
        case 0x683508u: goto label_683508;
        case 0x683510u: goto label_683510;
        default: break;
    }

    ctx->pc = 0x683480u;

    // 0x683480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x683480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x683484: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x683484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x683488: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x683488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x68348c: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x68348Cu;
    SET_GPR_U32(ctx, 31, 0x683494u);
    ctx->pc = 0x683490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68348Cu;
    // 0x683490: 0x2410001f  addiu       $s0, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x68348Cu, 0x683494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683494u;
label_683494:
    // 0x683494: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x683494u;
    {
        const bool branch_taken_0x683494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683494u;
        // 0x683498: 0x8f82a698  lw          $v0, -0x5968($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683494) {
            ctx->pc = 0x683520u;
            goto label_683520;
        }
    }
    ctx->pc = 0x68349Cu;
    // 0x68349c: 0x54500020  bnel        $v0, $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x68349Cu;
    {
        const bool branch_taken_0x68349c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x68349c) {
            ctx->pc = 0x6834A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68349Cu;
            // 0x6834a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x683520u;
            goto label_683520;
        }
    }
    ctx->pc = 0x6834A4u;
    // 0x6834a4: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x6834a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
    // 0x6834a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6834a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6834ac: 0x34424f4d  ori         $v0, $v0, 0x4F4D
    ctx->pc = 0x6834acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20301);
    // 0x6834b0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6834b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6834b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6834b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6834b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6834b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6834bc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6834bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6834c0: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x6834c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6834c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6834c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6834c8: 0x3c025059  lui         $v0, 0x5059
    ctx->pc = 0x6834c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20569 << 16));
    // 0x6834cc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6834ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6834d0: 0x3442544d  ori         $v0, $v0, 0x544D
    ctx->pc = 0x6834d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21581);
    // 0x6834d4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6834d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6834d8: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6834d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6834dc: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x6834dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x6834e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6834e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6834e4: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x6834e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x6834e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6834e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6834ec: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6834ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6834f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6834f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6834f4: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x6834f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x6834f8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6834f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6834fc: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x6834fcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x683500: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x683500u;
    SET_GPR_U32(ctx, 31, 0x683508u);
    ctx->pc = 0x683504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683500u;
    // 0x683504: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x683500u, 0x683508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683508u;
label_683508:
    // 0x683508: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x683508u;
    SET_GPR_U32(ctx, 31, 0x683510u);
    ctx->pc = 0x68350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683508u;
    // 0x68350c: 0x8fb00020  lw          $s0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x683508u, 0x683510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683510u;
label_683510:
    // 0x683510: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x683510u;
    {
        const bool branch_taken_0x683510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x683510) {
            ctx->pc = 0x683514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683510u;
            // 0x683514: 0xaf90a698  sw          $s0, -0x5968($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294944408), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x683520u;
            goto label_683520;
        }
    }
    ctx->pc = 0x683518u;
    // 0x683518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x683518u;
    {
        const bool branch_taken_0x683518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683518u;
        // 0x68351c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683518) {
            ctx->pc = 0x683524u;
            goto label_683524;
        }
    }
    ctx->pc = 0x683520u;
label_683520:
    // 0x683520: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x683520u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_683524:
    // 0x683524: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x683524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x683528: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x683528u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68352c: 0x3e00008  jr          $ra
    ctx->pc = 0x68352Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68352Cu;
        // 0x683530: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68352Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683534u;
    // 0x683534: 0x0  nop
    ctx->pc = 0x683534u;
    // NOP
}
