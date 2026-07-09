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

// Function: FUN_002b62b0
// Address: 0x2b62b0 - 0x2b62f8
void FUN_002b62b0_0x2b62b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b62b0_0x2b62b0");
#endif

    switch (ctx->pc) {
        case 0x2b62ccu: goto label_2b62cc;
        case 0x2b62e4u: goto label_2b62e4;
        case 0x2b62ecu: goto label_2b62ec;
        default: break;
    }

    ctx->pc = 0x2b62b0u;

    // 0x2b62b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b62b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b62b4: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B62B4u;
    {
        const bool branch_taken_0x2b62b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62B4u;
        // 0x2b62b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62b4) {
            ctx->pc = 0x2B62ECu;
            goto label_2b62ec;
        }
    }
    ctx->pc = 0x2B62BCu;
    // 0x2b62bc: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x2b62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b62c0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b62c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b62c4: 0xc0ad910  jal         func_2B6440
    ctx->pc = 0x2B62C4u;
    SET_GPR_U32(ctx, 31, 0x2B62CCu);
    ctx->pc = 0x2B62C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B62C4u;
    // 0x2b62c8: 0xa462636c  sh          $v0, 0x636C($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 25452), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6440u, 0x2B62C4u, 0x2B62CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B62CCu;
label_2b62cc:
    // 0x2b62cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b62ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b62d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b62d4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B62D4u;
    {
        const bool branch_taken_0x2b62d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62D4u;
        // 0x2b62d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b62d4) {
            ctx->pc = 0x2B62F0u;
            goto label_2b62f0;
        }
    }
    ctx->pc = 0x2B62DCu;
    // 0x2b62dc: 0xc0810de  jal         func_204378
    ctx->pc = 0x2B62DCu;
    SET_GPR_U32(ctx, 31, 0x2B62E4u);
    ctx->pc = 0x2B62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B62DCu;
    // 0x2b62e0: 0x8f8402e0  lw          $a0, 0x2E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 736)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204378u, 0x2B62DCu, 0x2B62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B62E4u;
label_2b62e4:
    // 0x2b62e4: 0xc0ad710  jal         func_2B5C40
    ctx->pc = 0x2B62E4u;
    SET_GPR_U32(ctx, 31, 0x2B62ECu);
    ctx->pc = 0x2B5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5C40u, 0x2B62E4u, 0x2B62ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B62ECu;
label_2b62ec:
    // 0x2b62ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b62ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b62f0:
    // 0x2b62f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B62F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B62F0u;
        // 0x2b62f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B62F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B62F8u;
}
