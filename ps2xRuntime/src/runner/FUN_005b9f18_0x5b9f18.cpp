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

// Function: FUN_005b9f18
// Address: 0x5b9f18 - 0x5b9fc0
void FUN_005b9f18_0x5b9f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b9f18_0x5b9f18");
#endif

    switch (ctx->pc) {
        case 0x5b9f2cu: goto label_5b9f2c;
        case 0x5b9f3cu: goto label_5b9f3c;
        case 0x5b9f50u: goto label_5b9f50;
        case 0x5b9f74u: goto label_5b9f74;
        case 0x5b9f84u: goto label_5b9f84;
        case 0x5b9f8cu: goto label_5b9f8c;
        case 0x5b9fa0u: goto label_5b9fa0;
        case 0x5b9fa8u: goto label_5b9fa8;
        case 0x5b9fb0u: goto label_5b9fb0;
        default: break;
    }

    ctx->pc = 0x5b9f18u;

    // 0x5b9f18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b9f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b9f1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b9f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b9f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b9f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b9f24: 0xc157d56  jal         func_55F558
    ctx->pc = 0x5B9F24u;
    SET_GPR_U32(ctx, 31, 0x5B9F2Cu);
    ctx->pc = 0x5B9F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F24u;
    // 0x5b9f28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x5B9F24u, 0x5B9F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F2Cu;
label_5b9f2c:
    // 0x5b9f2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9F2Cu;
    {
        const bool branch_taken_0x5b9f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F2Cu;
        // 0x5b9f30: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f2c) {
            ctx->pc = 0x5B9F54u;
            goto label_5b9f54;
        }
    }
    ctx->pc = 0x5B9F34u;
    // 0x5b9f34: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5B9F34u;
    SET_GPR_U32(ctx, 31, 0x5B9F3Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5B9F34u, 0x5B9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F3Cu;
label_5b9f3c:
    // 0x5b9f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b9f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9f40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5b9f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5b9f44: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5b9f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b9f48: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x5B9F48u;
    SET_GPR_U32(ctx, 31, 0x5B9F50u);
    ctx->pc = 0x5B9F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F48u;
    // 0x5b9f4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x5B9F48u, 0x5B9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F50u;
label_5b9f50:
    // 0x5b9f50: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b9f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5b9f54:
    // 0x5b9f54: 0x9043e3ac  lbu         $v1, -0x1C54($v0)
    ctx->pc = 0x5b9f54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294960044)));
    // 0x5b9f58: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B9F58u;
    {
        const bool branch_taken_0x5b9f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F58u;
        // 0x5b9f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f58) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F60u;
    // 0x5b9f60: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5b9f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5b9f64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B9F64u;
    {
        const bool branch_taken_0x5b9f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b9f64) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F6Cu;
    // 0x5b9f6c: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5B9F6Cu;
    SET_GPR_U32(ctx, 31, 0x5B9F74u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5B9F6Cu, 0x5B9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F74u;
label_5b9f74:
    // 0x5b9f74: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B9F74u;
    {
        const bool branch_taken_0x5b9f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9f74) {
            ctx->pc = 0x5B9F84u;
            goto label_5b9f84;
        }
    }
    ctx->pc = 0x5B9F7Cu;
    // 0x5b9f7c: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5B9F7Cu;
    SET_GPR_U32(ctx, 31, 0x5B9F84u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5B9F7Cu, 0x5B9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F84u;
label_5b9f84:
    // 0x5b9f84: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5B9F84u;
    SET_GPR_U32(ctx, 31, 0x5B9F8Cu);
    ctx->pc = 0x5B9F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F84u;
    // 0x5b9f88: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5B9F84u, 0x5B9F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9F8Cu;
label_5b9f8c:
    // 0x5b9f8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9F8Cu;
    {
        const bool branch_taken_0x5b9f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9F8Cu;
        // 0x5b9f90: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9f8c) {
            ctx->pc = 0x5B9FA8u;
            goto label_5b9fa8;
        }
    }
    ctx->pc = 0x5B9F94u;
    // 0x5b9f94: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5b9f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5b9f98: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x5B9F98u;
    SET_GPR_U32(ctx, 31, 0x5B9FA0u);
    ctx->pc = 0x5B9F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9F98u;
    // 0x5b9f9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x5B9F98u, 0x5B9FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FA0u;
label_5b9fa0:
    // 0x5b9fa0: 0xc11e600  jal         func_479800
    ctx->pc = 0x5B9FA0u;
    SET_GPR_U32(ctx, 31, 0x5B9FA8u);
    ctx->pc = 0x5B9FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9FA0u;
    // 0x5b9fa4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479800u, 0x5B9FA0u, 0x5B9FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FA8u;
label_5b9fa8:
    // 0x5b9fa8: 0xc11ec8e  jal         func_47B238
    ctx->pc = 0x5B9FA8u;
    SET_GPR_U32(ctx, 31, 0x5B9FB0u);
    ctx->pc = 0x47B238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B238u, 0x5B9FA8u, 0x5B9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9FB0u;
label_5b9fb0:
    // 0x5b9fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b9fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b9fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b9fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b9fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9FB8u;
        // 0x5b9fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9FC0u;
}
