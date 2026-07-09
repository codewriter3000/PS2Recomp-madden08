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

// Function: FUN_002390c8
// Address: 0x2390c8 - 0x239128
void FUN_002390c8_0x2390c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002390c8_0x2390c8");
#endif

    switch (ctx->pc) {
        case 0x23910cu: goto label_23910c;
        case 0x23911cu: goto label_23911c;
        default: break;
    }

    ctx->pc = 0x2390c8u;

    // 0x2390c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2390c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2390cc: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x2390ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x2390d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2390d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2390d4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2390d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2390d8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2390D8u;
    {
        const bool branch_taken_0x2390d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2390DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2390D8u;
        // 0x2390dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2390d8) {
            ctx->pc = 0x23911Cu;
            goto label_23911c;
        }
    }
    ctx->pc = 0x2390E0u;
    // 0x2390e0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2390e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2390e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2390e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2390e8: 0x24429f80  addiu       $v0, $v0, -0x6080
    ctx->pc = 0x2390e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942592));
    // 0x2390ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2390ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2390f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2390f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2390f4: 0x800008  jr          $a0
    ctx->pc = 0x2390F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2390FCu: goto label_2390fc;
            case 0x239114u: goto label_239114;
            case 0x23911Cu: goto label_23911c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2390F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2390FCu;
label_2390fc:
    // 0x2390fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2390fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x239100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x239100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x239104: 0xc11b880  jal         func_46E200
    ctx->pc = 0x239104u;
    SET_GPR_U32(ctx, 31, 0x23910Cu);
    ctx->pc = 0x239108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239104u;
    // 0x239108: 0xaf82de18  sw          $v0, -0x21E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E200u, 0x239104u, 0x23910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23910Cu;
label_23910c:
    // 0x23910c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23910Cu;
    {
        const bool branch_taken_0x23910c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23910Cu;
        // 0x239110: 0xaf80de14  sw          $zero, -0x21EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23910c) {
            ctx->pc = 0x23911Cu;
            goto label_23911c;
        }
    }
    ctx->pc = 0x239114u;
label_239114:
    // 0x239114: 0xc08e2ca  jal         func_238B28
    ctx->pc = 0x239114u;
    SET_GPR_U32(ctx, 31, 0x23911Cu);
    ctx->pc = 0x238B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238B28u, 0x239114u, 0x23911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23911Cu;
label_23911c:
    // 0x23911c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23911cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239120: 0x3e00008  jr          $ra
    ctx->pc = 0x239120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239120u;
        // 0x239124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239128u;
}
