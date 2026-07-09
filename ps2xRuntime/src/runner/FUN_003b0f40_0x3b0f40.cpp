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

// Function: FUN_003b0f40
// Address: 0x3b0f40 - 0x3b0fa4
void FUN_003b0f40_0x3b0f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0f40_0x3b0f40");
#endif

    switch (ctx->pc) {
        case 0x3b0f5cu: goto label_3b0f5c;
        case 0x3b0f70u: goto label_3b0f70;
        case 0x3b0f7cu: goto label_3b0f7c;
        case 0x3b0f8cu: goto label_3b0f8c;
        case 0x3b0f94u: goto label_3b0f94;
        default: break;
    }

    ctx->pc = 0x3b0f40u;

    // 0x3b0f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b0f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b0f44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b0f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b0f48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b0f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b0f4c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3B0F4Cu;
    {
        const bool branch_taken_0x3b0f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F4Cu;
        // 0x3b0f50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0f4c) {
            ctx->pc = 0x3B0F8Cu;
            goto label_3b0f8c;
        }
    }
    ctx->pc = 0x3B0F54u;
    // 0x3b0f54: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B0F54u;
    SET_GPR_U32(ctx, 31, 0x3B0F5Cu);
    ctx->pc = 0x3B0F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F54u;
    // 0x3b0f58: 0x8f904490  lw          $s0, 0x4490($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0F54u, 0x3B0F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F5Cu;
label_3b0f5c:
    // 0x3b0f5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b0f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b0f60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f64: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3b0f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3b0f68: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B0F68u;
    SET_GPR_U32(ctx, 31, 0x3B0F70u);
    ctx->pc = 0x3B0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F68u;
    // 0x3b0f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B0F68u, 0x3B0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F70u;
label_3b0f70:
    // 0x3b0f70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f74: 0xc0ec8a0  jal         func_3B2280
    ctx->pc = 0x3B0F74u;
    SET_GPR_U32(ctx, 31, 0x3B0F7Cu);
    ctx->pc = 0x3B0F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F74u;
    // 0x3b0f78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2280u, 0x3B0F74u, 0x3B0F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F7Cu;
label_3b0f7c:
    // 0x3b0f7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b0f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b0f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0f84: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B0F84u;
    SET_GPR_U32(ctx, 31, 0x3B0F8Cu);
    ctx->pc = 0x3B0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0F84u;
    // 0x3b0f88: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B0F84u, 0x3B0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F8Cu;
label_3b0f8c:
    // 0x3b0f8c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B0F8Cu;
    SET_GPR_U32(ctx, 31, 0x3B0F94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B0F8Cu, 0x3B0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0F94u;
label_3b0f94:
    // 0x3b0f94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b0f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b0f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0F9Cu;
        // 0x3b0fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0FA4u;
}
