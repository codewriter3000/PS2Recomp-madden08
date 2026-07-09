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

// Function: sub_00825D40
// Address: 0x825d40 - 0x825dc0
void sub_00825D40_0x825d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00825D40_0x825d40");
#endif

    switch (ctx->pc) {
        case 0x825d58u: goto label_825d58;
        case 0x825d64u: goto label_825d64;
        case 0x825d74u: goto label_825d74;
        default: break;
    }

    ctx->pc = 0x825d40u;

    // 0x825d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x825d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x825d44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x825d48: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825d4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x825d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x825d50: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x825D50u;
    SET_GPR_U32(ctx, 31, 0x825D58u);
    ctx->pc = 0x825D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825D50u;
    // 0x825d54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x825D50u, 0x825D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825D58u;
label_825d58:
    // 0x825d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x825d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825d5c: 0xc209724  jal         func_825C90
    ctx->pc = 0x825D5Cu;
    SET_GPR_U32(ctx, 31, 0x825D64u);
    ctx->pc = 0x825D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825D5Cu;
    // 0x825d60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825C90u, 0x825D5Cu, 0x825D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825D64u;
label_825d64:
    // 0x825d64: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x825D64u;
    {
        const bool branch_taken_0x825d64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x825D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825D64u;
        // 0x825d68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x825d64) {
            ctx->pc = 0x825D74u;
            goto label_825d74;
        }
    }
    ctx->pc = 0x825D6Cu;
    // 0x825d6c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x825D6Cu;
    SET_GPR_U32(ctx, 31, 0x825D74u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x825D6Cu, 0x825D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825D74u;
label_825d74:
    // 0x825d74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x825d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825d78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x825d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825d7c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825d7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825d80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x825d80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825d84: 0x3e00008  jr          $ra
    ctx->pc = 0x825D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x825D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x825D84u;
        // 0x825d88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x825D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x825D8Cu;
    // 0x825d8c: 0x0  nop
    ctx->pc = 0x825d8cu;
    // NOP
    // 0x825d90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x825d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x825d94: 0x0  nop
    ctx->pc = 0x825d94u;
    // NOP
    // 0x825d98: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x825d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x825d9c: 0x0  nop
    ctx->pc = 0x825d9cu;
    // NOP
    // 0x825da0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x825da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x825da4: 0x0  nop
    ctx->pc = 0x825da4u;
    // NOP
    // 0x825da8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x825da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x825dac: 0x0  nop
    ctx->pc = 0x825dacu;
    // NOP
    // 0x825db0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x825db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x825db4: 0x0  nop
    ctx->pc = 0x825db4u;
    // NOP
    // 0x825db8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x825db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x825dbc: 0x0  nop
    ctx->pc = 0x825dbcu;
    // NOP
}
