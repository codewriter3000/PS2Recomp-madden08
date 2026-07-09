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

// Function: FUN_0069e4d0
// Address: 0x69e4d0 - 0x69e5a0
void FUN_0069e4d0_0x69e4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e4d0_0x69e4d0");
#endif

    switch (ctx->pc) {
        case 0x69e4e4u: goto label_69e4e4;
        case 0x69e4f8u: goto label_69e4f8;
        case 0x69e50cu: goto label_69e50c;
        case 0x69e520u: goto label_69e520;
        case 0x69e534u: goto label_69e534;
        case 0x69e548u: goto label_69e548;
        case 0x69e55cu: goto label_69e55c;
        case 0x69e58cu: goto label_69e58c;
        default: break;
    }

    ctx->pc = 0x69e4d0u;

    // 0x69e4d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69e4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69e4d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69e4d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69e4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69e4dc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E4DCu;
    SET_GPR_U32(ctx, 31, 0x69E4E4u);
    ctx->pc = 0x69E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E4DCu;
    // 0x69e4e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E4DCu, 0x69E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E4E4u;
label_69e4e4:
    // 0x69e4e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69e4e8: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x69E4E8u;
    {
        const bool branch_taken_0x69e4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e4e8) {
            ctx->pc = 0x69E4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E4E8u;
            // 0x69e4ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E4F0u;
    // 0x69e4f0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E4F0u;
    SET_GPR_U32(ctx, 31, 0x69E4F8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E4F0u, 0x69E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E4F8u;
label_69e4f8:
    // 0x69e4f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x69e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69e4fc: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x69E4FCu;
    {
        const bool branch_taken_0x69e4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e4fc) {
            ctx->pc = 0x69E500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E4FCu;
            // 0x69e500: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E504u;
    // 0x69e504: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E504u;
    SET_GPR_U32(ctx, 31, 0x69E50Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E504u, 0x69E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E50Cu;
label_69e50c:
    // 0x69e50c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x69e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69e510: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x69E510u;
    {
        const bool branch_taken_0x69e510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e510) {
            ctx->pc = 0x69E514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E510u;
            // 0x69e514: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E518u;
    // 0x69e518: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E518u;
    SET_GPR_U32(ctx, 31, 0x69E520u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E518u, 0x69E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E520u;
label_69e520:
    // 0x69e520: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x69e520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x69e524: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x69E524u;
    {
        const bool branch_taken_0x69e524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e524) {
            ctx->pc = 0x69E528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E524u;
            // 0x69e528: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E52Cu;
    // 0x69e52c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E52Cu;
    SET_GPR_U32(ctx, 31, 0x69E534u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E52Cu, 0x69E534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E534u;
label_69e534:
    // 0x69e534: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x69e534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x69e538: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x69E538u;
    {
        const bool branch_taken_0x69e538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e538) {
            ctx->pc = 0x69E53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E538u;
            // 0x69e53c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E540u;
    // 0x69e540: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E540u;
    SET_GPR_U32(ctx, 31, 0x69E548u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E540u, 0x69E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E548u;
label_69e548:
    // 0x69e548: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x69e548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x69e54c: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x69E54Cu;
    {
        const bool branch_taken_0x69e54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69e54c) {
            ctx->pc = 0x69E550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E54Cu;
            // 0x69e550: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E56Cu;
            goto label_69e56c;
        }
    }
    ctx->pc = 0x69E554u;
    // 0x69e554: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E554u;
    SET_GPR_U32(ctx, 31, 0x69E55Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E554u, 0x69E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E55Cu;
label_69e55c:
    // 0x69e55c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x69e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x69e560: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E560u;
    {
        const bool branch_taken_0x69e560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69E564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E560u;
        // 0x69e564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e560) {
            ctx->pc = 0x69E570u;
            goto label_69e570;
        }
    }
    ctx->pc = 0x69E568u;
    // 0x69e568: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x69e568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69e56c:
    // 0x69e56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69e570:
    // 0x69e570: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69E570u;
    {
        const bool branch_taken_0x69e570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E570u;
        // 0x69e574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e570) {
            ctx->pc = 0x69E590u;
            goto label_69e590;
        }
    }
    ctx->pc = 0x69E578u;
    // 0x69e578: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69e578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69e57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e580: 0x24a500f0  addiu       $a1, $a1, 0xF0
    ctx->pc = 0x69e580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 240));
    // 0x69e584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69E584u;
    SET_GPR_U32(ctx, 31, 0x69E58Cu);
    ctx->pc = 0x69E588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E584u;
    // 0x69e588: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69E584u, 0x69E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E58Cu;
label_69e58c:
    // 0x69e58c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x69e58cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_69e590:
    // 0x69e590: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69e590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69e594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e598: 0x3e00008  jr          $ra
    ctx->pc = 0x69E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E598u;
        // 0x69e59c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E5A0u;
}
