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

// Function: sub_0024FDC8
// Address: 0x24fdc8 - 0x24fe30
void sub_0024FDC8_0x24fdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FDC8_0x24fdc8");
#endif

    switch (ctx->pc) {
        case 0x24fde8u: goto label_24fde8;
        default: break;
    }

    ctx->pc = 0x24fdc8u;

    // 0x24fdc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24fdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24fdcc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24fdccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24fdd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24fdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24fdd4: 0x24a527c8  addiu       $a1, $a1, 0x27C8
    ctx->pc = 0x24fdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10184));
    // 0x24fdd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24fdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x24fddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24fddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fde0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24FDE0u;
    SET_GPR_U32(ctx, 31, 0x24FDE8u);
    ctx->pc = 0x24FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FDE0u;
    // 0x24fde4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24FDE0u, 0x24FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FDE8u;
label_24fde8:
    // 0x24fde8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x24fde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fdec: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x24fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x24fdf0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24FDF0u;
    {
        const bool branch_taken_0x24fdf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24FDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDF0u;
        // 0x24fdf4: 0x2c620016  sltiu       $v0, $v1, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fdf0) {
            ctx->pc = 0x24FE1Cu;
            goto label_24fe1c;
        }
    }
    ctx->pc = 0x24FDF8u;
    // 0x24fdf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FDF8u;
    {
        const bool branch_taken_0x24fdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FDF8u;
        // 0x24fdfc: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fdf8) {
            ctx->pc = 0x24FE10u;
            goto label_24fe10;
        }
    }
    ctx->pc = 0x24FE00u;
    // 0x24fe00: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24FE00u;
    {
        const bool branch_taken_0x24fe00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE00u;
        // 0x24fe04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe00) {
            ctx->pc = 0x24FE1Cu;
            goto label_24fe1c;
        }
    }
    ctx->pc = 0x24FE08u;
    // 0x24fe08: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24FE08u;
    {
        const bool branch_taken_0x24fe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE08u;
        // 0x24fe0c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe08) {
            ctx->pc = 0x24FE24u;
            goto label_24fe24;
        }
    }
    ctx->pc = 0x24FE10u;
label_24fe10:
    // 0x24fe10: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x24fe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x24fe14: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x24FE14u;
    {
        const bool branch_taken_0x24fe14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE14u;
        // 0x24fe18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fe14) {
            ctx->pc = 0x24FE20u;
            goto label_24fe20;
        }
    }
    ctx->pc = 0x24FE1Cu;
label_24fe1c:
    // 0x24fe1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24fe1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24fe20:
    // 0x24fe20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24fe20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24fe24:
    // 0x24fe24: 0x3e00008  jr          $ra
    ctx->pc = 0x24FE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FE24u;
        // 0x24fe28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FE2Cu;
    // 0x24fe2c: 0x0  nop
    ctx->pc = 0x24fe2cu;
    // NOP
}
