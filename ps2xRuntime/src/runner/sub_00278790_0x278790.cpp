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

// Function: sub_00278790
// Address: 0x278790 - 0x278810
void sub_00278790_0x278790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278790_0x278790");
#endif

    switch (ctx->pc) {
        case 0x2787d8u: goto label_2787d8;
        case 0x2787e8u: goto label_2787e8;
        case 0x2787f0u: goto label_2787f0;
        default: break;
    }

    ctx->pc = 0x278790u;

    // 0x278790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x278790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x278794: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x278794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278798: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x278798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27879c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x27879cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2787a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2787a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2787a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2787a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2787a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2787ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2787acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2787b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2787b4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2787b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2787b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2787b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787bc: 0x24a5dd10  addiu       $a1, $a1, -0x22F0
    ctx->pc = 0x2787bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958352));
    // 0x2787c0: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x2787c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x2787c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2787c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2787c8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2787c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2787cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2787ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2787D0u;
    SET_GPR_U32(ctx, 31, 0x2787D8u);
    ctx->pc = 0x2787D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2787D0u;
    // 0x2787d4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2787D0u, 0x2787D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787D8u;
label_2787d8:
    // 0x2787d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2787d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2787dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2787E0u;
    SET_GPR_U32(ctx, 31, 0x2787E8u);
    ctx->pc = 0x2787E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2787E0u;
    // 0x2787e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2787E0u, 0x2787E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787E8u;
label_2787e8:
    // 0x2787e8: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2787E8u;
    SET_GPR_U32(ctx, 31, 0x2787F0u);
    ctx->pc = 0x2787ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2787E8u;
    // 0x2787ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2787E8u, 0x2787F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2787F0u;
label_2787f0:
    // 0x2787f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2787f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2787f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2787f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2787f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2787f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2787fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2787fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278800: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x278800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278804: 0x3e00008  jr          $ra
    ctx->pc = 0x278804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278804u;
        // 0x278808: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27880Cu;
    // 0x27880c: 0x0  nop
    ctx->pc = 0x27880cu;
    // NOP
}
