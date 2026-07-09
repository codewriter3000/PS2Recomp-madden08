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

// Function: FUN_0036d000
// Address: 0x36d000 - 0x36d080
void FUN_0036d000_0x36d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d000_0x36d000");
#endif

    switch (ctx->pc) {
        case 0x36d040u: goto label_36d040;
        case 0x36d058u: goto label_36d058;
        case 0x36d06cu: goto label_36d06c;
        default: break;
    }

    ctx->pc = 0x36d000u;

    // 0x36d000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36d004: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36d008: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36d00c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36d010: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36d010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36d014: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36d01c: 0x2442b3c0  addiu       $v0, $v0, -0x4C40
    ctx->pc = 0x36d01cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947776));
    // 0x36d020: 0x2463b3e8  addiu       $v1, $v1, -0x4C18
    ctx->pc = 0x36d020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947816));
    // 0x36d024: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36d024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d028: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x36d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x36d02c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x36d030: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x36D030u;
    {
        const bool branch_taken_0x36d030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D030u;
        // 0x36d034: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d030) {
            ctx->pc = 0x36D040u;
            goto label_36d040;
        }
    }
    ctx->pc = 0x36D038u;
    // 0x36d038: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36D038u;
    SET_GPR_U32(ctx, 31, 0x36D040u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36D038u, 0x36D040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D040u;
label_36d040:
    // 0x36d040: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36d040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36d044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36d044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d048: 0x2442b420  addiu       $v0, $v0, -0x4BE0
    ctx->pc = 0x36d048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947872));
    // 0x36d04c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d050: 0xc0ddaee  jal         func_376BB8
    ctx->pc = 0x36D050u;
    SET_GPR_U32(ctx, 31, 0x36D058u);
    ctx->pc = 0x36D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D050u;
    // 0x36d054: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376BB8u, 0x36D050u, 0x36D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D058u;
label_36d058:
    // 0x36d058: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x36d05c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36D05Cu;
    {
        const bool branch_taken_0x36d05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d05c) {
            ctx->pc = 0x36D060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D05Cu;
            // 0x36d060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D070u;
            goto label_36d070;
        }
    }
    ctx->pc = 0x36D064u;
    // 0x36d064: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36D064u;
    SET_GPR_U32(ctx, 31, 0x36D06Cu);
    ctx->pc = 0x36D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D064u;
    // 0x36d068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36D064u, 0x36D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D06Cu;
label_36d06c:
    // 0x36d06c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36d06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d070:
    // 0x36d070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36d070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36d074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36d078: 0x3e00008  jr          $ra
    ctx->pc = 0x36D078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D078u;
        // 0x36d07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36D080u;
}
