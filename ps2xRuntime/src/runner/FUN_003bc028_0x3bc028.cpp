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

// Function: FUN_003bc028
// Address: 0x3bc028 - 0x3bc094
void FUN_003bc028_0x3bc028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc028_0x3bc028");
#endif

    switch (ctx->pc) {
        case 0x3bc048u: goto label_3bc048;
        case 0x3bc064u: goto label_3bc064;
        case 0x3bc080u: goto label_3bc080;
        default: break;
    }

    ctx->pc = 0x3bc028u;

    // 0x3bc028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc02c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bc02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc03c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc040: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BC040u;
    SET_GPR_U32(ctx, 31, 0x3BC048u);
    ctx->pc = 0x3BC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC040u;
    // 0x3bc044: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC040u, 0x3BC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC048u;
label_3bc048:
    // 0x3bc048: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3bc048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x3bc04c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3bc04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3bc050: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bc050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bc054: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3bc054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3bc058: 0x8c70000c  lw          $s0, 0xC($v1)
    ctx->pc = 0x3bc058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bc05c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BC05Cu;
    SET_GPR_U32(ctx, 31, 0x3BC064u);
    ctx->pc = 0x3BC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC05Cu;
    // 0x3bc060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC05Cu, 0x3BC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC064u;
label_3bc064:
    // 0x3bc064: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3bc064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x3bc068: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bc068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bc06c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bc06cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bc070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc074: 0x24a59390  addiu       $a1, $a1, -0x6C70
    ctx->pc = 0x3bc074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939536));
    // 0x3bc078: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BC078u;
    SET_GPR_U32(ctx, 31, 0x3BC080u);
    ctx->pc = 0x3BC07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC078u;
    // 0x3bc07c: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BC078u, 0x3BC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC080u;
label_3bc080:
    // 0x3bc080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bc084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc08c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC08Cu;
        // 0x3bc090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC094u;
}
