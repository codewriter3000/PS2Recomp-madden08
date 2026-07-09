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

// Function: FUN_006fe8b0
// Address: 0x6fe8b0 - 0x6fe8f4
void FUN_006fe8b0_0x6fe8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe8b0_0x6fe8b0");
#endif

    switch (ctx->pc) {
        case 0x6fe8b0u: goto label_6fe8b0;
        case 0x6fe8b4u: goto label_6fe8b4;
        case 0x6fe8b8u: goto label_6fe8b8;
        case 0x6fe8bcu: goto label_6fe8bc;
        case 0x6fe8c0u: goto label_6fe8c0;
        case 0x6fe8c4u: goto label_6fe8c4;
        case 0x6fe8c8u: goto label_6fe8c8;
        case 0x6fe8ccu: goto label_6fe8cc;
        case 0x6fe8d0u: goto label_6fe8d0;
        case 0x6fe8d4u: goto label_6fe8d4;
        case 0x6fe8d8u: goto label_6fe8d8;
        case 0x6fe8dcu: goto label_6fe8dc;
        case 0x6fe8e0u: goto label_6fe8e0;
        case 0x6fe8e4u: goto label_6fe8e4;
        case 0x6fe8e8u: goto label_6fe8e8;
        case 0x6fe8ecu: goto label_6fe8ec;
        case 0x6fe8f0u: goto label_6fe8f0;
        default: break;
    }

    ctx->pc = 0x6fe8b0u;

label_6fe8b0:
    // 0x6fe8b0: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe8b4:
    // 0x6fe8b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe8b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe8b8:
    // 0x6fe8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe8bc:
    // 0x6fe8bc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe8bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe8c0:
    // 0x6fe8c0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe8c4:
    if (ctx->pc == 0x6FE8C4u) {
        ctx->pc = 0x6FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8C0u;
        // 0x6fe8c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8C8u;
        goto label_6fe8c8;
    }
    ctx->pc = 0x6FE8C0u;
    {
        const bool branch_taken_0x6fe8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8C0u;
        // 0x6fe8c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe8c0) {
            ctx->pc = 0x6FE8E8u;
            goto label_6fe8e8;
        }
    }
    ctx->pc = 0x6FE8C8u;
label_6fe8c8:
    // 0x6fe8c8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe8cc:
    // 0x6fe8cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe8d0:
    // 0x6fe8d0: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe8d4:
    // 0x6fe8d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe8d8:
    // 0x6fe8d8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fe8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe8dc:
    // 0x6fe8dc: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6fe8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6fe8e0:
    // 0x6fe8e0: 0x40f809  jalr        $v0
label_6fe8e4:
    if (ctx->pc == 0x6FE8E4u) {
        ctx->pc = 0x6FE8E8u;
        goto label_6fe8e8;
    }
    ctx->pc = 0x6FE8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE8E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8E0u, 0x6FE8E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE8E8u;
label_6fe8e8:
    // 0x6fe8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe8ec:
    // 0x6fe8ec: 0x3e00008  jr          $ra
label_6fe8f0:
    if (ctx->pc == 0x6FE8F0u) {
        ctx->pc = 0x6FE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8ECu;
        // 0x6fe8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE8F4u;
        goto label_fallthrough_0x6fe8ec;
    }
    ctx->pc = 0x6FE8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE8ECu;
        // 0x6fe8f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe8ec:
    ctx->pc = 0x6FE8F4u;
}
