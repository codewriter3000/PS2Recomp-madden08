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

// Function: FUN_00515f20
// Address: 0x515f20 - 0x515f90
void FUN_00515f20_0x515f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515f20_0x515f20");
#endif

    switch (ctx->pc) {
        case 0x515f7cu: goto label_515f7c;
        default: break;
    }

    ctx->pc = 0x515f20u;

    // 0x515f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x515f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x515f24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x515f24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x515f28: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x515f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515f2c: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x515f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x515f30: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x515f30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515f34: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x515F34u;
    {
        const bool branch_taken_0x515f34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x515F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F34u;
        // 0x515f38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515f34) {
            ctx->pc = 0x515F4Cu;
            goto label_515f4c;
        }
    }
    ctx->pc = 0x515F3Cu;
    // 0x515f3c: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x515f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x515f40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515f44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x515F44u;
    {
        const bool branch_taken_0x515f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F44u;
        // 0x515f48: 0x9083002e  lbu         $v1, 0x2E($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515f44) {
            ctx->pc = 0x515F64u;
            goto label_515f64;
        }
    }
    ctx->pc = 0x515F4Cu;
label_515f4c:
    // 0x515f4c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x515f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x515f50: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x515F50u;
    {
        const bool branch_taken_0x515f50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x515F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F50u;
        // 0x515f54: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515f50) {
            ctx->pc = 0x515F84u;
            goto label_515f84;
        }
    }
    ctx->pc = 0x515F58u;
    // 0x515f58: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x515f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x515f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515f60: 0x9083000f  lbu         $v1, 0xF($a0)
    ctx->pc = 0x515f60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
label_515f64:
    // 0x515f64: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x515F64u;
    {
        const bool branch_taken_0x515f64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x515F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F64u;
        // 0x515f68: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515f64) {
            ctx->pc = 0x515F74u;
            goto label_515f74;
        }
    }
    ctx->pc = 0x515F6Cu;
    // 0x515f6c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x515F6Cu;
    {
        const bool branch_taken_0x515f6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x515F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F6Cu;
        // 0x515f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515f6c) {
            ctx->pc = 0x515F84u;
            goto label_515f84;
        }
    }
    ctx->pc = 0x515F74u;
label_515f74:
    // 0x515f74: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515F74u;
    SET_GPR_U32(ctx, 31, 0x515F7Cu);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515F74u, 0x515F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515F7Cu;
label_515f7c:
    // 0x515f7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x515f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x515f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_515f84:
    // 0x515f84: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x515f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515f88: 0x3e00008  jr          $ra
    ctx->pc = 0x515F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515F88u;
        // 0x515f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515F90u;
}
