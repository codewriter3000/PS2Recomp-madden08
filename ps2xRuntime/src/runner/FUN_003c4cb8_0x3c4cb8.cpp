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

// Function: FUN_003c4cb8
// Address: 0x3c4cb8 - 0x3c4d2c
void FUN_003c4cb8_0x3c4cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4cb8_0x3c4cb8");
#endif

    switch (ctx->pc) {
        case 0x3c4cecu: goto label_3c4cec;
        case 0x3c4d04u: goto label_3c4d04;
        case 0x3c4d18u: goto label_3c4d18;
        default: break;
    }

    ctx->pc = 0x3c4cb8u;

    // 0x3c4cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c4cbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c4cc4: 0x24423328  addiu       $v0, $v0, 0x3328
    ctx->pc = 0x3c4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13096));
    // 0x3c4cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c4ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4cd4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c4cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3c4cd8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c4cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3c4cdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C4CDCu;
    {
        const bool branch_taken_0x3c4cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CDCu;
        // 0x3c4ce0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4cdc) {
            ctx->pc = 0x3C4CECu;
            goto label_3c4cec;
        }
    }
    ctx->pc = 0x3C4CE4u;
    // 0x3c4ce4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3C4CE4u;
    SET_GPR_U32(ctx, 31, 0x3C4CECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C4CE4u, 0x3C4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4CECu;
label_3c4cec:
    // 0x3c4cec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4cf4: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x3c4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
    // 0x3c4cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4cfc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C4CFCu;
    SET_GPR_U32(ctx, 31, 0x3C4D04u);
    ctx->pc = 0x3C4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4CFCu;
    // 0x3c4d00: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4CFCu, 0x3C4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D04u;
label_3c4d04:
    // 0x3c4d04: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c4d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3c4d08: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4D08u;
    {
        const bool branch_taken_0x3c4d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c4d08) {
            ctx->pc = 0x3C4D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C4D08u;
            // 0x3c4d0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4D1Cu;
            goto label_3c4d1c;
        }
    }
    ctx->pc = 0x3C4D10u;
    // 0x3c4d10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C4D10u;
    SET_GPR_U32(ctx, 31, 0x3C4D18u);
    ctx->pc = 0x3C4D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D10u;
    // 0x3c4d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4D10u, 0x3C4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D18u;
label_3c4d18:
    // 0x3c4d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4d1c:
    // 0x3c4d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4d24: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D24u;
        // 0x3c4d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D2Cu;
}
