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

// Function: sub_0051E8A8
// Address: 0x51e8a8 - 0x51e930
void sub_0051E8A8_0x51e8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051E8A8_0x51e8a8");
#endif

    switch (ctx->pc) {
        case 0x51e8d4u: goto label_51e8d4;
        case 0x51e8e8u: goto label_51e8e8;
        case 0x51e8f8u: goto label_51e8f8;
        case 0x51e90cu: goto label_51e90c;
        default: break;
    }

    ctx->pc = 0x51e8a8u;

    // 0x51e8a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51e8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51e8ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51e8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51e8b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51e8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51e8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51e8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x51e8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51e8c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51e8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51e8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51e8cc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E8CCu;
    SET_GPR_U32(ctx, 31, 0x51E8D4u);
    ctx->pc = 0x51E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E8CCu;
    // 0x51e8d0: 0x2606000c  addiu       $a2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E8CCu, 0x51E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E8D4u;
label_51e8d4:
    // 0x51e8d4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x51e8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51e8d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x51e8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51e8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8e0: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x51E8E0u;
    SET_GPR_U32(ctx, 31, 0x51E8E8u);
    ctx->pc = 0x51E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E8E0u;
    // 0x51e8e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x51E8E0u, 0x51E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E8E8u;
label_51e8e8:
    // 0x51e8e8: 0x2604007c  addiu       $a0, $s0, 0x7C
    ctx->pc = 0x51e8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x51e8ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51e8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e8f0: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E8F0u;
    SET_GPR_U32(ctx, 31, 0x51E8F8u);
    ctx->pc = 0x51E8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E8F0u;
    // 0x51e8f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E8F0u, 0x51E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E8F8u;
label_51e8f8:
    // 0x51e8f8: 0x26100088  addiu       $s0, $s0, 0x88
    ctx->pc = 0x51e8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x51e8fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51e8fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e904: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E904u;
    SET_GPR_U32(ctx, 31, 0x51E90Cu);
    ctx->pc = 0x51E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E904u;
    // 0x51e908: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E904u, 0x51E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E90Cu;
label_51e90c:
    // 0x51e90c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51e90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e910: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51e910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e914: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51e914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51e918: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51e918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51e91c: 0x3e00008  jr          $ra
    ctx->pc = 0x51E91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E91Cu;
        // 0x51e920: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E924u;
    // 0x51e924: 0x0  nop
    ctx->pc = 0x51e924u;
    // NOP
    // 0x51e928: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x51e928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x51e92c: 0x0  nop
    ctx->pc = 0x51e92cu;
    // NOP
}
