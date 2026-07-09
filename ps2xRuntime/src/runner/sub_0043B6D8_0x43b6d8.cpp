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

// Function: sub_0043B6D8
// Address: 0x43b6d8 - 0x43b788
void sub_0043B6D8_0x43b6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043B6D8_0x43b6d8");
#endif

    switch (ctx->pc) {
        case 0x43b738u: goto label_43b738;
        case 0x43b750u: goto label_43b750;
        case 0x43b768u: goto label_43b768;
        default: break;
    }

    ctx->pc = 0x43b6d8u;

    // 0x43b6d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43b6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43b6dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b6e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43b6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43b6e4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43b6e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43b6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43b6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43b6ec: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43B6ECu;
    {
        const bool branch_taken_0x43b6ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B6ECu;
        // 0x43b6f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b6ec) {
            ctx->pc = 0x43B730u;
            goto label_43b730;
        }
    }
    ctx->pc = 0x43B6F4u;
    // 0x43b6f4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43b6f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43b6f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43B6F8u;
    {
        const bool branch_taken_0x43b6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43b6f8) {
            ctx->pc = 0x43B718u;
            goto label_43b718;
        }
    }
    ctx->pc = 0x43B700u;
    // 0x43b700: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b704: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43b704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43b708: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43B708u;
    {
        const bool branch_taken_0x43b708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B708u;
        // 0x43b70c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b708) {
            ctx->pc = 0x43B770u;
            goto label_43b770;
        }
    }
    ctx->pc = 0x43B710u;
    // 0x43b710: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43B710u;
    {
        const bool branch_taken_0x43b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B710u;
        // 0x43b714: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b710) {
            ctx->pc = 0x43B778u;
            goto label_43b778;
        }
    }
    ctx->pc = 0x43B718u;
label_43b718:
    // 0x43b718: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43b718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43b71c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43b71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43b720: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43B720u;
    {
        const bool branch_taken_0x43b720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B720u;
        // 0x43b724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b720) {
            ctx->pc = 0x43B740u;
            goto label_43b740;
        }
    }
    ctx->pc = 0x43B728u;
    // 0x43b728: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43B728u;
    {
        const bool branch_taken_0x43b728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B728u;
        // 0x43b72c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b728) {
            ctx->pc = 0x43B778u;
            goto label_43b778;
        }
    }
    ctx->pc = 0x43B730u;
label_43b730:
    // 0x43b730: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43B730u;
    SET_GPR_U32(ctx, 31, 0x43B738u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43B730u, 0x43B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B738u;
label_43b738:
    // 0x43b738: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43B738u;
    {
        const bool branch_taken_0x43b738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B738u;
        // 0x43b73c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b738) {
            ctx->pc = 0x43B774u;
            goto label_43b774;
        }
    }
    ctx->pc = 0x43B740u;
label_43b740:
    // 0x43b740: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43b740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43b744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43b744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43b748: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43B748u;
    SET_GPR_U32(ctx, 31, 0x43B750u);
    ctx->pc = 0x43B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B748u;
    // 0x43b74c: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43B748u, 0x43B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B750u;
label_43b750:
    // 0x43b750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43b750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43b754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43b754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43b758: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43b758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43b75c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43b75cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43b760: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43B760u;
    SET_GPR_U32(ctx, 31, 0x43B768u);
    ctx->pc = 0x43B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43B760u;
    // 0x43b764: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43B760u, 0x43B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43B768u;
label_43b768:
    // 0x43b768: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43B768u;
    {
        const bool branch_taken_0x43b768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B768u;
        // 0x43b76c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43b768) {
            ctx->pc = 0x43B774u;
            goto label_43b774;
        }
    }
    ctx->pc = 0x43B770u;
label_43b770:
    // 0x43b770: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43b774:
    // 0x43b774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43b774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43b778:
    // 0x43b778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43b778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43b77c: 0x3e00008  jr          $ra
    ctx->pc = 0x43B77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43B77Cu;
        // 0x43b780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43B77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43B784u;
    // 0x43b784: 0x0  nop
    ctx->pc = 0x43b784u;
    // NOP
}
