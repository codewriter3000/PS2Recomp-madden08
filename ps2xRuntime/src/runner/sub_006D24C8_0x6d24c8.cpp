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

// Function: sub_006D24C8
// Address: 0x6d24c8 - 0x6d2530
void sub_006D24C8_0x6d24c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D24C8_0x6d24c8");
#endif

    switch (ctx->pc) {
        case 0x6d24ecu: goto label_6d24ec;
        default: break;
    }

    ctx->pc = 0x6d24c8u;

    // 0x6d24c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d24c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d24cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d24ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d24d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d24d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d24d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d24d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d24d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6d24d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d24dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d24dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d24e0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d24e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d24e4: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D24E4u;
    SET_GPR_U32(ctx, 31, 0x6D24ECu);
    ctx->pc = 0x6D24E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D24E4u;
    // 0x6d24e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D24E4u, 0x6D24ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D24ECu;
label_6d24ec:
    // 0x6d24ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d24f0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6d24f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6d24f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d24f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d24f8: 0x8c444338  lw          $a0, 0x4338($v0)
    ctx->pc = 0x6d24f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x6d24fc: 0x54900004  bnel        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D24FCu;
    {
        const bool branch_taken_0x6d24fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x6d24fc) {
            ctx->pc = 0x6D2500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D24FCu;
            // 0x6d2500: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2510u;
            goto label_6d2510;
        }
    }
    ctx->pc = 0x6D2504u;
    // 0x6d2504: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6d2504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d2508: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6D2508u;
    {
        const bool branch_taken_0x6d2508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2508u;
        // 0x6d250c: 0x10180a  movz        $v1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2508) {
            ctx->pc = 0x6D2518u;
            goto label_6d2518;
        }
    }
    ctx->pc = 0x6D2510u;
label_6d2510:
    // 0x6d2510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d2510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2514: 0x50180a  movz        $v1, $v0, $s0
    ctx->pc = 0x6d2514u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_6d2518:
    // 0x6d2518: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d2518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d251c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6d251cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d2520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2524: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2524u;
        // 0x6d2528: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D252Cu;
    // 0x6d252c: 0x0  nop
    ctx->pc = 0x6d252cu;
    // NOP
}
