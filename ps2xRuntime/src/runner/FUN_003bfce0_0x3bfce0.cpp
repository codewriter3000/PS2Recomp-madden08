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

// Function: FUN_003bfce0
// Address: 0x3bfce0 - 0x3bfd34
void FUN_003bfce0_0x3bfce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfce0_0x3bfce0");
#endif

    switch (ctx->pc) {
        case 0x3bfcfcu: goto label_3bfcfc;
        case 0x3bfd08u: goto label_3bfd08;
        case 0x3bfd1cu: goto label_3bfd1c;
        case 0x3bfd24u: goto label_3bfd24;
        default: break;
    }

    ctx->pc = 0x3bfce0u;

    // 0x3bfce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bfce4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bfce8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bfcec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BFCECu;
    {
        const bool branch_taken_0x3bfcec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCECu;
        // 0x3bfcf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfcec) {
            ctx->pc = 0x3BFD1Cu;
            goto label_3bfd1c;
        }
    }
    ctx->pc = 0x3BFCF4u;
    // 0x3bfcf4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3BFCF4u;
    SET_GPR_U32(ctx, 31, 0x3BFCFCu);
    ctx->pc = 0x3BFCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFCF4u;
    // 0x3bfcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFCF4u, 0x3BFCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFCFCu;
label_3bfcfc:
    // 0x3bfcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfd00: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3BFD00u;
    SET_GPR_U32(ctx, 31, 0x3BFD08u);
    ctx->pc = 0x3BFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD00u;
    // 0x3bfd04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BFD00u, 0x3BFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD08u;
label_3bfd08:
    // 0x3bfd08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfd08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfd0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bfd10: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bfd14: 0xc0f023c  jal         func_3C08F0
    ctx->pc = 0x3BFD14u;
    SET_GPR_U32(ctx, 31, 0x3BFD1Cu);
    ctx->pc = 0x3BFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD14u;
    // 0x3bfd18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C08F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C08F0u, 0x3BFD14u, 0x3BFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD1Cu;
label_3bfd1c:
    // 0x3bfd1c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFD1Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFD1Cu, 0x3BFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD24u;
label_3bfd24:
    // 0x3bfd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bfd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bfd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD2Cu;
        // 0x3bfd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFD34u;
}
