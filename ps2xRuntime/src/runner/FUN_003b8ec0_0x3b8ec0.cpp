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

// Function: FUN_003b8ec0
// Address: 0x3b8ec0 - 0x3b8f24
void FUN_003b8ec0_0x3b8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8ec0_0x3b8ec0");
#endif

    switch (ctx->pc) {
        case 0x3b8edcu: goto label_3b8edc;
        case 0x3b8ee8u: goto label_3b8ee8;
        case 0x3b8efcu: goto label_3b8efc;
        case 0x3b8f04u: goto label_3b8f04;
        case 0x3b8f14u: goto label_3b8f14;
        default: break;
    }

    ctx->pc = 0x3b8ec0u;

    // 0x3b8ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b8ec4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8ec8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b8ecc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3B8ECCu;
    {
        const bool branch_taken_0x3b8ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8ECCu;
        // 0x3b8ed0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8ecc) {
            ctx->pc = 0x3B8F0Cu;
            goto label_3b8f0c;
        }
    }
    ctx->pc = 0x3B8ED4u;
    // 0x3b8ed4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8ED4u;
    SET_GPR_U32(ctx, 31, 0x3B8EDCu);
    ctx->pc = 0x3B8ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8ED4u;
    // 0x3b8ed8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8ED4u, 0x3B8EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EDCu;
label_3b8edc:
    // 0x3b8edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b8edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8ee0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8EE0u;
    SET_GPR_U32(ctx, 31, 0x3B8EE8u);
    ctx->pc = 0x3B8EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EE0u;
    // 0x3b8ee4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8EE0u, 0x3B8EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EE8u;
label_3b8ee8:
    // 0x3b8ee8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b8ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8eec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b8eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b8ef0: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8ef4: 0xc0eeb88  jal         func_3BAE20
    ctx->pc = 0x3B8EF4u;
    SET_GPR_U32(ctx, 31, 0x3B8EFCu);
    ctx->pc = 0x3B8EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EF4u;
    // 0x3b8ef8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BAE20u, 0x3B8EF4u, 0x3B8EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8EFCu;
label_3b8efc:
    // 0x3b8efc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8EFCu;
    SET_GPR_U32(ctx, 31, 0x3B8F04u);
    ctx->pc = 0x3B8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8EFCu;
    // 0x3b8f00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8EFCu, 0x3B8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F04u;
label_3b8f04:
    // 0x3b8f04: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8F04u;
    {
        const bool branch_taken_0x3b8f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F04u;
        // 0x3b8f08: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8f04) {
            ctx->pc = 0x3B8F18u;
            goto label_3b8f18;
        }
    }
    ctx->pc = 0x3B8F0Cu;
label_3b8f0c:
    // 0x3b8f0c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8F0Cu;
    SET_GPR_U32(ctx, 31, 0x3B8F14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8F0Cu, 0x3B8F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8F14u;
label_3b8f14:
    // 0x3b8f14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b8f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b8f18:
    // 0x3b8f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8F1Cu;
        // 0x3b8f20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8F24u;
}
