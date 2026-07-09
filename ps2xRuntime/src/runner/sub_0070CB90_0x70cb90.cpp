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

// Function: sub_0070CB90
// Address: 0x70cb90 - 0x70cc18
void sub_0070CB90_0x70cb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070CB90_0x70cb90");
#endif

    switch (ctx->pc) {
        case 0x70cbb8u: goto label_70cbb8;
        case 0x70cbccu: goto label_70cbcc;
        case 0x70cbdcu: goto label_70cbdc;
        case 0x70cbecu: goto label_70cbec;
        case 0x70cbfcu: goto label_70cbfc;
        default: break;
    }

    ctx->pc = 0x70cb90u;

    // 0x70cb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70cb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70cb94: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x70cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70cb98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70cb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70cb9c: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x70cb9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x70cba0: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x70CBA0u;
    {
        const bool branch_taken_0x70cba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70CBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CBA0u;
        // 0x70cba4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cba0) {
            ctx->pc = 0x70CC08u;
            goto label_70cc08;
        }
    }
    ctx->pc = 0x70CBA8u;
    // 0x70cba8: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x70CBA8u;
    {
        const bool branch_taken_0x70cba8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CBA8u;
        // 0x70cbac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cba8) {
            ctx->pc = 0x70CC0Cu;
            goto label_70cc0c;
        }
    }
    ctx->pc = 0x70CBB0u;
    // 0x70cbb0: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x70CBB0u;
    SET_GPR_U32(ctx, 31, 0x70CBB8u);
    ctx->pc = 0x70CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CBB0u;
    // 0x70cbb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x70CBB0u, 0x70CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CBB8u;
label_70cbb8:
    // 0x70cbb8: 0x8f83cb48  lw          $v1, -0x34B8($gp)
    ctx->pc = 0x70cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953800)));
    // 0x70cbbc: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70CBBCu;
    {
        const bool branch_taken_0x70cbbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CBBCu;
        // 0x70cbc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cbbc) {
            ctx->pc = 0x70CBE4u;
            goto label_70cbe4;
        }
    }
    ctx->pc = 0x70CBC4u;
    // 0x70cbc4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70CBC4u;
    SET_GPR_U32(ctx, 31, 0x70CBCCu);
    ctx->pc = 0x70CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CBC4u;
    // 0x70cbc8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CBC4u, 0x70CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CBCCu;
label_70cbcc:
    // 0x70cbcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70cbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70cbd0: 0x24040089  addiu       $a0, $zero, 0x89
    ctx->pc = 0x70cbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x70cbd4: 0xc1c4772  jal         func_711DC8
    ctx->pc = 0x70CBD4u;
    SET_GPR_U32(ctx, 31, 0x70CBDCu);
    ctx->pc = 0x70CBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CBD4u;
    // 0x70cbd8: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711DC8u, 0x70CBD4u, 0x70CBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CBDCu;
label_70cbdc:
    // 0x70cbdc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70CBDCu;
    {
        const bool branch_taken_0x70cbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CBDCu;
        // 0x70cbe0: 0x8f82cb48  lw          $v0, -0x34B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70cbdc) {
            ctx->pc = 0x70CC00u;
            goto label_70cc00;
        }
    }
    ctx->pc = 0x70CBE4u;
label_70cbe4:
    // 0x70cbe4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70CBE4u;
    SET_GPR_U32(ctx, 31, 0x70CBECu);
    ctx->pc = 0x70CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CBE4u;
    // 0x70cbe8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70CBE4u, 0x70CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CBECu;
label_70cbec:
    // 0x70cbec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70cbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70cbf0: 0x2404008a  addiu       $a0, $zero, 0x8A
    ctx->pc = 0x70cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x70cbf4: 0xc1c4772  jal         func_711DC8
    ctx->pc = 0x70CBF4u;
    SET_GPR_U32(ctx, 31, 0x70CBFCu);
    ctx->pc = 0x70CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70CBF4u;
    // 0x70cbf8: 0x2405007f  addiu       $a1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711DC8u, 0x70CBF4u, 0x70CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70CBFCu;
label_70cbfc:
    // 0x70cbfc: 0x8f82cb48  lw          $v0, -0x34B8($gp)
    ctx->pc = 0x70cbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953800)));
label_70cc00:
    // 0x70cc00: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x70cc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x70cc04: 0xaf82cb48  sw          $v0, -0x34B8($gp)
    ctx->pc = 0x70cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953800), GPR_U32(ctx, 2));
label_70cc08:
    // 0x70cc08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70cc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70cc0c:
    // 0x70cc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x70CC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70CC0Cu;
        // 0x70cc10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70CC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70CC14u;
    // 0x70cc14: 0x0  nop
    ctx->pc = 0x70cc14u;
    // NOP
}
