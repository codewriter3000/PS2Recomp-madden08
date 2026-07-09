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

// Function: sub_003E2BD8
// Address: 0x3e2bd8 - 0x3e2c20
void sub_003E2BD8_0x3e2bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2BD8_0x3e2bd8");
#endif

    switch (ctx->pc) {
        case 0x3e2bfcu: goto label_3e2bfc;
        case 0x3e2c04u: goto label_3e2c04;
        default: break;
    }

    ctx->pc = 0x3e2bd8u;

    // 0x3e2bd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2bdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2be8: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2bec: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E2BECu;
    {
        const bool branch_taken_0x3e2bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e2bec) {
            ctx->pc = 0x3E2BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2BECu;
            // 0x3e2bf0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2C10u;
            goto label_3e2c10;
        }
    }
    ctx->pc = 0x3E2BF4u;
    // 0x3e2bf4: 0xc0f84c8  jal         func_3E1320
    ctx->pc = 0x3E2BF4u;
    SET_GPR_U32(ctx, 31, 0x3E2BFCu);
    ctx->pc = 0x3E2BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2BF4u;
    // 0x3e2bf8: 0xae07010c  sw          $a3, 0x10C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1320u, 0x3E2BF4u, 0x3E2BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2BFCu;
label_3e2bfc:
    // 0x3e2bfc: 0xc0f85be  jal         func_3E16F8
    ctx->pc = 0x3E2BFCu;
    SET_GPR_U32(ctx, 31, 0x3E2C04u);
    ctx->pc = 0x3E2C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2BFCu;
    // 0x3e2c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E16F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E16F8u, 0x3E2BFCu, 0x3E2C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2C04u;
label_3e2c04:
    // 0x3e2c04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3e2c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e2c08: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
    // 0x3e2c0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e2c10:
    // 0x3e2c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2c14: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2C14u;
        // 0x3e2c18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2C1Cu;
    // 0x3e2c1c: 0x0  nop
    ctx->pc = 0x3e2c1cu;
    // NOP
}
