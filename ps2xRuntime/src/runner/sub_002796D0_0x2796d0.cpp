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

// Function: sub_002796D0
// Address: 0x2796d0 - 0x279750
void sub_002796D0_0x2796d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002796D0_0x2796d0");
#endif

    switch (ctx->pc) {
        case 0x2796f4u: goto label_2796f4;
        case 0x279718u: goto label_279718;
        case 0x279728u: goto label_279728;
        case 0x279730u: goto label_279730;
        default: break;
    }

    ctx->pc = 0x2796d0u;

    // 0x2796d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2796d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2796d4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2796d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2796d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2796d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2796dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2796dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2796e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2796e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2796e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2796e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2796e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2796e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2796ec: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x2796ECu;
    SET_GPR_U32(ctx, 31, 0x2796F4u);
    ctx->pc = 0x2796F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2796ECu;
    // 0x2796f0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x2796ECu, 0x2796F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2796F4u;
label_2796f4:
    // 0x2796f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2796f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2796f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2796f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2796fc: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2796FCu;
    {
        const bool branch_taken_0x2796fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x279700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2796FCu;
        // 0x279700: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2796fc) {
            ctx->pc = 0x279728u;
            goto label_279728;
        }
    }
    ctx->pc = 0x279704u;
    // 0x279704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279708: 0x24a5dd10  addiu       $a1, $a1, -0x22F0
    ctx->pc = 0x279708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958352));
    // 0x27970c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27970cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279710: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279710u;
    SET_GPR_U32(ctx, 31, 0x279718u);
    ctx->pc = 0x279714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279710u;
    // 0x279714: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279710u, 0x279718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279718u;
label_279718:
    // 0x279718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x279718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27971c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27971cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279720: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x279720u;
    SET_GPR_U32(ctx, 31, 0x279728u);
    ctx->pc = 0x279724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279720u;
    // 0x279724: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x279720u, 0x279728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279728u;
label_279728:
    // 0x279728: 0xc1c484a  jal         func_712128
    ctx->pc = 0x279728u;
    SET_GPR_U32(ctx, 31, 0x279730u);
    ctx->pc = 0x27972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279728u;
    // 0x27972c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x279728u, 0x279730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279730u;
label_279730:
    // 0x279730: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x279730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279734: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x279734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x279738: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x279738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27973c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27973cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279740: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x279740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279744: 0x3e00008  jr          $ra
    ctx->pc = 0x279744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279744u;
        // 0x279748: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27974Cu;
    // 0x27974c: 0x0  nop
    ctx->pc = 0x27974cu;
    // NOP
}
