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

// Function: sub_00476CD0
// Address: 0x476cd0 - 0x476d20
void sub_00476CD0_0x476cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00476CD0_0x476cd0");
#endif

    switch (ctx->pc) {
        case 0x476cfcu: goto label_476cfc;
        default: break;
    }

    ctx->pc = 0x476cd0u;

    // 0x476cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x476cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x476cd4: 0x8f838308  lw          $v1, -0x7CF8($gp)
    ctx->pc = 0x476cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476cd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x476cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x476cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476ce0: 0x9062002b  lbu         $v0, 0x2B($v1)
    ctx->pc = 0x476ce0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x476ce4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x476CE4u;
    {
        const bool branch_taken_0x476ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476CE4u;
        // 0x476ce8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476ce4) {
            ctx->pc = 0x476D04u;
            goto label_476d04;
        }
    }
    ctx->pc = 0x476CECu;
    // 0x476cec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x476cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x476cf0: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x476cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x476cf4: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x476CF4u;
    SET_GPR_U32(ctx, 31, 0x476CFCu);
    ctx->pc = 0x476CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476CF4u;
    // 0x476cf8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x476CF4u, 0x476CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x476CFCu;
label_476cfc:
    // 0x476cfc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x476CFCu;
    {
        const bool branch_taken_0x476cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x476cfc) {
            ctx->pc = 0x476D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x476CFCu;
            // 0x476d00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x476D10u;
            goto label_476d10;
        }
    }
    ctx->pc = 0x476D04u;
label_476d04:
    // 0x476d04: 0x8f828308  lw          $v0, -0x7CF8($gp)
    ctx->pc = 0x476d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935304)));
    // 0x476d08: 0xac500020  sw          $s0, 0x20($v0)
    ctx->pc = 0x476d08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 16));
    // 0x476d0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x476d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_476d10:
    // 0x476d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x476d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476d14: 0x3e00008  jr          $ra
    ctx->pc = 0x476D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476D14u;
        // 0x476d18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476D1Cu;
    // 0x476d1c: 0x0  nop
    ctx->pc = 0x476d1cu;
    // NOP
}
