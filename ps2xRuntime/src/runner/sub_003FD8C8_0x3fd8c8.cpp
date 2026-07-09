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

// Function: sub_003FD8C8
// Address: 0x3fd8c8 - 0x3fd920
void sub_003FD8C8_0x3fd8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FD8C8_0x3fd8c8");
#endif

    switch (ctx->pc) {
        case 0x3fd8e8u: goto label_3fd8e8;
        case 0x3fd8f0u: goto label_3fd8f0;
        case 0x3fd8f8u: goto label_3fd8f8;
        case 0x3fd90cu: goto label_3fd90c;
        default: break;
    }

    ctx->pc = 0x3fd8c8u;

    // 0x3fd8c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fd8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fd8cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fd8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fd8d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fd8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fd8d8: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x3fd8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x3fd8dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3fd8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd8e0: 0xc0f486c  jal         func_3D21B0
    ctx->pc = 0x3FD8E0u;
    SET_GPR_U32(ctx, 31, 0x3FD8E8u);
    ctx->pc = 0x3FD8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD8E0u;
    // 0x3fd8e4: 0x2484d610  addiu       $a0, $a0, -0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x3FD8E0u, 0x3FD8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD8E8u;
label_3fd8e8:
    // 0x3fd8e8: 0xc0fe3b6  jal         func_3F8ED8
    ctx->pc = 0x3FD8E8u;
    SET_GPR_U32(ctx, 31, 0x3FD8F0u);
    ctx->pc = 0x3FD8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD8E8u;
    // 0x3fd8ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8ED8u, 0x3FD8E8u, 0x3FD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD8F0u;
label_3fd8f0:
    // 0x3fd8f0: 0xc0fe2f6  jal         func_3F8BD8
    ctx->pc = 0x3FD8F0u;
    SET_GPR_U32(ctx, 31, 0x3FD8F8u);
    ctx->pc = 0x3FD8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD8F0u;
    // 0x3fd8f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8BD8u, 0x3FD8F0u, 0x3FD8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD8F8u;
label_3fd8f8:
    // 0x3fd8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fd8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd8fc: 0x3c056c63  lui         $a1, 0x6C63
    ctx->pc = 0x3fd8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27747 << 16));
    // 0x3fd900: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3fd900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3fd904: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FD904u;
    SET_GPR_U32(ctx, 31, 0x3FD90Cu);
    ctx->pc = 0x3FD908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD904u;
    // 0x3fd908: 0x34a56b72  ori         $a1, $a1, 0x6B72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FD904u, 0x3FD90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD90Cu;
label_3fd90c:
    // 0x3fd90c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fd90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fd910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd914: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD914u;
        // 0x3fd918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD91Cu;
    // 0x3fd91c: 0x0  nop
    ctx->pc = 0x3fd91cu;
    // NOP
}
