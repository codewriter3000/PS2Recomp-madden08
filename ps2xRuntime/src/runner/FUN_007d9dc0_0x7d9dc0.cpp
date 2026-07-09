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

// Function: FUN_007d9dc0
// Address: 0x7d9dc0 - 0x7d9e60
void FUN_007d9dc0_0x7d9dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d9dc0_0x7d9dc0");
#endif

    switch (ctx->pc) {
        case 0x7d9dfcu: goto label_7d9dfc;
        case 0x7d9e20u: goto label_7d9e20;
        case 0x7d9e30u: goto label_7d9e30;
        case 0x7d9e40u: goto label_7d9e40;
        default: break;
    }

    ctx->pc = 0x7d9dc0u;

    // 0x7d9dc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d9dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d9dc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d9dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d9dc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d9dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d9dcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d9dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9dd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d9dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d9dd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d9dd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9dd8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d9dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d9ddc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7d9ddcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d9de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d9de4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7d9de4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d9de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9dec: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x7d9decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x7d9df0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9df4: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9DF4u;
    SET_GPR_U32(ctx, 31, 0x7D9DFCu);
    ctx->pc = 0x7D9DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9DF4u;
    // 0x7d9df8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9DF4u, 0x7D9DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9DFCu;
label_7d9dfc:
    // 0x7d9dfc: 0x3c033152  lui         $v1, 0x3152
    ctx->pc = 0x7d9dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12626 << 16));
    // 0x7d9e00: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7d9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7d9e04: 0x34634944  ori         $v1, $v1, 0x4944
    ctx->pc = 0x7d9e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18756);
    // 0x7d9e08: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7D9E08u;
    {
        const bool branch_taken_0x7d9e08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9E08u;
        // 0x7d9e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9e08) {
            ctx->pc = 0x7D9E44u;
            goto label_7d9e44;
        }
    }
    ctx->pc = 0x7D9E10u;
    // 0x7d9e10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9e14: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x7d9e14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7d9e18: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7D9E18u;
    SET_GPR_U32(ctx, 31, 0x7D9E20u);
    ctx->pc = 0x7D9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9E18u;
    // 0x7d9e1c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D9E18u, 0x7D9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9E20u;
label_7d9e20:
    // 0x7d9e20: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7d9e20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7d9e24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d9e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9e28: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9E28u;
    SET_GPR_U32(ctx, 31, 0x7D9E30u);
    ctx->pc = 0x7D9E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9E28u;
    // 0x7d9e2c: 0x92060013  lbu         $a2, 0x13($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9E28u, 0x7D9E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9E30u;
label_7d9e30:
    // 0x7d9e30: 0x92060013  lbu         $a2, 0x13($s0)
    ctx->pc = 0x7d9e30u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x7d9e34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7d9e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9e38: 0xc1f67d2  jal         func_7D9F48
    ctx->pc = 0x7D9E38u;
    SET_GPR_U32(ctx, 31, 0x7D9E40u);
    ctx->pc = 0x7D9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9E38u;
    // 0x7d9e3c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D9F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D9F48u, 0x7D9E38u, 0x7D9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9E40u;
label_7d9e40:
    // 0x7d9e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d9e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d9e44:
    // 0x7d9e44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d9e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d9e48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d9e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d9e4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d9e4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d9e50: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d9e50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d9e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d9e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d9e58: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D9E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9E58u;
        // 0x7d9e5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D9E60u;
}
