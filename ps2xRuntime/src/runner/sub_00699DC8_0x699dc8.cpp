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

// Function: sub_00699DC8
// Address: 0x699dc8 - 0x699e38
void sub_00699DC8_0x699dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699DC8_0x699dc8");
#endif

    switch (ctx->pc) {
        case 0x699e08u: goto label_699e08;
        default: break;
    }

    ctx->pc = 0x699dc8u;

    // 0x699dc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699dcc: 0x9782b210  lhu         $v0, -0x4DF0($gp)
    ctx->pc = 0x699dccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947344)));
    // 0x699dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699dd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699DD4u;
    {
        const bool branch_taken_0x699dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699DD4u;
        // 0x699dd8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699dd4) {
            ctx->pc = 0x699DECu;
            goto label_699dec;
        }
    }
    ctx->pc = 0x699DDCu;
    // 0x699ddc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699ddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699de0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699de4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x699DE4u;
    {
        const bool branch_taken_0x699de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699DE4u;
        // 0x699de8: 0x24a5f4a8  addiu       $a1, $a1, -0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699de4) {
            ctx->pc = 0x699DF8u;
            goto label_699df8;
        }
    }
    ctx->pc = 0x699DECu;
label_699dec:
    // 0x699dec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699df0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699df4: 0x24a5f4f0  addiu       $a1, $a1, -0xB10
    ctx->pc = 0x699df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964464));
label_699df8:
    // 0x699df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699dfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x699dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699E00u;
    SET_GPR_U32(ctx, 31, 0x699E08u);
    ctx->pc = 0x699E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699E00u;
    // 0x699e04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699E00u, 0x699E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699E08u;
label_699e08:
    // 0x699e08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x699e08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699e0c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x699e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x699e10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699E10u;
    {
        const bool branch_taken_0x699e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x699E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E10u;
        // 0x699e14: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699e10) {
            ctx->pc = 0x699E20u;
            goto label_699e20;
        }
    }
    ctx->pc = 0x699E18u;
    // 0x699e18: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699E18u;
    {
        const bool branch_taken_0x699e18 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x699e18) {
            ctx->pc = 0x699E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x699E18u;
            // 0x699e1c: 0xaf82b214  sw          $v0, -0x4DEC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294947348), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x699E28u;
            goto label_699e28;
        }
    }
    ctx->pc = 0x699E20u;
label_699e20:
    // 0x699e20: 0xaf80b214  sw          $zero, -0x4DEC($gp)
    ctx->pc = 0x699e20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947348), GPR_U32(ctx, 0));
    // 0x699e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x699e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_699e28:
    // 0x699e28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x699E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699E2Cu;
        // 0x699e30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699E34u;
    // 0x699e34: 0x0  nop
    ctx->pc = 0x699e34u;
    // NOP
}
