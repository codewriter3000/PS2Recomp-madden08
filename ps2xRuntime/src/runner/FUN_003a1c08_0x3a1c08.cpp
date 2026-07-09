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

// Function: FUN_003a1c08
// Address: 0x3a1c08 - 0x3a1c5c
void FUN_003a1c08_0x3a1c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1c08_0x3a1c08");
#endif

    switch (ctx->pc) {
        case 0x3a1c24u: goto label_3a1c24;
        case 0x3a1c30u: goto label_3a1c30;
        case 0x3a1c44u: goto label_3a1c44;
        case 0x3a1c4cu: goto label_3a1c4c;
        default: break;
    }

    ctx->pc = 0x3a1c08u;

    // 0x3a1c08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a1c0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1c10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a1c14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A1C14u;
    {
        const bool branch_taken_0x3a1c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C14u;
        // 0x3a1c18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1c14) {
            ctx->pc = 0x3A1C44u;
            goto label_3a1c44;
        }
    }
    ctx->pc = 0x3A1C1Cu;
    // 0x3a1c1c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1C1Cu;
    SET_GPR_U32(ctx, 31, 0x3A1C24u);
    ctx->pc = 0x3A1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C1Cu;
    // 0x3a1c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1C1Cu, 0x3A1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C24u;
label_3a1c24:
    // 0x3a1c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1c28: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1C28u;
    SET_GPR_U32(ctx, 31, 0x3A1C30u);
    ctx->pc = 0x3A1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C28u;
    // 0x3a1c2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1C28u, 0x3A1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C30u;
label_3a1c30:
    // 0x3a1c30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1c34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1c38: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1c3c: 0xc0e4048  jal         func_390120
    ctx->pc = 0x3A1C3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1C44u);
    ctx->pc = 0x3A1C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1C3Cu;
    // 0x3a1c40: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390120u, 0x3A1C3Cu, 0x3A1C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C44u;
label_3a1c44:
    // 0x3a1c44: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1C44u;
    SET_GPR_U32(ctx, 31, 0x3A1C4Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1C44u, 0x3A1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1C4Cu;
label_3a1c4c:
    // 0x3a1c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a1c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1c54: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1C54u;
        // 0x3a1c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1C5Cu;
}
