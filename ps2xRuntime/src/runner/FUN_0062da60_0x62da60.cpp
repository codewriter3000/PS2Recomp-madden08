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

// Function: FUN_0062da60
// Address: 0x62da60 - 0x62dae0
void FUN_0062da60_0x62da60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062da60_0x62da60");
#endif

    switch (ctx->pc) {
        case 0x62da90u: goto label_62da90;
        case 0x62da9cu: goto label_62da9c;
        case 0x62dab8u: goto label_62dab8;
        case 0x62dac8u: goto label_62dac8;
        default: break;
    }

    ctx->pc = 0x62da60u;

    // 0x62da60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x62da60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62da64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62da64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x62da68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x62da68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62da6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x62da6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x62da70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x62da74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x62da74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x62da78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62da7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62da80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da84: 0x24060e48  addiu       $a2, $zero, 0xE48
    ctx->pc = 0x62da84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3656));
    // 0x62da88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62DA88u;
    SET_GPR_U32(ctx, 31, 0x62DA90u);
    ctx->pc = 0x62DA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DA88u;
    // 0x62da8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62DA88u, 0x62DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DA90u;
label_62da90:
    // 0x62da90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62da90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62da94: 0xc18ae48  jal         func_62B920
    ctx->pc = 0x62DA94u;
    SET_GPR_U32(ctx, 31, 0x62DA9Cu);
    ctx->pc = 0x62DA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DA94u;
    // 0x62da98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62B920u, 0x62DA94u, 0x62DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DA9Cu;
label_62da9c:
    // 0x62da9c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x62da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x62daa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62daa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62daa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x62daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x62daa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62daa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62daac: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x62daacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x62dab0: 0xc18b3d2  jal         func_62CF48
    ctx->pc = 0x62DAB0u;
    SET_GPR_U32(ctx, 31, 0x62DAB8u);
    ctx->pc = 0x62DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DAB0u;
    // 0x62dab4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62CF48u, 0x62DAB0u, 0x62DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DAB8u;
label_62dab8:
    // 0x62dab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62dab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62dabc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x62dabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62dac0: 0xc18b666  jal         func_62D998
    ctx->pc = 0x62DAC0u;
    SET_GPR_U32(ctx, 31, 0x62DAC8u);
    ctx->pc = 0x62DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DAC0u;
    // 0x62dac4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62D998u, 0x62DAC0u, 0x62DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DAC8u;
label_62dac8:
    // 0x62dac8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62dac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62dacc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x62daccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62dad0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x62dad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62dad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62dad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62dad8: 0x3e00008  jr          $ra
    ctx->pc = 0x62DAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62DAD8u;
        // 0x62dadc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62DAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62DAE0u;
}
