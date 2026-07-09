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

// Function: sub_00215F50
// Address: 0x215f50 - 0x215fa8
void sub_00215F50_0x215f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215F50_0x215f50");
#endif

    switch (ctx->pc) {
        case 0x215f6cu: goto label_215f6c;
        case 0x215f90u: goto label_215f90;
        default: break;
    }

    ctx->pc = 0x215f50u;

    // 0x215f50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215f54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215f54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215f58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215f60: 0x24a5a910  addiu       $a1, $a1, -0x56F0
    ctx->pc = 0x215f60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945040));
    // 0x215f64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215F64u;
    SET_GPR_U32(ctx, 31, 0x215F6Cu);
    ctx->pc = 0x215F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215F64u;
    // 0x215f68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215F64u, 0x215F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F6Cu;
label_215f6c:
    // 0x215f6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x215f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f70: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x215F70u;
    {
        const bool branch_taken_0x215f70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x215F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F70u;
        // 0x215f74: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f70) {
            ctx->pc = 0x215F98u;
            goto label_215f98;
        }
    }
    ctx->pc = 0x215F78u;
    // 0x215f78: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x215f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215f7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215f80: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215F80u;
    {
        const bool branch_taken_0x215f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x215F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F80u;
        // 0x215f84: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f80) {
            ctx->pc = 0x215F9Cu;
            goto label_215f9c;
        }
    }
    ctx->pc = 0x215F88u;
    // 0x215f88: 0xc0856fa  jal         func_215BE8
    ctx->pc = 0x215F88u;
    SET_GPR_U32(ctx, 31, 0x215F90u);
    ctx->pc = 0x215BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215BE8u, 0x215F88u, 0x215F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F90u;
label_215f90:
    // 0x215f90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x215f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_215f98:
    // 0x215f98: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x215f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_215f9c:
    // 0x215f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x215F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F9Cu;
        // 0x215fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215FA4u;
    // 0x215fa4: 0x0  nop
    ctx->pc = 0x215fa4u;
    // NOP
}
