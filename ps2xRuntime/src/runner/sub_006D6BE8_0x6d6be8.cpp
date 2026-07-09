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

// Function: sub_006D6BE8
// Address: 0x6d6be8 - 0x6d6c40
void sub_006D6BE8_0x6d6be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6BE8_0x6d6be8");
#endif

    switch (ctx->pc) {
        case 0x6d6bf8u: goto label_6d6bf8;
        case 0x6d6c10u: goto label_6d6c10;
        case 0x6d6c28u: goto label_6d6c28;
        case 0x6d6c30u: goto label_6d6c30;
        default: break;
    }

    ctx->pc = 0x6d6be8u;

    // 0x6d6be8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d6be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d6bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6bf0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6D6BF0u;
    SET_GPR_U32(ctx, 31, 0x6D6BF8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6D6BF0u, 0x6D6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6BF8u;
label_6d6bf8:
    // 0x6d6bf8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x6d6bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x6d6bfc: 0xa382c17e  sb          $v0, -0x3E82($gp)
    ctx->pc = 0x6d6bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951294), (uint8_t)GPR_U32(ctx, 2));
    // 0x6d6c00: 0x24842058  addiu       $a0, $a0, 0x2058
    ctx->pc = 0x6d6c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8280));
    // 0x6d6c04: 0xa380c17b  sb          $zero, -0x3E85($gp)
    ctx->pc = 0x6d6c04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951291), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d6c08: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x6D6C08u;
    SET_GPR_U32(ctx, 31, 0x6D6C10u);
    ctx->pc = 0x6D6C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6C08u;
    // 0x6d6c0c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x6D6C08u, 0x6D6C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6C10u;
label_6d6c10:
    // 0x6d6c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6d6c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6c14: 0x9382c17e  lbu         $v0, -0x3E82($gp)
    ctx->pc = 0x6d6c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6c18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D6C18u;
    {
        const bool branch_taken_0x6d6c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6C18u;
        // 0x6d6c1c: 0xaf84c158  sw          $a0, -0x3EA8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294951256), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6c18) {
            ctx->pc = 0x6D6C28u;
            goto label_6d6c28;
        }
    }
    ctx->pc = 0x6D6C20u;
    // 0x6d6c20: 0xc169544  jal         func_5A5510
    ctx->pc = 0x6D6C20u;
    SET_GPR_U32(ctx, 31, 0x6D6C28u);
    ctx->pc = 0x5A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5510u, 0x6D6C20u, 0x6D6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6C28u;
label_6d6c28:
    // 0x6d6c28: 0xc1694fc  jal         func_5A53F0
    ctx->pc = 0x6D6C28u;
    SET_GPR_U32(ctx, 31, 0x6D6C30u);
    ctx->pc = 0x6D6C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6C28u;
    // 0x6d6c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A53F0u, 0x6D6C28u, 0x6D6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6C30u;
label_6d6c30:
    // 0x6d6c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6c34: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6C34u;
        // 0x6d6c38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6C3Cu;
    // 0x6d6c3c: 0x0  nop
    ctx->pc = 0x6d6c3cu;
    // NOP
}
