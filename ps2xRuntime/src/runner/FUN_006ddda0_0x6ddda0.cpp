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

// Function: FUN_006ddda0
// Address: 0x6ddda0 - 0x6dde68
void FUN_006ddda0_0x6ddda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ddda0_0x6ddda0");
#endif

    switch (ctx->pc) {
        case 0x6dde00u: goto label_6dde00;
        case 0x6dde10u: goto label_6dde10;
        case 0x6dde24u: goto label_6dde24;
        case 0x6dde38u: goto label_6dde38;
        case 0x6dde40u: goto label_6dde40;
        case 0x6dde50u: goto label_6dde50;
        default: break;
    }

    ctx->pc = 0x6ddda0u;

    // 0x6ddda0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ddda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ddda4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ddda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ddda8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ddda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dddac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dddacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dddb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dddb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dddb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dddb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dddb8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6dddb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dddbc: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DDDBCu;
    {
        const bool branch_taken_0x6dddbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDDBCu;
        // 0x6dddc0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dddbc) {
            ctx->pc = 0x6DDDECu;
            goto label_6dddec;
        }
    }
    ctx->pc = 0x6DDDC4u;
    // 0x6dddc4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DDDC4u;
    {
        const bool branch_taken_0x6dddc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDDC4u;
        // 0x6dddc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dddc4) {
            ctx->pc = 0x6DDDDCu;
            goto label_6ddddc;
        }
    }
    ctx->pc = 0x6DDDCCu;
    // 0x6dddcc: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DDDCCu;
    {
        const bool branch_taken_0x6dddcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DDDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDDCCu;
        // 0x6dddd0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dddcc) {
            ctx->pc = 0x6DDE08u;
            goto label_6dde08;
        }
    }
    ctx->pc = 0x6DDDD4u;
    // 0x6dddd4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6DDDD4u;
    {
        const bool branch_taken_0x6dddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDDD4u;
        // 0x6dddd8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dddd4) {
            ctx->pc = 0x6DDE54u;
            goto label_6dde54;
        }
    }
    ctx->pc = 0x6DDDDCu;
label_6ddddc:
    // 0x6ddddc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ddddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ddde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ddde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ddde4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DDDE4u;
    {
        const bool branch_taken_0x6ddde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDDE4u;
        // 0x6ddde8: 0x24a59a48  addiu       $a1, $a1, -0x65B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ddde4) {
            ctx->pc = 0x6DDDF8u;
            goto label_6dddf8;
        }
    }
    ctx->pc = 0x6DDDECu;
label_6dddec:
    // 0x6dddec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dddecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dddf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dddf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dddf4: 0x24a59a50  addiu       $a1, $a1, -0x65B0
    ctx->pc = 0x6dddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941264));
label_6dddf8:
    // 0x6dddf8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DDDF8u;
    SET_GPR_U32(ctx, 31, 0x6DDE00u);
    ctx->pc = 0x6DDDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDDF8u;
    // 0x6dddfc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DDDF8u, 0x6DDE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE00u;
label_6dde00:
    // 0x6dde00: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6DDE00u;
    {
        const bool branch_taken_0x6dde00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DDE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDE00u;
        // 0x6dde04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dde00) {
            ctx->pc = 0x6DDE54u;
            goto label_6dde54;
        }
    }
    ctx->pc = 0x6DDE08u;
label_6dde08:
    // 0x6dde08: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x6DDE08u;
    SET_GPR_U32(ctx, 31, 0x6DDE10u);
    ctx->pc = 0x6DDE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDE08u;
    // 0x6dde0c: 0x26109a58  addiu       $s0, $s0, -0x65A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x6DDE08u, 0x6DDE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE10u;
label_6dde10:
    // 0x6dde10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dde10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dde14: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x6dde14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6dde18: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6dde18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6dde1c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DDE1Cu;
    SET_GPR_U32(ctx, 31, 0x6DDE24u);
    ctx->pc = 0x6DDE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDE1Cu;
    // 0x6dde20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DDE1Cu, 0x6DDE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE24u;
label_6dde24:
    // 0x6dde24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dde24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dde28: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dde28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dde2c: 0x24a59a60  addiu       $a1, $a1, -0x65A0
    ctx->pc = 0x6dde2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941280));
    // 0x6dde30: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DDE30u;
    SET_GPR_U32(ctx, 31, 0x6DDE38u);
    ctx->pc = 0x6DDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDE30u;
    // 0x6dde34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DDE30u, 0x6DDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE38u;
label_6dde38:
    // 0x6dde38: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6DDE38u;
    SET_GPR_U32(ctx, 31, 0x6DDE40u);
    ctx->pc = 0x6DDE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDE38u;
    // 0x6dde3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6DDE38u, 0x6DDE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE40u;
label_6dde40:
    // 0x6dde40: 0x2423023  subu        $a2, $s2, $v0
    ctx->pc = 0x6dde40u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6dde44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dde44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dde48: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6DDE48u;
    SET_GPR_U32(ctx, 31, 0x6DDE50u);
    ctx->pc = 0x6DDE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DDE48u;
    // 0x6dde4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6DDE48u, 0x6DDE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DDE50u;
label_6dde50:
    // 0x6dde50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dde50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6dde54:
    // 0x6dde54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dde54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dde58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dde58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dde5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dde5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dde60: 0x3e00008  jr          $ra
    ctx->pc = 0x6DDE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DDE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DDE60u;
        // 0x6dde64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DDE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DDE68u;
}
