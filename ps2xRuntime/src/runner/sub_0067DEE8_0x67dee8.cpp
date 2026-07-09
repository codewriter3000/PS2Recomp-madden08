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

// Function: sub_0067DEE8
// Address: 0x67dee8 - 0x67df48
void sub_0067DEE8_0x67dee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067DEE8_0x67dee8");
#endif

    switch (ctx->pc) {
        case 0x67df08u: goto label_67df08;
        default: break;
    }

    ctx->pc = 0x67dee8u;

    // 0x67dee8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67deec: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67deecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67def0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x67def0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x67def4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x67def4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x67def8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x67def8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67defc: 0x246604a0  addiu       $a2, $v1, 0x4A0
    ctx->pc = 0x67defcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1184));
    // 0x67df00: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x67df00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x67df04: 0x0  nop
    ctx->pc = 0x67df04u;
    // NOP
label_67df08:
    // 0x67df08: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x67DF08u;
    {
        const bool branch_taken_0x67df08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67df08) {
            ctx->pc = 0x67DF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DF08u;
            // 0x67df0c: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DF30u;
            goto label_67df30;
        }
    }
    ctx->pc = 0x67DF10u;
    // 0x67df10: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x67df10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67df14: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67DF14u;
    {
        const bool branch_taken_0x67df14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x67df14) {
            ctx->pc = 0x67DF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DF14u;
            // 0x67df18: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DF30u;
            goto label_67df30;
        }
    }
    ctx->pc = 0x67DF1Cu;
    // 0x67df1c: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x67df1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x67df20: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67DF20u;
    {
        const bool branch_taken_0x67df20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x67df20) {
            ctx->pc = 0x67DF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DF20u;
            // 0x67df24: 0x24630094  addiu       $v1, $v1, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DF30u;
            goto label_67df30;
        }
    }
    ctx->pc = 0x67DF28u;
    // 0x67df28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67DF28u;
    {
        const bool branch_taken_0x67df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DF28u;
        // 0x67df2c: 0x90670005  lbu         $a3, 0x5($v1) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67df28) {
            ctx->pc = 0x67DF3Cu;
            goto label_67df3c;
        }
    }
    ctx->pc = 0x67DF30u;
label_67df30:
    // 0x67df30: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x67df30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x67df34: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x67DF34u;
    {
        const bool branch_taken_0x67df34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67df34) {
            ctx->pc = 0x67DF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67DF34u;
            // 0x67df38: 0x90620004  lbu         $v0, 0x4($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67DF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67df08;
        }
    }
    ctx->pc = 0x67DF3Cu;
label_67df3c:
    // 0x67df3c: 0x3e00008  jr          $ra
    ctx->pc = 0x67DF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DF3Cu;
        // 0x67df40: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DF44u;
    // 0x67df44: 0x0  nop
    ctx->pc = 0x67df44u;
    // NOP
}
