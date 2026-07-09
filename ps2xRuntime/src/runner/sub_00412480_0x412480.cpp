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

// Function: sub_00412480
// Address: 0x412480 - 0x412558
void sub_00412480_0x412480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412480_0x412480");
#endif

    switch (ctx->pc) {
        case 0x4124a4u: goto label_4124a4;
        case 0x4124b0u: goto label_4124b0;
        case 0x4124c8u: goto label_4124c8;
        case 0x4124e4u: goto label_4124e4;
        case 0x412524u: goto label_412524;
        case 0x41252cu: goto label_41252c;
        case 0x41253cu: goto label_41253c;
        default: break;
    }

    ctx->pc = 0x412480u;

    // 0x412480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x412480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x412484: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x412484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x412488: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x412488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41248c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x41248cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412490: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x412490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x412494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x412494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412498: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x412498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x41249c: 0xc104380  jal         func_410E00
    ctx->pc = 0x41249Cu;
    SET_GPR_U32(ctx, 31, 0x4124A4u);
    ctx->pc = 0x4124A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41249Cu;
    // 0x4124a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x41249Cu, 0x4124A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4124A4u;
label_4124a4:
    // 0x4124a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4124a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4124a8: 0xc104912  jal         func_412448
    ctx->pc = 0x4124A8u;
    SET_GPR_U32(ctx, 31, 0x4124B0u);
    ctx->pc = 0x4124ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4124A8u;
    // 0x4124ac: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412448u, 0x4124A8u, 0x4124B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4124B0u;
label_4124b0:
    // 0x4124b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4124B0u;
    {
        const bool branch_taken_0x4124b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4124B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4124B0u;
        // 0x4124b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4124b0) {
            ctx->pc = 0x4124D0u;
            goto label_4124d0;
        }
    }
    ctx->pc = 0x4124B8u;
    // 0x4124b8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4124b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4124bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4124bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4124c0: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x4124C0u;
    SET_GPR_U32(ctx, 31, 0x4124C8u);
    ctx->pc = 0x4124C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4124C0u;
    // 0x4124c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x4124C0u, 0x4124C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4124C8u;
label_4124c8:
    // 0x4124c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4124C8u;
    {
        const bool branch_taken_0x4124c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4124CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4124C8u;
        // 0x4124cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4124c8) {
            ctx->pc = 0x412530u;
            goto label_412530;
        }
    }
    ctx->pc = 0x4124D0u;
label_4124d0:
    // 0x4124d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4124d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4124d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4124d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4124d8: 0x24a54b90  addiu       $a1, $a1, 0x4B90
    ctx->pc = 0x4124d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19344));
    // 0x4124dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4124DCu;
    SET_GPR_U32(ctx, 31, 0x4124E4u);
    ctx->pc = 0x4124E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4124DCu;
    // 0x4124e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4124DCu, 0x4124E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4124E4u;
label_4124e4:
    // 0x4124e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4124e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4124e8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4124E8u;
    {
        const bool branch_taken_0x4124e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4124ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4124E8u;
        // 0x4124ec: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4124e8) {
            ctx->pc = 0x412508u;
            goto label_412508;
        }
    }
    ctx->pc = 0x4124F0u;
    // 0x4124f0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4124F0u;
    {
        const bool branch_taken_0x4124f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4124F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4124F0u;
        // 0x4124f4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4124f0) {
            ctx->pc = 0x412508u;
            goto label_412508;
        }
    }
    ctx->pc = 0x4124F8u;
    // 0x4124f8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4124F8u;
    {
        const bool branch_taken_0x4124f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4124FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4124F8u;
        // 0x4124fc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4124f8) {
            ctx->pc = 0x412508u;
            goto label_412508;
        }
    }
    ctx->pc = 0x412500u;
    // 0x412500: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x412500u;
    {
        const bool branch_taken_0x412500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x412504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412500u;
        // 0x412504: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412500) {
            ctx->pc = 0x412524u;
            goto label_412524;
        }
    }
    ctx->pc = 0x412508u;
label_412508:
    // 0x412508: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x412508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41250c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41250cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412510: 0x24a54c68  addiu       $a1, $a1, 0x4C68
    ctx->pc = 0x412510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19560));
    // 0x412514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412518: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x412518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41251c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41251Cu;
    SET_GPR_U32(ctx, 31, 0x412524u);
    ctx->pc = 0x412520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41251Cu;
    // 0x412520: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41251Cu, 0x412524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412524u;
label_412524:
    // 0x412524: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412524u;
    SET_GPR_U32(ctx, 31, 0x41252Cu);
    ctx->pc = 0x412528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412524u;
    // 0x412528: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412524u, 0x41252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41252Cu;
label_41252c:
    // 0x41252c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41252cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_412530:
    // 0x412530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x412530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412534: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x412534u;
    SET_GPR_U32(ctx, 31, 0x41253Cu);
    ctx->pc = 0x412538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412534u;
    // 0x412538: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x412534u, 0x41253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41253Cu;
label_41253c:
    // 0x41253c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41253cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x412540: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x412540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x412544: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x412544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412548: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x412548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41254c: 0x3e00008  jr          $ra
    ctx->pc = 0x41254Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41254Cu;
        // 0x412550: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412554u;
    // 0x412554: 0x0  nop
    ctx->pc = 0x412554u;
    // NOP
}
