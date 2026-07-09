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

// Function: FUN_00260918
// Address: 0x260918 - 0x260968
void FUN_00260918_0x260918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00260918_0x260918");
#endif

    switch (ctx->pc) {
        case 0x260930u: goto label_260930;
        case 0x260944u: goto label_260944;
        case 0x260954u: goto label_260954;
        case 0x26095cu: goto label_26095c;
        default: break;
    }

    ctx->pc = 0x260918u;

    // 0x260918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26091c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x26091cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x260920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x260924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260928: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x260928u;
    SET_GPR_U32(ctx, 31, 0x260930u);
    ctx->pc = 0x26092Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260928u;
    // 0x26092c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x260928u, 0x260930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260930u;
label_260930:
    // 0x260930: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260930u;
    {
        const bool branch_taken_0x260930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260930u;
        // 0x260934: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260930) {
            ctx->pc = 0x26094Cu;
            goto label_26094c;
        }
    }
    ctx->pc = 0x260938u;
    // 0x260938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26093c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x26093Cu;
    SET_GPR_U32(ctx, 31, 0x260944u);
    ctx->pc = 0x260940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26093Cu;
    // 0x260940: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x26093Cu, 0x260944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260944u;
label_260944:
    // 0x260944: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x260944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260948: 0xa383ebac  sb          $v1, -0x1454($gp)
    ctx->pc = 0x260948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962092), (uint8_t)GPR_U32(ctx, 3));
label_26094c:
    // 0x26094c: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x26094Cu;
    SET_GPR_U32(ctx, 31, 0x260954u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x26094Cu, 0x260954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260954u;
label_260954:
    // 0x260954: 0xc098874  jal         func_2621D0
    ctx->pc = 0x260954u;
    SET_GPR_U32(ctx, 31, 0x26095Cu);
    ctx->pc = 0x260958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260954u;
    // 0x260958: 0xa782eb9c  sh          $v0, -0x1464($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962076), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2621D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2621D0u, 0x260954u, 0x26095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26095Cu;
label_26095c:
    // 0x26095c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26095cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260960: 0x3e00008  jr          $ra
    ctx->pc = 0x260960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260960u;
        // 0x260964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260968u;
}
