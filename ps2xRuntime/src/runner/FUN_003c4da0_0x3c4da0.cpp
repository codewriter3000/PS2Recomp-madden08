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

// Function: FUN_003c4da0
// Address: 0x3c4da0 - 0x3c4e14
void FUN_003c4da0_0x3c4da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4da0_0x3c4da0");
#endif

    switch (ctx->pc) {
        case 0x3c4dd4u: goto label_3c4dd4;
        case 0x3c4decu: goto label_3c4dec;
        case 0x3c4e00u: goto label_3c4e00;
        default: break;
    }

    ctx->pc = 0x3c4da0u;

    // 0x3c4da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c4da4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4da8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c4dac: 0x24422e68  addiu       $v0, $v0, 0x2E68
    ctx->pc = 0x3c4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11880));
    // 0x3c4db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c4db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4dbc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c4dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3c4dc0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3c4dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3c4dc4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C4DC4u;
    {
        const bool branch_taken_0x3c4dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DC4u;
        // 0x3c4dc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4dc4) {
            ctx->pc = 0x3C4DD4u;
            goto label_3c4dd4;
        }
    }
    ctx->pc = 0x3C4DCCu;
    // 0x3c4dcc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C4DCCu;
    SET_GPR_U32(ctx, 31, 0x3C4DD4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C4DCCu, 0x3C4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4DD4u;
label_3c4dd4:
    // 0x3c4dd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ddc: 0x24422e98  addiu       $v0, $v0, 0x2E98
    ctx->pc = 0x3c4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11928));
    // 0x3c4de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4de4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C4DE4u;
    SET_GPR_U32(ctx, 31, 0x3C4DECu);
    ctx->pc = 0x3C4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4DE4u;
    // 0x3c4de8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4DE4u, 0x3C4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4DECu;
label_3c4dec:
    // 0x3c4dec: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c4decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3c4df0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4DF0u;
    {
        const bool branch_taken_0x3c4df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c4df0) {
            ctx->pc = 0x3C4DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C4DF0u;
            // 0x3c4df4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4E04u;
            goto label_3c4e04;
        }
    }
    ctx->pc = 0x3C4DF8u;
    // 0x3c4df8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C4DF8u;
    SET_GPR_U32(ctx, 31, 0x3C4E00u);
    ctx->pc = 0x3C4DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4DF8u;
    // 0x3c4dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4DF8u, 0x3C4E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4E00u;
label_3c4e00:
    // 0x3c4e00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4e04:
    // 0x3c4e04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E0Cu;
        // 0x3c4e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4E14u;
}
