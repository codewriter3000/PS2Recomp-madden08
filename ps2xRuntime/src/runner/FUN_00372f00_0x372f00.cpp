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

// Function: FUN_00372f00
// Address: 0x372f00 - 0x372f80
void FUN_00372f00_0x372f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372f00_0x372f00");
#endif

    switch (ctx->pc) {
        case 0x372f40u: goto label_372f40;
        case 0x372f4cu: goto label_372f4c;
        case 0x372f58u: goto label_372f58;
        case 0x372f6cu: goto label_372f6c;
        default: break;
    }

    ctx->pc = 0x372f00u;

    // 0x372f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x372f04: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x372f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x372f08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x372f0c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x372f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x372f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x372f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372f1c: 0x2442c1b8  addiu       $v0, $v0, -0x3E48
    ctx->pc = 0x372f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951352));
    // 0x372f20: 0x2463c1e8  addiu       $v1, $v1, -0x3E18
    ctx->pc = 0x372f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951400));
    // 0x372f24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x372f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372f28: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x372f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x372f2c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x372f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x372f30: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x372F30u;
    {
        const bool branch_taken_0x372f30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x372F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372F30u;
        // 0x372f34: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372f30) {
            ctx->pc = 0x372F40u;
            goto label_372f40;
        }
    }
    ctx->pc = 0x372F38u;
    // 0x372f38: 0xc0dcb84  jal         func_372E10
    ctx->pc = 0x372F38u;
    SET_GPR_U32(ctx, 31, 0x372F40u);
    ctx->pc = 0x372F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372F38u;
    // 0x372f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E10u, 0x372F38u, 0x372F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372F40u;
label_372f40:
    // 0x372f40: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x372f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x372f44: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x372F44u;
    SET_GPR_U32(ctx, 31, 0x372F4Cu);
    ctx->pc = 0x372F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372F44u;
    // 0x372f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x372F44u, 0x372F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372F4Cu;
label_372f4c:
    // 0x372f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372f50: 0xc115cda  jal         func_457368
    ctx->pc = 0x372F50u;
    SET_GPR_U32(ctx, 31, 0x372F58u);
    ctx->pc = 0x372F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372F50u;
    // 0x372f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x372F50u, 0x372F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372F58u;
label_372f58:
    // 0x372f58: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x372f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x372f5c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x372F5Cu;
    {
        const bool branch_taken_0x372f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x372f5c) {
            ctx->pc = 0x372F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372F5Cu;
            // 0x372f60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372F70u;
            goto label_372f70;
        }
    }
    ctx->pc = 0x372F64u;
    // 0x372f64: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x372F64u;
    SET_GPR_U32(ctx, 31, 0x372F6Cu);
    ctx->pc = 0x372F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372F64u;
    // 0x372f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x372F64u, 0x372F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372F6Cu;
label_372f6c:
    // 0x372f6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372f70:
    // 0x372f70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x372f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372f78: 0x3e00008  jr          $ra
    ctx->pc = 0x372F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372F78u;
        // 0x372f7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372F80u;
}
