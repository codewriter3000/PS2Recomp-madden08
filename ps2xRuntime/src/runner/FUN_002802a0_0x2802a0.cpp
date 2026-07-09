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

// Function: FUN_002802a0
// Address: 0x2802a0 - 0x280318
void FUN_002802a0_0x2802a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002802a0_0x2802a0");
#endif

    switch (ctx->pc) {
        case 0x2802bcu: goto label_2802bc;
        default: break;
    }

    ctx->pc = 0x2802a0u;

    // 0x2802a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2802a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2802a4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2802a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2802a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2802a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2802ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2802acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2802b0: 0x24a52c40  addiu       $a1, $a1, 0x2C40
    ctx->pc = 0x2802b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11328));
    // 0x2802b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2802B4u;
    SET_GPR_U32(ctx, 31, 0x2802BCu);
    ctx->pc = 0x2802B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2802B4u;
    // 0x2802b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2802B4u, 0x2802BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2802BCu;
label_2802bc:
    // 0x2802bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2802bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2802c0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2802c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2802c4: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x2802c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x2802c8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2802C8u;
    {
        const bool branch_taken_0x2802c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2802CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2802C8u;
        // 0x2802cc: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2802c8) {
            ctx->pc = 0x280308u;
            goto label_280308;
        }
    }
    ctx->pc = 0x2802D0u;
    // 0x2802d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2802d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2802d4: 0x24422c70  addiu       $v0, $v0, 0x2C70
    ctx->pc = 0x2802d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11376));
    // 0x2802d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2802d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2802dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2802dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2802e0: 0x800008  jr          $a0
    ctx->pc = 0x2802E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2802E8u: goto label_2802e8;
            case 0x2802F0u: goto label_2802f0;
            case 0x2802F8u: goto label_2802f8;
            case 0x280300u: goto label_280300;
            case 0x280308u: goto label_280308;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2802E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2802E8u;
label_2802e8:
    // 0x2802e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2802E8u;
    {
        const bool branch_taken_0x2802e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2802ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2802E8u;
        // 0x2802ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2802e8) {
            ctx->pc = 0x280304u;
            goto label_280304;
        }
    }
    ctx->pc = 0x2802F0u;
label_2802f0:
    // 0x2802f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2802F0u;
    {
        const bool branch_taken_0x2802f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2802F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2802F0u;
        // 0x2802f4: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2802f0) {
            ctx->pc = 0x280304u;
            goto label_280304;
        }
    }
    ctx->pc = 0x2802F8u;
label_2802f8:
    // 0x2802f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2802F8u;
    {
        const bool branch_taken_0x2802f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2802FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2802F8u;
        // 0x2802fc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2802f8) {
            ctx->pc = 0x280304u;
            goto label_280304;
        }
    }
    ctx->pc = 0x280300u;
label_280300:
    // 0x280300: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x280300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_280304:
    // 0x280304: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x280304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_280308:
    // 0x280308: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x280308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28030c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28030cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x280310: 0x3e00008  jr          $ra
    ctx->pc = 0x280310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x280314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x280310u;
        // 0x280314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x280310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x280318u;
}
