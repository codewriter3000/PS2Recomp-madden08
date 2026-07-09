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

// Function: FUN_005a19a8
// Address: 0x5a19a8 - 0x5a19f0
void FUN_005a19a8_0x5a19a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a19a8_0x5a19a8");
#endif

    switch (ctx->pc) {
        case 0x5a19e4u: goto label_5a19e4;
        default: break;
    }

    ctx->pc = 0x5a19a8u;

    // 0x5a19a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a19a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a19ac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5a19acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a19b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a19b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a19b4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5a19b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a19b8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a19b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a19bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5a19bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a19c0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A19C0u;
    {
        const bool branch_taken_0x5a19c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A19C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A19C0u;
        // 0x5a19c4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a19c0) {
            ctx->pc = 0x5A19DCu;
            goto label_5a19dc;
        }
    }
    ctx->pc = 0x5A19C8u;
    // 0x5a19c8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x5a19c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a19cc: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x5a19ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a19d0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x5a19d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x5a19d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A19D4u;
    {
        const bool branch_taken_0x5a19d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A19D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A19D4u;
        // 0x5a19d8: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a19d4) {
            ctx->pc = 0x5A19E4u;
            goto label_5a19e4;
        }
    }
    ctx->pc = 0x5A19DCu;
label_5a19dc:
    // 0x5a19dc: 0xc16d7fa  jal         func_5B5FE8
    ctx->pc = 0x5A19DCu;
    SET_GPR_U32(ctx, 31, 0x5A19E4u);
    ctx->pc = 0x5A19E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A19DCu;
    // 0x5a19e0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5FE8u, 0x5A19DCu, 0x5A19E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A19E4u;
label_5a19e4:
    // 0x5a19e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a19e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a19e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A19E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A19ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A19E8u;
        // 0x5a19ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A19E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A19F0u;
}
