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

// Function: FUN_00243dc8
// Address: 0x243dc8 - 0x243e78
void FUN_00243dc8_0x243dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00243dc8_0x243dc8");
#endif

    switch (ctx->pc) {
        case 0x243de8u: goto label_243de8;
        case 0x243e00u: goto label_243e00;
        case 0x243e08u: goto label_243e08;
        case 0x243e10u: goto label_243e10;
        case 0x243e28u: goto label_243e28;
        case 0x243e30u: goto label_243e30;
        case 0x243e38u: goto label_243e38;
        case 0x243e44u: goto label_243e44;
        case 0x243e64u: goto label_243e64;
        default: break;
    }

    ctx->pc = 0x243dc8u;

    // 0x243dc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x243dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x243dcc: 0x8f82e1dc  lw          $v0, -0x1E24($gp)
    ctx->pc = 0x243dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959580)));
    // 0x243dd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x243dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x243dd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x243dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x243dd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x243dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ddc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243de0: 0xc090fbe  jal         func_243EF8
    ctx->pc = 0x243DE0u;
    SET_GPR_U32(ctx, 31, 0x243DE8u);
    ctx->pc = 0x243DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243DE0u;
    // 0x243de4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243EF8u, 0x243DE0u, 0x243DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243DE8u;
label_243de8:
    // 0x243de8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243dec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243df0: 0x24a5ed98  addiu       $a1, $a1, -0x1268
    ctx->pc = 0x243df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962584));
    // 0x243df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243DF8u;
    SET_GPR_U32(ctx, 31, 0x243E00u);
    ctx->pc = 0x243DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243DF8u;
    // 0x243dfc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243DF8u, 0x243E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E00u;
label_243e00:
    // 0x243e00: 0xc090f06  jal         func_243C18
    ctx->pc = 0x243E00u;
    SET_GPR_U32(ctx, 31, 0x243E08u);
    ctx->pc = 0x243E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E00u;
    // 0x243e04: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243C18u, 0x243E00u, 0x243E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E08u;
label_243e08:
    // 0x243e08: 0xc090d3c  jal         func_2434F0
    ctx->pc = 0x243E08u;
    SET_GPR_U32(ctx, 31, 0x243E10u);
    ctx->pc = 0x2434F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2434F0u, 0x243E08u, 0x243E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E10u;
label_243e10:
    // 0x243e10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x243e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x243e14: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x243e14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x243e18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x243E18u;
    {
        const bool branch_taken_0x243e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x243e18) {
            ctx->pc = 0x243E28u;
            goto label_243e28;
        }
    }
    ctx->pc = 0x243E20u;
    // 0x243e20: 0xc1050c8  jal         func_414320
    ctx->pc = 0x243E20u;
    SET_GPR_U32(ctx, 31, 0x243E28u);
    ctx->pc = 0x414320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414320u, 0x243E20u, 0x243E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E28u;
label_243e28:
    // 0x243e28: 0xc1050d2  jal         func_414348
    ctx->pc = 0x243E28u;
    SET_GPR_U32(ctx, 31, 0x243E30u);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x243E28u, 0x243E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E30u;
label_243e30:
    // 0x243e30: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x243E30u;
    SET_GPR_U32(ctx, 31, 0x243E38u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x243E30u, 0x243E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E38u;
label_243e38:
    // 0x243e38: 0x8f84e1d8  lw          $a0, -0x1E28($gp)
    ctx->pc = 0x243e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959576)));
    // 0x243e3c: 0xc18d5a6  jal         func_635698
    ctx->pc = 0x243E3Cu;
    SET_GPR_U32(ctx, 31, 0x243E44u);
    ctx->pc = 0x243E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E3Cu;
    // 0x243e40: 0x8f85e1dc  lw          $a1, -0x1E24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635698u, 0x243E3Cu, 0x243E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E44u;
label_243e44:
    // 0x243e44: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x243e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243e48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e4c: 0x8f87e1d8  lw          $a3, -0x1E28($gp)
    ctx->pc = 0x243e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959576)));
    // 0x243e50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x243e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e54: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x243e54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x243e58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x243e58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e5c: 0xc109202  jal         func_424808
    ctx->pc = 0x243E5Cu;
    SET_GPR_U32(ctx, 31, 0x243E64u);
    ctx->pc = 0x243E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E5Cu;
    // 0x243e60: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x424808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x424808u, 0x243E5Cu, 0x243E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E64u;
label_243e64:
    // 0x243e64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x243e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243e68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x243e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x243e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243e70: 0x3e00008  jr          $ra
    ctx->pc = 0x243E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243E70u;
        // 0x243e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243E78u;
}
