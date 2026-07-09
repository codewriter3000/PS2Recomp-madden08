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

// Function: FUN_004f2dd8
// Address: 0x4f2dd8 - 0x4f2e78
void FUN_004f2dd8_0x4f2dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f2dd8_0x4f2dd8");
#endif

    switch (ctx->pc) {
        case 0x4f2e08u: goto label_4f2e08;
        case 0x4f2e18u: goto label_4f2e18;
        case 0x4f2e38u: goto label_4f2e38;
        default: break;
    }

    ctx->pc = 0x4f2dd8u;

    // 0x4f2dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4f2dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4f2ddc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4f2ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4f2de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f2de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f2de4: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x4f2de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x4f2de8: 0x908503fd  lbu         $a1, 0x3FD($a0)
    ctx->pc = 0x4f2de8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1021)));
    // 0x4f2dec: 0x1065001c  beq         $v1, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4F2DECu;
    {
        const bool branch_taken_0x4f2dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4F2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2DECu;
        // 0x4f2df0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2dec) {
            ctx->pc = 0x4F2E60u;
            goto label_4f2e60;
        }
    }
    ctx->pc = 0x4F2DF4u;
    // 0x4f2df4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4f2df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4f2df8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F2DF8u;
    {
        const bool branch_taken_0x4f2df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2DF8u;
        // 0x4f2dfc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2df8) {
            ctx->pc = 0x4F2E28u;
            goto label_4f2e28;
        }
    }
    ctx->pc = 0x4F2E00u;
    // 0x4f2e00: 0xc13cb6c  jal         func_4F2DB0
    ctx->pc = 0x4F2E00u;
    SET_GPR_U32(ctx, 31, 0x4F2E08u);
    ctx->pc = 0x4F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2DB0u, 0x4F2E00u, 0x4F2E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2E08u;
label_4f2e08:
    // 0x4f2e08: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F2E08u;
    {
        const bool branch_taken_0x4f2e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f2e08) {
            ctx->pc = 0x4F2E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2E08u;
            // 0x4f2e0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2E64u;
            goto label_4f2e64;
        }
    }
    ctx->pc = 0x4F2E10u;
    // 0x4f2e10: 0xc13c208  jal         func_4F0820
    ctx->pc = 0x4F2E10u;
    SET_GPR_U32(ctx, 31, 0x4F2E18u);
    ctx->pc = 0x4F0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F0820u, 0x4F2E10u, 0x4F2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2E18u;
label_4f2e18:
    // 0x4f2e18: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F2E18u;
    {
        const bool branch_taken_0x4f2e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E18u;
        // 0x4f2e1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e18) {
            ctx->pc = 0x4F2E68u;
            goto label_4f2e68;
        }
    }
    ctx->pc = 0x4F2E20u;
    // 0x4f2e20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F2E20u;
    {
        const bool branch_taken_0x4f2e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E20u;
        // 0x4f2e24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e20) {
            ctx->pc = 0x4F2E64u;
            goto label_4f2e64;
        }
    }
    ctx->pc = 0x4F2E28u;
label_4f2e28:
    // 0x4f2e28: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2E28u;
    {
        const bool branch_taken_0x4f2e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2e28) {
            ctx->pc = 0x4F2E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2E28u;
            // 0x4f2e2c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2E40u;
            goto label_4f2e40;
        }
    }
    ctx->pc = 0x4F2E30u;
    // 0x4f2e30: 0xc13cb6c  jal         func_4F2DB0
    ctx->pc = 0x4F2E30u;
    SET_GPR_U32(ctx, 31, 0x4F2E38u);
    ctx->pc = 0x4F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2DB0u, 0x4F2E30u, 0x4F2E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F2E38u;
label_4f2e38:
    // 0x4f2e38: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F2E38u;
    {
        const bool branch_taken_0x4f2e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E38u;
        // 0x4f2e3c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e38) {
            ctx->pc = 0x4F2E64u;
            goto label_4f2e64;
        }
    }
    ctx->pc = 0x4F2E40u;
label_4f2e40:
    // 0x4f2e40: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2E40u;
    {
        const bool branch_taken_0x4f2e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E40u;
        // 0x4f2e44: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e40) {
            ctx->pc = 0x4F2E50u;
            goto label_4f2e50;
        }
    }
    ctx->pc = 0x4F2E48u;
    // 0x4f2e48: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F2E48u;
    {
        const bool branch_taken_0x4f2e48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f2e48) {
            ctx->pc = 0x4F2E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2E48u;
            // 0x4f2e4c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2E64u;
            goto label_4f2e64;
        }
    }
    ctx->pc = 0x4F2E50u;
label_4f2e50:
    // 0x4f2e50: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F2E50u;
    {
        const bool branch_taken_0x4f2e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E50u;
        // 0x4f2e54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e50) {
            ctx->pc = 0x4F2E68u;
            goto label_4f2e68;
        }
    }
    ctx->pc = 0x4F2E58u;
    // 0x4f2e58: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F2E58u;
    {
        const bool branch_taken_0x4f2e58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x4F2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E58u;
        // 0x4f2e5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2e58) {
            ctx->pc = 0x4F2E6Cu;
            goto label_4f2e6c;
        }
    }
    ctx->pc = 0x4F2E60u;
label_4f2e60:
    // 0x4f2e60: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4f2e60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f2e64:
    // 0x4f2e64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4f2e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4f2e68:
    // 0x4f2e68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f2e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4f2e6c:
    // 0x4f2e6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4f2e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f2e70: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2E70u;
        // 0x4f2e74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2E78u;
}
