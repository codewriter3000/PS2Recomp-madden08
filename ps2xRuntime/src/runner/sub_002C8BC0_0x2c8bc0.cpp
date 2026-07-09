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

// Function: sub_002C8BC0
// Address: 0x2c8bc0 - 0x2c8c20
void sub_002C8BC0_0x2c8bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8BC0_0x2c8bc0");
#endif

    switch (ctx->pc) {
        case 0x2c8bf4u: goto label_2c8bf4;
        case 0x2c8c10u: goto label_2c8c10;
        default: break;
    }

    ctx->pc = 0x2c8bc0u;

    // 0x2c8bc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c8bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c8bc4: 0x8f830778  lw          $v1, 0x778($gp)
    ctx->pc = 0x2c8bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1912)));
    // 0x2c8bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c8bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c8bcc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2c8bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8bd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c8bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c8bd4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C8BD4u;
    {
        const bool branch_taken_0x2c8bd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BD4u;
        // 0x2c8bd8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8bd4) {
            ctx->pc = 0x2C8C10u;
            goto label_2c8c10;
        }
    }
    ctx->pc = 0x2C8BDCu;
    // 0x2c8bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c8bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c8be0: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C8BE0u;
    {
        const bool branch_taken_0x2c8be0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BE0u;
        // 0x2c8be4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8be0) {
            ctx->pc = 0x2C8BFCu;
            goto label_2c8bfc;
        }
    }
    ctx->pc = 0x2C8BE8u;
    // 0x2c8be8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2c8be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8bec: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8BECu;
    SET_GPR_U32(ctx, 31, 0x2C8BF4u);
    ctx->pc = 0x2C8BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8BECu;
    // 0x2c8bf0: 0x248461d0  addiu       $a0, $a0, 0x61D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8BECu, 0x2C8BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8BF4u;
label_2c8bf4:
    // 0x2c8bf4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C8BF4u;
    {
        const bool branch_taken_0x2c8bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BF4u;
        // 0x2c8bf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8bf4) {
            ctx->pc = 0x2C8C14u;
            goto label_2c8c14;
        }
    }
    ctx->pc = 0x2C8BFCu;
label_2c8bfc:
    // 0x2c8bfc: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2c8bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2c8c00: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2c8c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c04: 0x248461e8  addiu       $a0, $a0, 0x61E8
    ctx->pc = 0x2c8c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25064));
    // 0x2c8c08: 0xc0b22cc  jal         func_2C8B30
    ctx->pc = 0x2C8C08u;
    SET_GPR_U32(ctx, 31, 0x2C8C10u);
    ctx->pc = 0x2C8C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8C08u;
    // 0x2c8c0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C8B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C8B30u, 0x2C8C08u, 0x2C8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8C10u;
label_2c8c10:
    // 0x2c8c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c8c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c8c14:
    // 0x2c8c14: 0x3e00008  jr          $ra
    ctx->pc = 0x2C8C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C14u;
        // 0x2c8c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8C1Cu;
    // 0x2c8c1c: 0x0  nop
    ctx->pc = 0x2c8c1cu;
    // NOP
}
