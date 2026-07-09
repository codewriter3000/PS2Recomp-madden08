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

// Function: FUN_00393f20
// Address: 0x393f20 - 0x393f9c
void FUN_00393f20_0x393f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393f20_0x393f20");
#endif

    switch (ctx->pc) {
        case 0x393f44u: goto label_393f44;
        case 0x393f68u: goto label_393f68;
        case 0x393f88u: goto label_393f88;
        default: break;
    }

    ctx->pc = 0x393f20u;

    // 0x393f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x393f24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x393f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x393f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x393f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x393f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393f3c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393F3Cu;
    SET_GPR_U32(ctx, 31, 0x393F44u);
    ctx->pc = 0x393F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F3Cu;
    // 0x393f40: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393F3Cu, 0x393F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F44u;
label_393f44:
    // 0x393f44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x393f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x393f48: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x393F48u;
    {
        const bool branch_taken_0x393f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x393F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F48u;
        // 0x393f4c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393f48) {
            ctx->pc = 0x393F70u;
            goto label_393f70;
        }
    }
    ctx->pc = 0x393F50u;
    // 0x393f50: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393f54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393f54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393f5c: 0x24a503c8  addiu       $a1, $a1, 0x3C8
    ctx->pc = 0x393f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 968));
    // 0x393f60: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393F60u;
    SET_GPR_U32(ctx, 31, 0x393F68u);
    ctx->pc = 0x393F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F60u;
    // 0x393f64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F60u, 0x393F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F68u;
label_393f68:
    // 0x393f68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x393F68u;
    {
        const bool branch_taken_0x393f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F68u;
        // 0x393f6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393f68) {
            ctx->pc = 0x393F8Cu;
            goto label_393f8c;
        }
    }
    ctx->pc = 0x393F70u;
label_393f70:
    // 0x393f70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393f74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393f74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393f7c: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x393f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
    // 0x393f80: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393F80u;
    SET_GPR_U32(ctx, 31, 0x393F88u);
    ctx->pc = 0x393F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F80u;
    // 0x393f84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F80u, 0x393F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F88u;
label_393f88:
    // 0x393f88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393f8c:
    // 0x393f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x393f94: 0x3e00008  jr          $ra
    ctx->pc = 0x393F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F94u;
        // 0x393f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393F9Cu;
}
