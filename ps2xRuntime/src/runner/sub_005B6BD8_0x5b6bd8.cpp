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

// Function: sub_005B6BD8
// Address: 0x5b6bd8 - 0x5b6c28
void sub_005B6BD8_0x5b6bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6BD8_0x5b6bd8");
#endif

    switch (ctx->pc) {
        case 0x5b6becu: goto label_5b6bec;
        case 0x5b6bfcu: goto label_5b6bfc;
        case 0x5b6c04u: goto label_5b6c04;
        default: break;
    }

    ctx->pc = 0x5b6bd8u;

    // 0x5b6bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b6bdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b6bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b6be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6be4: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5B6BE4u;
    SET_GPR_U32(ctx, 31, 0x5B6BECu);
    ctx->pc = 0x5B6BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6BE4u;
    // 0x5b6be8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5B6BE4u, 0x5B6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6BECu;
label_5b6bec:
    // 0x5b6bec: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B6BECu;
    {
        const bool branch_taken_0x5b6bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6BECu;
        // 0x5b6bf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6bec) {
            ctx->pc = 0x5B6C14u;
            goto label_5b6c14;
        }
    }
    ctx->pc = 0x5B6BF4u;
    // 0x5b6bf4: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5B6BF4u;
    SET_GPR_U32(ctx, 31, 0x5B6BFCu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5B6BF4u, 0x5B6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6BFCu;
label_5b6bfc:
    // 0x5b6bfc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6BFCu;
    SET_GPR_U32(ctx, 31, 0x5B6C04u);
    ctx->pc = 0x5B6C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6BFCu;
    // 0x5b6c00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6BFCu, 0x5B6C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6C04u;
label_5b6c04:
    // 0x5b6c04: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b6c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6c08: 0x38630015  xori        $v1, $v1, 0x15
    ctx->pc = 0x5b6c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)21);
    // 0x5b6c0c: 0x2c700001  sltiu       $s0, $v1, 0x1
    ctx->pc = 0x5b6c0cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b6c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6c14:
    // 0x5b6c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b6c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b6c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6C1Cu;
        // 0x5b6c20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6C24u;
    // 0x5b6c24: 0x0  nop
    ctx->pc = 0x5b6c24u;
    // NOP
}
