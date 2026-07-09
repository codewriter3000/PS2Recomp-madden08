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

// Function: FUN_002b32c0
// Address: 0x2b32c0 - 0x2b3328
void FUN_002b32c0_0x2b32c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b32c0_0x2b32c0");
#endif

    switch (ctx->pc) {
        case 0x2b32e8u: goto label_2b32e8;
        case 0x2b3310u: goto label_2b3310;
        default: break;
    }

    ctx->pc = 0x2b32c0u;

    // 0x2b32c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b32c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b32c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b32c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b32c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b32c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b32cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b32ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b32d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2b32d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2b32d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b32d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b32d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2b32d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b32dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b32dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b32e0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B32E0u;
    SET_GPR_U32(ctx, 31, 0x2B32E8u);
    ctx->pc = 0x2B32E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B32E0u;
    // 0x2b32e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B32E0u, 0x2B32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B32E8u;
label_2b32e8:
    // 0x2b32e8: 0x118900  sll         $s1, $s1, 4
    ctx->pc = 0x2b32e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x2b32ec: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2b32ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2b32f0: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b32f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b32f4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x2b32f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2b32f8: 0x24632980  addiu       $v1, $v1, 0x2980
    ctx->pc = 0x2b32f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10624));
    // 0x2b32fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b32fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3300: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2b3300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2b3304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b3304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3308: 0xc07b81c  jal         func_1EE070
    ctx->pc = 0x2B3308u;
    SET_GPR_U32(ctx, 31, 0x2B3310u);
    ctx->pc = 0x2B330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3308u;
    // 0x2b330c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE070u, 0x2B3308u, 0x2B3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3310u;
label_2b3310:
    // 0x2b3310: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2b3310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3314: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b3314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3318: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2b3318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b331c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b331cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3320: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3320u;
        // 0x2b3324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3328u;
}
