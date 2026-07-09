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

// Function: FUN_002a5820
// Address: 0x2a5820 - 0x2a58a8
void FUN_002a5820_0x2a5820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a5820_0x2a5820");
#endif

    switch (ctx->pc) {
        case 0x2a583cu: goto label_2a583c;
        case 0x2a584cu: goto label_2a584c;
        case 0x2a5860u: goto label_2a5860;
        case 0x2a5878u: goto label_2a5878;
        case 0x2a588cu: goto label_2a588c;
        case 0x2a589cu: goto label_2a589c;
        default: break;
    }

    ctx->pc = 0x2a5820u;

    // 0x2a5820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a5820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a5824: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a5824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5828: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a582c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a582cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a5830: 0x2786ff5c  addiu       $a2, $gp, -0xA4
    ctx->pc = 0x2a5830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294967132));
    // 0x2a5834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A5834u;
    SET_GPR_U32(ctx, 31, 0x2A583Cu);
    ctx->pc = 0x2A5838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5834u;
    // 0x2a5838: 0x24a5d6c8  addiu       $a1, $a1, -0x2938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A5834u, 0x2A583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A583Cu;
label_2a583c:
    // 0x2a583c: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x2a583cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x2a5840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5844: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2A5844u;
    SET_GPR_U32(ctx, 31, 0x2A584Cu);
    ctx->pc = 0x2A5848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5844u;
    // 0x2a5848: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2A5844u, 0x2A584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A584Cu;
label_2a584c:
    // 0x2a584c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A584Cu;
    {
        const bool branch_taken_0x2a584c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A584Cu;
        // 0x2a5850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a584c) {
            ctx->pc = 0x2A5868u;
            goto label_2a5868;
        }
    }
    ctx->pc = 0x2A5854u;
    // 0x2a5854: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x2a5854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x2a5858: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2A5858u;
    SET_GPR_U32(ctx, 31, 0x2A5860u);
    ctx->pc = 0x2A585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5858u;
    // 0x2a585c: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2A5858u, 0x2A5860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5860u;
label_2a5860:
    // 0x2a5860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a5860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5864: 0xa383ff71  sb          $v1, -0x8F($gp)
    ctx->pc = 0x2a5864u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967153), (uint8_t)GPR_U32(ctx, 3));
label_2a5868:
    // 0x2a5868: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x2a5868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x2a586c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5870: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2A5870u;
    SET_GPR_U32(ctx, 31, 0x2A5878u);
    ctx->pc = 0x2A5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5870u;
    // 0x2a5874: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2A5870u, 0x2A5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5878u;
label_2a5878:
    // 0x2a5878: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5878u;
    {
        const bool branch_taken_0x2a5878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5878u;
        // 0x2a587c: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5878) {
            ctx->pc = 0x2A5894u;
            goto label_2a5894;
        }
    }
    ctx->pc = 0x2A5880u;
    // 0x2a5880: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a5880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5884: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2A5884u;
    SET_GPR_U32(ctx, 31, 0x2A588Cu);
    ctx->pc = 0x2A5888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5884u;
    // 0x2a5888: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2A5884u, 0x2A588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A588Cu;
label_2a588c:
    // 0x2a588c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a588cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5890: 0xa383ff70  sb          $v1, -0x90($gp)
    ctx->pc = 0x2a5890u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967152), (uint8_t)GPR_U32(ctx, 3));
label_2a5894:
    // 0x2a5894: 0xc0a9650  jal         func_2A5940
    ctx->pc = 0x2A5894u;
    SET_GPR_U32(ctx, 31, 0x2A589Cu);
    ctx->pc = 0x2A5940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5940u, 0x2A5894u, 0x2A589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A589Cu;
label_2a589c:
    // 0x2a589c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a589cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a58a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A58A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A58A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58A0u;
        // 0x2a58a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A58A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A58A8u;
}
