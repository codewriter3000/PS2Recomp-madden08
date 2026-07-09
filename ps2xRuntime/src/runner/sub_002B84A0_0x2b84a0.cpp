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

// Function: sub_002B84A0
// Address: 0x2b84a0 - 0x2b8528
void sub_002B84A0_0x2b84a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B84A0_0x2b84a0");
#endif

    switch (ctx->pc) {
        case 0x2b84ccu: goto label_2b84cc;
        case 0x2b8500u: goto label_2b8500;
        case 0x2b8510u: goto label_2b8510;
        default: break;
    }

    ctx->pc = 0x2b84a0u;

    // 0x2b84a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b84a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b84a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b84a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b84a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b84a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b84ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b84acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b84b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b84b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b84b4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B84B4u;
    {
        const bool branch_taken_0x2b84b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B84B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B84B4u;
        // 0x2b84b8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b84b4) {
            ctx->pc = 0x2B84D4u;
            goto label_2b84d4;
        }
    }
    ctx->pc = 0x2B84BCu;
    // 0x2b84bc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b84bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b84c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b84c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b84c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B84C4u;
    SET_GPR_U32(ctx, 31, 0x2B84CCu);
    ctx->pc = 0x2B84C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B84C4u;
    // 0x2b84c8: 0x24a53b80  addiu       $a1, $a1, 0x3B80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B84C4u, 0x2B84CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B84CCu;
label_2b84cc:
    // 0x2b84cc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B84CCu;
    {
        const bool branch_taken_0x2b84cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B84D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B84CCu;
        // 0x2b84d0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b84cc) {
            ctx->pc = 0x2B8514u;
            goto label_2b8514;
        }
    }
    ctx->pc = 0x2B84D4u;
label_2b84d4:
    // 0x2b84d4: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x2b84d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b84d8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b84d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b84dc: 0x246363c8  addiu       $v1, $v1, 0x63C8
    ctx->pc = 0x2b84dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25544));
    // 0x2b84e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2b84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2b84e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b84e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b84e8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b84e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b84ec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2b84ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b84f0: 0x24a53ba0  addiu       $a1, $a1, 0x3BA0
    ctx->pc = 0x2b84f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15264));
    // 0x2b84f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b84f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b84f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B84F8u;
    SET_GPR_U32(ctx, 31, 0x2B8500u);
    ctx->pc = 0x2B84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B84F8u;
    // 0x2b84fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B84F8u, 0x2B8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8500u;
label_2b8500:
    // 0x2b8500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b8500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8504: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b8504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8508: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B8508u;
    SET_GPR_U32(ctx, 31, 0x2B8510u);
    ctx->pc = 0x2B850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8508u;
    // 0x2b850c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B8508u, 0x2B8510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8510u;
label_2b8510:
    // 0x2b8510: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b8510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2b8514:
    // 0x2b8514: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b8514u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b8518: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b8518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b851c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B851Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B851Cu;
        // 0x2b8520: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B851Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8524u;
    // 0x2b8524: 0x0  nop
    ctx->pc = 0x2b8524u;
    // NOP
}
