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

// Function: FUN_0039f9f0
// Address: 0x39f9f0 - 0x39fa84
void FUN_0039f9f0_0x39f9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f9f0_0x39f9f0");
#endif

    switch (ctx->pc) {
        case 0x39fa0cu: goto label_39fa0c;
        case 0x39fa2cu: goto label_39fa2c;
        case 0x39fa38u: goto label_39fa38;
        case 0x39fa48u: goto label_39fa48;
        case 0x39fa6cu: goto label_39fa6c;
        default: break;
    }

    ctx->pc = 0x39f9f0u;

    // 0x39f9f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39f9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x39f9f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f9f8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39f9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x39f9fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39F9FCu;
    {
        const bool branch_taken_0x39f9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F9FCu;
        // 0x39fa00: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f9fc) {
            ctx->pc = 0x39FA14u;
            goto label_39fa14;
        }
    }
    ctx->pc = 0x39FA04u;
    // 0x39fa04: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FA04u;
    SET_GPR_U32(ctx, 31, 0x39FA0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FA04u, 0x39FA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA0Cu;
label_39fa0c:
    // 0x39fa0c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39FA0Cu;
    {
        const bool branch_taken_0x39fa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA0Cu;
        // 0x39fa10: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fa0c) {
            ctx->pc = 0x39FA78u;
            goto label_39fa78;
        }
    }
    ctx->pc = 0x39FA14u;
label_39fa14:
    // 0x39fa14: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39fa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39fa18: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x39fa18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x39fa1c: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x39fa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x39fa20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fa24: 0xc0e2e92  jal         func_38BA48
    ctx->pc = 0x39FA24u;
    SET_GPR_U32(ctx, 31, 0x39FA2Cu);
    ctx->pc = 0x39FA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA24u;
    // 0x39fa28: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA48u, 0x39FA24u, 0x39FA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA2Cu;
label_39fa2c:
    // 0x39fa2c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fa30: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x39FA30u;
    SET_GPR_U32(ctx, 31, 0x39FA38u);
    ctx->pc = 0x39FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA30u;
    // 0x39fa34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x39FA30u, 0x39FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA38u;
label_39fa38:
    // 0x39fa38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39fa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fa40: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x39FA40u;
    SET_GPR_U32(ctx, 31, 0x39FA48u);
    ctx->pc = 0x39FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA40u;
    // 0x39fa44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x39FA40u, 0x39FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA48u;
label_39fa48:
    // 0x39fa48: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x39fa48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x39fa4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x39fa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x39fa50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x39fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39fa54: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fa58: 0x65100b  movn        $v0, $v1, $a1
    ctx->pc = 0x39fa58u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x39fa5c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x39fa5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x39fa60: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x39fa60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x39fa64: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x39FA64u;
    SET_GPR_U32(ctx, 31, 0x39FA6Cu);
    ctx->pc = 0x39FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FA64u;
    // 0x39fa68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x39FA64u, 0x39FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FA6Cu;
label_39fa6c:
    // 0x39fa6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39fa70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39fa74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39fa74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39fa78:
    // 0x39fa78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x39FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FA7Cu;
        // 0x39fa80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FA84u;
}
