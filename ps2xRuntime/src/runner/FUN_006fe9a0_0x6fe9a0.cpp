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

// Function: FUN_006fe9a0
// Address: 0x6fe9a0 - 0x6fe9e8
void FUN_006fe9a0_0x6fe9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe9a0_0x6fe9a0");
#endif

    switch (ctx->pc) {
        case 0x6fe9a0u: goto label_6fe9a0;
        case 0x6fe9a4u: goto label_6fe9a4;
        case 0x6fe9a8u: goto label_6fe9a8;
        case 0x6fe9acu: goto label_6fe9ac;
        case 0x6fe9b0u: goto label_6fe9b0;
        case 0x6fe9b4u: goto label_6fe9b4;
        case 0x6fe9b8u: goto label_6fe9b8;
        case 0x6fe9bcu: goto label_6fe9bc;
        case 0x6fe9c0u: goto label_6fe9c0;
        case 0x6fe9c4u: goto label_6fe9c4;
        case 0x6fe9c8u: goto label_6fe9c8;
        case 0x6fe9ccu: goto label_6fe9cc;
        case 0x6fe9d0u: goto label_6fe9d0;
        case 0x6fe9d4u: goto label_6fe9d4;
        case 0x6fe9d8u: goto label_6fe9d8;
        case 0x6fe9dcu: goto label_6fe9dc;
        case 0x6fe9e0u: goto label_6fe9e0;
        case 0x6fe9e4u: goto label_6fe9e4;
        default: break;
    }

    ctx->pc = 0x6fe9a0u;

label_6fe9a0:
    // 0x6fe9a0: 0x8f83c84c  lw          $v1, -0x37B4($gp)
    ctx->pc = 0x6fe9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953036)));
label_6fe9a4:
    // 0x6fe9a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe9a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe9a8:
    // 0x6fe9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe9ac:
    // 0x6fe9ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fe9acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fe9b0:
    // 0x6fe9b0: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6fe9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6fe9b4:
    // 0x6fe9b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6fe9b8:
    if (ctx->pc == 0x6FE9B8u) {
        ctx->pc = 0x6FE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9B4u;
        // 0x6fe9b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE9BCu;
        goto label_6fe9bc;
    }
    ctx->pc = 0x6FE9B4u;
    {
        const bool branch_taken_0x6fe9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9B4u;
        // 0x6fe9b8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe9b4) {
            ctx->pc = 0x6FE9DCu;
            goto label_6fe9dc;
        }
    }
    ctx->pc = 0x6FE9BCu;
label_6fe9bc:
    // 0x6fe9bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe9c0:
    // 0x6fe9c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe9c4:
    // 0x6fe9c4: 0x2442e0f0  addiu       $v0, $v0, -0x1F10
    ctx->pc = 0x6fe9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959344));
label_6fe9c8:
    // 0x6fe9c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe9cc:
    // 0x6fe9cc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6fe9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe9d0:
    // 0x6fe9d0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6fe9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6fe9d4:
    // 0x6fe9d4: 0x40f809  jalr        $v0
label_6fe9d8:
    if (ctx->pc == 0x6FE9D8u) {
        ctx->pc = 0x6FE9DCu;
        goto label_6fe9dc;
    }
    ctx->pc = 0x6FE9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE9DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE9D4u, 0x6FE9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE9DCu;
label_6fe9dc:
    // 0x6fe9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe9e0:
    // 0x6fe9e0: 0x3e00008  jr          $ra
label_6fe9e4:
    if (ctx->pc == 0x6FE9E4u) {
        ctx->pc = 0x6FE9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9E0u;
        // 0x6fe9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE9E8u;
        goto label_fallthrough_0x6fe9e0;
    }
    ctx->pc = 0x6FE9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE9E0u;
        // 0x6fe9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe9e0:
    ctx->pc = 0x6FE9E8u;
}
