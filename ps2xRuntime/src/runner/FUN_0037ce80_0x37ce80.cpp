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

// Function: FUN_0037ce80
// Address: 0x37ce80 - 0x37cee8
void FUN_0037ce80_0x37ce80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ce80_0x37ce80");
#endif

    switch (ctx->pc) {
        case 0x37ceb4u: goto label_37ceb4;
        case 0x37cec0u: goto label_37cec0;
        case 0x37ced4u: goto label_37ced4;
        default: break;
    }

    ctx->pc = 0x37ce80u;

    // 0x37ce80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ce80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ce84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ce88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ce8c: 0x2442d290  addiu       $v0, $v0, -0x2D70
    ctx->pc = 0x37ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x37ce90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ce94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37ce94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ce98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ce98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ce9c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37ce9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37cea0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x37cea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x37cea4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37CEA4u;
    {
        const bool branch_taken_0x37cea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CEA4u;
        // 0x37cea8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cea4) {
            ctx->pc = 0x37CEB4u;
            goto label_37ceb4;
        }
    }
    ctx->pc = 0x37CEACu;
    // 0x37ceac: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37CEACu;
    SET_GPR_U32(ctx, 31, 0x37CEB4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37CEACu, 0x37CEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CEB4u;
label_37ceb4:
    // 0x37ceb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37ceb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ceb8: 0xc0de1e6  jal         func_378798
    ctx->pc = 0x37CEB8u;
    SET_GPR_U32(ctx, 31, 0x37CEC0u);
    ctx->pc = 0x37CEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CEB8u;
    // 0x37cebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378798u, 0x37CEB8u, 0x37CEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CEC0u;
label_37cec0:
    // 0x37cec0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37cec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37cec4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37CEC4u;
    {
        const bool branch_taken_0x37cec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37cec4) {
            ctx->pc = 0x37CEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37CEC4u;
            // 0x37cec8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37CED8u;
            goto label_37ced8;
        }
    }
    ctx->pc = 0x37CECCu;
    // 0x37cecc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37CECCu;
    SET_GPR_U32(ctx, 31, 0x37CED4u);
    ctx->pc = 0x37CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CECCu;
    // 0x37ced0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37CECCu, 0x37CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CED4u;
label_37ced4:
    // 0x37ced4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ced4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ced8:
    // 0x37ced8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ced8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37cedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37cedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37cee0: 0x3e00008  jr          $ra
    ctx->pc = 0x37CEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CEE0u;
        // 0x37cee4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37CEE8u;
}
