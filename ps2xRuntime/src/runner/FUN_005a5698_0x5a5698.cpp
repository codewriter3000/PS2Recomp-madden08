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

// Function: FUN_005a5698
// Address: 0x5a5698 - 0x5a5700
void FUN_005a5698_0x5a5698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5698_0x5a5698");
#endif

    switch (ctx->pc) {
        case 0x5a56acu: goto label_5a56ac;
        case 0x5a56d8u: goto label_5a56d8;
        default: break;
    }

    ctx->pc = 0x5a5698u;

    // 0x5a5698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a5698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a569c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a569cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a56a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a56a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a56a4: 0xc1689d0  jal         func_5A2740
    ctx->pc = 0x5A56A4u;
    SET_GPR_U32(ctx, 31, 0x5A56ACu);
    ctx->pc = 0x5A56A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A56A4u;
    // 0x5a56a8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2740u, 0x5A56A4u, 0x5A56ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A56ACu;
label_5a56ac:
    // 0x5a56ac: 0x24031d68  addiu       $v1, $zero, 0x1D68
    ctx->pc = 0x5a56acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7528));
    // 0x5a56b0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5a56b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5a56b4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5a56b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a56b8: 0x2484e748  addiu       $a0, $a0, -0x18B8
    ctx->pc = 0x5a56b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960968));
    // 0x5a56bc: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x5a56bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a56c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a56c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a56c4: 0x24871cf0  addiu       $a3, $a0, 0x1CF0
    ctx->pc = 0x5a56c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 7408));
    // 0x5a56c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a56c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a56cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5a56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a56d0: 0xa0401d62  sb          $zero, 0x1D62($v0)
    ctx->pc = 0x5a56d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7522), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a56d4: 0x0  nop
    ctx->pc = 0x5a56d4u;
    // NOP
label_5a56d8:
    // 0x5a56d8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5a56d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5a56dc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x5a56dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5a56e0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x5a56e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x5a56e4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5a56e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a56e8: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x5a56e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a56ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A56ECu;
    {
        const bool branch_taken_0x5a56ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A56ECu;
        // 0x5a56f0: 0xa0680000  sb          $t0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a56ec) {
            ctx->pc = 0x5A56D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a56d8;
        }
    }
    ctx->pc = 0x5A56F4u;
    // 0x5a56f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a56f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a56f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A56F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A56F8u;
        // 0x5a56fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A56F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5700u;
}
