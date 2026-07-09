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

// Function: FUN_002b5f00
// Address: 0x2b5f00 - 0x2b5f60
void FUN_002b5f00_0x2b5f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b5f00_0x2b5f00");
#endif

    switch (ctx->pc) {
        case 0x2b5f10u: goto label_2b5f10;
        case 0x2b5f28u: goto label_2b5f28;
        case 0x2b5f38u: goto label_2b5f38;
        case 0x2b5f4cu: goto label_2b5f4c;
        default: break;
    }

    ctx->pc = 0x2b5f00u;

    // 0x2b5f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b5f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b5f04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5f08: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B5F08u;
    SET_GPR_U32(ctx, 31, 0x2B5F10u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B5F08u, 0x2B5F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F10u;
label_2b5f10:
    // 0x2b5f10: 0xaf8202e0  sw          $v0, 0x2E0($gp)
    ctx->pc = 0x2b5f10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 736), GPR_U32(ctx, 2));
    // 0x2b5f14: 0xaf8002dc  sw          $zero, 0x2DC($gp)
    ctx->pc = 0x2b5f14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 732), GPR_U32(ctx, 0));
    // 0x2b5f18: 0xa38002e4  sb          $zero, 0x2E4($gp)
    ctx->pc = 0x2b5f18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 740), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b5f1c: 0xaf8002d8  sw          $zero, 0x2D8($gp)
    ctx->pc = 0x2b5f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 728), GPR_U32(ctx, 0));
    // 0x2b5f20: 0xc0ad794  jal         func_2B5E50
    ctx->pc = 0x2B5F20u;
    SET_GPR_U32(ctx, 31, 0x2B5F28u);
    ctx->pc = 0x2B5F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F20u;
    // 0x2b5f24: 0xaf8002d4  sw          $zero, 0x2D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 724), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E50u, 0x2B5F20u, 0x2B5F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F28u;
label_2b5f28:
    // 0x2b5f28: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b5f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b5f2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b5f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5f30: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B5F30u;
    SET_GPR_U32(ctx, 31, 0x2B5F38u);
    ctx->pc = 0x2B5F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F30u;
    // 0x2b5f34: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B5F30u, 0x2B5F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F38u;
label_2b5f38:
    // 0x2b5f38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B5F38u;
    {
        const bool branch_taken_0x2b5f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F38u;
        // 0x2b5f3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5f38) {
            ctx->pc = 0x2B5F54u;
            goto label_2b5f54;
        }
    }
    ctx->pc = 0x2B5F40u;
    // 0x2b5f40: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b5f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b5f44: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B5F44u;
    SET_GPR_U32(ctx, 31, 0x2B5F4Cu);
    ctx->pc = 0x2B5F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5F44u;
    // 0x2b5f48: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B5F44u, 0x2B5F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5F4Cu;
label_2b5f4c:
    // 0x2b5f4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b5f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b5f50: 0xa38302e4  sb          $v1, 0x2E4($gp)
    ctx->pc = 0x2b5f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 740), (uint8_t)GPR_U32(ctx, 3));
label_2b5f54:
    // 0x2b5f54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5f58: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5F58u;
        // 0x2b5f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5F60u;
}
