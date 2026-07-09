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

// Function: FUN_003a1d38
// Address: 0x3a1d38 - 0x3a1d9c
void FUN_003a1d38_0x3a1d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1d38_0x3a1d38");
#endif

    switch (ctx->pc) {
        case 0x3a1d54u: goto label_3a1d54;
        case 0x3a1d68u: goto label_3a1d68;
        case 0x3a1d74u: goto label_3a1d74;
        case 0x3a1d84u: goto label_3a1d84;
        case 0x3a1d8cu: goto label_3a1d8c;
        default: break;
    }

    ctx->pc = 0x3a1d38u;

    // 0x3a1d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a1d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1d40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a1d44: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3A1D44u;
    {
        const bool branch_taken_0x3a1d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D44u;
        // 0x3a1d48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1d44) {
            ctx->pc = 0x3A1D84u;
            goto label_3a1d84;
        }
    }
    ctx->pc = 0x3A1D4Cu;
    // 0x3a1d4c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A1D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D54u);
    ctx->pc = 0x3A1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D4Cu;
    // 0x3a1d50: 0x8f903e50  lw          $s0, 0x3E50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A1D4Cu, 0x3A1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D54u;
label_3a1d54:
    // 0x3a1d54: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a1d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a1d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1d5c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a1d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3a1d60: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A1D60u;
    SET_GPR_U32(ctx, 31, 0x3A1D68u);
    ctx->pc = 0x3A1D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D60u;
    // 0x3a1d64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A1D60u, 0x3A1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D68u;
label_3a1d68:
    // 0x3a1d68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1d6c: 0xc0e415a  jal         func_390568
    ctx->pc = 0x3A1D6Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D74u);
    ctx->pc = 0x3A1D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D6Cu;
    // 0x3a1d70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390568u, 0x3A1D6Cu, 0x3A1D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D74u;
label_3a1d74:
    // 0x3a1d74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a1d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1d7c: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A1D7Cu;
    SET_GPR_U32(ctx, 31, 0x3A1D84u);
    ctx->pc = 0x3A1D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1D7Cu;
    // 0x3a1d80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A1D7Cu, 0x3A1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D84u;
label_3a1d84:
    // 0x3a1d84: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1D84u;
    SET_GPR_U32(ctx, 31, 0x3A1D8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1D84u, 0x3A1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1D8Cu;
label_3a1d8c:
    // 0x3a1d8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1d94: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1D94u;
        // 0x3a1d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1D9Cu;
}
