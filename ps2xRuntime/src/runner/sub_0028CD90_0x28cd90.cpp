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

// Function: sub_0028CD90
// Address: 0x28cd90 - 0x28cde8
void sub_0028CD90_0x28cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028CD90_0x28cd90");
#endif

    switch (ctx->pc) {
        case 0x28cdc0u: goto label_28cdc0;
        case 0x28cdd4u: goto label_28cdd4;
        default: break;
    }

    ctx->pc = 0x28cd90u;

    // 0x28cd90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28cd94: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28cd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28cd98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28cd9c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x28cd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28cda0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28cda4: 0x24505b20  addiu       $s0, $v0, 0x5B20
    ctx->pc = 0x28cda4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 23328));
    // 0x28cda8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x28cda8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885B24u));
    // 0x28cdac: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x28CDACu;
    {
        const bool branch_taken_0x28cdac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x28cdac) {
            ctx->pc = 0x28CDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CDACu;
            // 0x28cdb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28CDD8u;
            goto label_28cdd8;
        }
    }
    ctx->pc = 0x28CDB4u;
    // 0x28cdb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28cdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cdb8: 0xc076384  jal         func_1D8E10
    ctx->pc = 0x28CDB8u;
    SET_GPR_U32(ctx, 31, 0x28CDC0u);
    ctx->pc = 0x28CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CDB8u;
    // 0x28cdbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E10u, 0x28CDB8u, 0x28CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CDC0u;
label_28cdc0:
    // 0x28cdc0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x28cdc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cdc4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x28CDC4u;
    {
        const bool branch_taken_0x28cdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cdc4) {
            ctx->pc = 0x28CDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28CDC4u;
            // 0x28cdc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28CDD8u;
            goto label_28cdd8;
        }
    }
    ctx->pc = 0x28CDCCu;
    // 0x28cdcc: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28CDCCu;
    SET_GPR_U32(ctx, 31, 0x28CDD4u);
    ctx->pc = 0x28CDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CDCCu;
    // 0x28cdd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28CDCCu, 0x28CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CDD4u;
label_28cdd4:
    // 0x28cdd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28cdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_28cdd8:
    // 0x28cdd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28cdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28cddc: 0x3e00008  jr          $ra
    ctx->pc = 0x28CDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CDDCu;
        // 0x28cde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CDE4u;
    // 0x28cde4: 0x0  nop
    ctx->pc = 0x28cde4u;
    // NOP
}
