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

// Function: FUN_005b2e50
// Address: 0x5b2e50 - 0x5b2ec8
void FUN_005b2e50_0x5b2e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b2e50_0x5b2e50");
#endif

    switch (ctx->pc) {
        case 0x5b2e68u: goto label_5b2e68;
        case 0x5b2e70u: goto label_5b2e70;
        case 0x5b2e7cu: goto label_5b2e7c;
        case 0x5b2e8cu: goto label_5b2e8c;
        case 0x5b2e9cu: goto label_5b2e9c;
        case 0x5b2eb4u: goto label_5b2eb4;
        default: break;
    }

    ctx->pc = 0x5b2e50u;

    // 0x5b2e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b2e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5b2e54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b2e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5b2e58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b2e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5b2e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b2e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b2e60: 0xc16c5f4  jal         func_5B17D0
    ctx->pc = 0x5B2E60u;
    SET_GPR_U32(ctx, 31, 0x5B2E68u);
    ctx->pc = 0x5B2E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E60u;
    // 0x5b2e64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B17D0u, 0x5B2E60u, 0x5B2E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E68u;
label_5b2e68:
    // 0x5b2e68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B2E68u;
    SET_GPR_U32(ctx, 31, 0x5B2E70u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B2E68u, 0x5B2E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E70u;
label_5b2e70:
    // 0x5b2e70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b2e70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e74: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B2E74u;
    SET_GPR_U32(ctx, 31, 0x5B2E7Cu);
    ctx->pc = 0x5B2E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E74u;
    // 0x5b2e78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B2E74u, 0x5B2E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E7Cu;
label_5b2e7c:
    // 0x5b2e7c: 0x8c4601e8  lw          $a2, 0x1E8($v0)
    ctx->pc = 0x5b2e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x5b2e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b2e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e84: 0xc16cdd8  jal         func_5B3760
    ctx->pc = 0x5B2E84u;
    SET_GPR_U32(ctx, 31, 0x5B2E8Cu);
    ctx->pc = 0x5B2E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E84u;
    // 0x5b2e88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3760u, 0x5B2E84u, 0x5B2E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E8Cu;
label_5b2e8c:
    // 0x5b2e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b2e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b2e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2e94: 0xc16c716  jal         func_5B1C58
    ctx->pc = 0x5B2E94u;
    SET_GPR_U32(ctx, 31, 0x5B2E9Cu);
    ctx->pc = 0x5B2E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2E94u;
    // 0x5b2e98: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1C58u, 0x5B2E94u, 0x5B2E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2E9Cu;
label_5b2e9c:
    // 0x5b2e9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b2e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2ea0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5b2ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5b2ea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b2ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2ea8: 0x2486000c  addiu       $a2, $a0, 0xC
    ctx->pc = 0x5b2ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x5b2eac: 0xc16cc7a  jal         func_5B31E8
    ctx->pc = 0x5B2EACu;
    SET_GPR_U32(ctx, 31, 0x5B2EB4u);
    ctx->pc = 0x5B2EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2EACu;
    // 0x5b2eb0: 0x24870008  addiu       $a3, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31E8u, 0x5B2EACu, 0x5B2EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2EB4u;
label_5b2eb4:
    // 0x5b2eb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b2eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b2eb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b2eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b2ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b2ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b2ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2EC0u;
        // 0x5b2ec4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2EC8u;
}
