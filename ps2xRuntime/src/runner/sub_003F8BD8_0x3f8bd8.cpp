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

// Function: sub_003F8BD8
// Address: 0x3f8bd8 - 0x3f8c18
void sub_003F8BD8_0x3f8bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8BD8_0x3f8bd8");
#endif

    switch (ctx->pc) {
        case 0x3f8bf0u: goto label_3f8bf0;
        case 0x3f8c04u: goto label_3f8c04;
        default: break;
    }

    ctx->pc = 0x3f8bd8u;

    // 0x3f8bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f8bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f8bdc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3f8bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f8be0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f8be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f8be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f8be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f8be8: 0xc0fe32c  jal         func_3F8CB0
    ctx->pc = 0x3F8BE8u;
    SET_GPR_U32(ctx, 31, 0x3F8BF0u);
    ctx->pc = 0x3F8BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8BE8u;
    // 0x3f8bec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8CB0u, 0x3F8BE8u, 0x3F8BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8BF0u;
label_3f8bf0:
    // 0x3f8bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f8bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8bf4: 0x3c057066  lui         $a1, 0x7066
    ctx->pc = 0x3f8bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28774 << 16));
    // 0x3f8bf8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3f8bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f8bfc: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F8BFCu;
    SET_GPR_U32(ctx, 31, 0x3F8C04u);
    ctx->pc = 0x3F8C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8BFCu;
    // 0x3f8c00: 0x34a56c74  ori         $a1, $a1, 0x6C74 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27764);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F8BFCu, 0x3F8C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8C04u;
label_3f8c04:
    // 0x3f8c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f8c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f8c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f8c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f8c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8C0Cu;
        // 0x3f8c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8C14u;
    // 0x3f8c14: 0x0  nop
    ctx->pc = 0x3f8c14u;
    // NOP
}
