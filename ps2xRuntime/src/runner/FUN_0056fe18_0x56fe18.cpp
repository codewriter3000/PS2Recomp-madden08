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

// Function: FUN_0056fe18
// Address: 0x56fe18 - 0x56fe88
void FUN_0056fe18_0x56fe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fe18_0x56fe18");
#endif

    switch (ctx->pc) {
        case 0x56fe30u: goto label_56fe30;
        case 0x56fe48u: goto label_56fe48;
        case 0x56fe60u: goto label_56fe60;
        default: break;
    }

    ctx->pc = 0x56fe18u;

    // 0x56fe18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56fe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56fe1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56fe20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56fe24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56fe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56fe28: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x56FE28u;
    SET_GPR_U32(ctx, 31, 0x56FE30u);
    ctx->pc = 0x56FE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FE28u;
    // 0x56fe2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x56FE28u, 0x56FE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FE30u;
label_56fe30:
    // 0x56fe30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56fe30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fe34: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x56FE34u;
    {
        const bool branch_taken_0x56fe34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE34u;
        // 0x56fe38: 0x26040b63  addiu       $a0, $s0, 0xB63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2915));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fe34) {
            ctx->pc = 0x56FE70u;
            goto label_56fe70;
        }
    }
    ctx->pc = 0x56FE3Cu;
    // 0x56fe3c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x56fe3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x56fe40: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x56FE40u;
    SET_GPR_U32(ctx, 31, 0x56FE48u);
    ctx->pc = 0x56FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FE40u;
    // 0x56fe44: 0x24a56998  addiu       $a1, $a1, 0x6998 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x56FE40u, 0x56FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FE48u;
label_56fe48:
    // 0x56fe48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56FE48u;
    {
        const bool branch_taken_0x56fe48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE48u;
        // 0x56fe4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fe48) {
            ctx->pc = 0x56FE74u;
            goto label_56fe74;
        }
    }
    ctx->pc = 0x56FE50u;
    // 0x56fe50: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x56fe50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x56fe54: 0x26040b78  addiu       $a0, $s0, 0xB78
    ctx->pc = 0x56fe54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2936));
    // 0x56fe58: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x56FE58u;
    SET_GPR_U32(ctx, 31, 0x56FE60u);
    ctx->pc = 0x56FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FE58u;
    // 0x56fe5c: 0x24a569a0  addiu       $a1, $a1, 0x69A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x56FE58u, 0x56FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FE60u;
label_56fe60:
    // 0x56fe60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56FE60u;
    {
        const bool branch_taken_0x56fe60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE60u;
        // 0x56fe64: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fe60) {
            ctx->pc = 0x56FE74u;
            goto label_56fe74;
        }
    }
    ctx->pc = 0x56FE68u;
    // 0x56fe68: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x56fe68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x56fe6c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x56fe6cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_56fe70:
    // 0x56fe70: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x56fe70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_56fe74:
    // 0x56fe74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56fe74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fe78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56fe78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fe7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fe7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fe80: 0x3e00008  jr          $ra
    ctx->pc = 0x56FE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FE80u;
        // 0x56fe84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FE88u;
}
