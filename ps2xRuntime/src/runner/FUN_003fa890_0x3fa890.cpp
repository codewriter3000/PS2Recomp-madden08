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

// Function: FUN_003fa890
// Address: 0x3fa890 - 0x3fa8e8
void FUN_003fa890_0x3fa890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa890_0x3fa890");
#endif

    switch (ctx->pc) {
        case 0x3fa8ccu: goto label_3fa8cc;
        default: break;
    }

    ctx->pc = 0x3fa890u;

    // 0x3fa890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fa890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fa894: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3fa894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa898: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fa898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fa89c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3fa89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa8a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa8a8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x3fa8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x3fa8ac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3fa8acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3fa8b0: 0x8e0206e8  lw          $v0, 0x6E8($s0)
    ctx->pc = 0x3fa8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1768)));
    // 0x3fa8b4: 0x24c621c8  addiu       $a2, $a2, 0x21C8
    ctx->pc = 0x3fa8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8648));
    // 0x3fa8b8: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3fa8b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa8bc: 0x24440748  addiu       $a0, $v0, 0x748
    ctx->pc = 0x3fa8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1864));
    // 0x3fa8c0: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x3fa8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3fa8c4: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FA8C4u;
    SET_GPR_U32(ctx, 31, 0x3FA8CCu);
    ctx->pc = 0x3FA8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA8C4u;
    // 0x3fa8c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FA8C4u, 0x3FA8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA8CCu;
label_3fa8cc:
    // 0x3fa8cc: 0x8e0306e8  lw          $v1, 0x6E8($s0)
    ctx->pc = 0x3fa8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1768)));
    // 0x3fa8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fa8d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fa8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fa8d8: 0xae0306e8  sw          $v1, 0x6E8($s0)
    ctx->pc = 0x3fa8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1768), GPR_U32(ctx, 3));
    // 0x3fa8dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fa8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fa8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA8E0u;
        // 0x3fa8e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA8E8u;
}
