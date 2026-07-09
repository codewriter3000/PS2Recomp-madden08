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

// Function: sub_00683D88
// Address: 0x683d88 - 0x683dd8
void sub_00683D88_0x683d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00683D88_0x683d88");
#endif

    switch (ctx->pc) {
        case 0x683db8u: goto label_683db8;
        default: break;
    }

    ctx->pc = 0x683d88u;

    // 0x683d88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x683d8c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x683d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x683d90: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x683d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x683d94: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x683d94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683d98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x683d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x683d9c: 0x24a59f48  addiu       $a1, $a1, -0x60B8
    ctx->pc = 0x683d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942536));
    // 0x683da0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x683da0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x683da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x683da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683da8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x683da8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x683dac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x683dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x683DB0u;
    SET_GPR_U32(ctx, 31, 0x683DB8u);
    ctx->pc = 0x683DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683DB0u;
    // 0x683db4: 0x37a70001  ori         $a3, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x683DB0u, 0x683DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683DB8u;
label_683db8:
    // 0x683db8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x683DB8u;
    {
        const bool branch_taken_0x683db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x683DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683DB8u;
        // 0x683dbc: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683db8) {
            ctx->pc = 0x683DC4u;
            goto label_683dc4;
        }
    }
    ctx->pc = 0x683DC0u;
    // 0x683dc0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x683dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_683dc4:
    // 0x683dc4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x683dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x683dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x683dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x683DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683DCCu;
        // 0x683dd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683DD4u;
    // 0x683dd4: 0x0  nop
    ctx->pc = 0x683dd4u;
    // NOP
}
