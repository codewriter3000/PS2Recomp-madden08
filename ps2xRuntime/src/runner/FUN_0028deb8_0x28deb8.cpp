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

// Function: FUN_0028deb8
// Address: 0x28deb8 - 0x28df28
void FUN_0028deb8_0x28deb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028deb8_0x28deb8");
#endif

    switch (ctx->pc) {
        case 0x28deccu: goto label_28decc;
        case 0x28df00u: goto label_28df00;
        default: break;
    }

    ctx->pc = 0x28deb8u;

    // 0x28deb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28deb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28debc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28dec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28dec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28dec4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28DEC4u;
    SET_GPR_U32(ctx, 31, 0x28DECCu);
    ctx->pc = 0x28DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DEC4u;
    // 0x28dec8: 0x24100016  addiu       $s0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28DEC4u, 0x28DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DECCu;
label_28decc:
    // 0x28decc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28deccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ded0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28ded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28ded4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28DED4u;
    {
        const bool branch_taken_0x28ded4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DED4u;
        // 0x28ded8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ded4) {
            ctx->pc = 0x28DEECu;
            goto label_28deec;
        }
    }
    ctx->pc = 0x28DEDCu;
    // 0x28dedc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DEDCu;
    {
        const bool branch_taken_0x28dedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DEDCu;
        // 0x28dee0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dedc) {
            ctx->pc = 0x28DEECu;
            goto label_28deec;
        }
    }
    ctx->pc = 0x28DEE4u;
    // 0x28dee4: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28DEE4u;
    {
        const bool branch_taken_0x28dee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DEE4u;
        // 0x28dee8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dee4) {
            ctx->pc = 0x28DF18u;
            goto label_28df18;
        }
    }
    ctx->pc = 0x28DEECu;
label_28deec:
    // 0x28deec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28deecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28def0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28def0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28def4: 0x24a564e8  addiu       $a1, $a1, 0x64E8
    ctx->pc = 0x28def4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25832));
    // 0x28def8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28DEF8u;
    SET_GPR_U32(ctx, 31, 0x28DF00u);
    ctx->pc = 0x28DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DEF8u;
    // 0x28defc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28DEF8u, 0x28DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DF00u;
label_28df00:
    // 0x28df00: 0x24100017  addiu       $s0, $zero, 0x17
    ctx->pc = 0x28df00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28df04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28df04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28df08: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x28df08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28df0c: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x28df0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x28df10: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x28df10u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x28df14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28df14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_28df18:
    // 0x28df18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28df18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28df1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28df1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28df20: 0x3e00008  jr          $ra
    ctx->pc = 0x28DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DF20u;
        // 0x28df24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DF28u;
}
