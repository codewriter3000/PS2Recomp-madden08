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

// Function: FUN_002876f8
// Address: 0x2876f8 - 0x2877c8
void FUN_002876f8_0x2876f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002876f8_0x2876f8");
#endif

    switch (ctx->pc) {
        case 0x287708u: goto label_287708;
        case 0x287710u: goto label_287710;
        case 0x287768u: goto label_287768;
        case 0x287778u: goto label_287778;
        default: break;
    }

    ctx->pc = 0x2876f8u;

    // 0x2876f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2876f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2876fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2876fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x287700: 0xc0a20a8  jal         func_2882A0
    ctx->pc = 0x287700u;
    SET_GPR_U32(ctx, 31, 0x287708u);
    ctx->pc = 0x2882A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2882A0u, 0x287700u, 0x287708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287708u;
label_287708:
    // 0x287708: 0xc0a20f0  jal         func_2883C0
    ctx->pc = 0x287708u;
    SET_GPR_U32(ctx, 31, 0x287710u);
    ctx->pc = 0x2883C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2883C0u, 0x287708u, 0x287710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287710u;
label_287710:
    // 0x287710: 0x8f83f794  lw          $v1, -0x86C($gp)
    ctx->pc = 0x287710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965140)));
    // 0x287714: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x287714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x287718: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x287718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28771c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28771Cu;
    {
        const bool branch_taken_0x28771c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x287720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28771Cu;
        // 0x287720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28771c) {
            ctx->pc = 0x287750u;
            goto label_287750;
        }
    }
    ctx->pc = 0x287724u;
    // 0x287724: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x287724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x287728: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x287728u;
    {
        const bool branch_taken_0x287728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287728u;
        // 0x28772c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287728) {
            ctx->pc = 0x287750u;
            goto label_287750;
        }
    }
    ctx->pc = 0x287730u;
    // 0x287730: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x287730u;
    {
        const bool branch_taken_0x287730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287730u;
        // 0x287734: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287730) {
            ctx->pc = 0x287750u;
            goto label_287750;
        }
    }
    ctx->pc = 0x287738u;
    // 0x287738: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287738u;
    {
        const bool branch_taken_0x287738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287738u;
        // 0x28773c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287738) {
            ctx->pc = 0x287750u;
            goto label_287750;
        }
    }
    ctx->pc = 0x287740u;
    // 0x287740: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287740u;
    {
        const bool branch_taken_0x287740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x287744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287740u;
        // 0x287744: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287740) {
            ctx->pc = 0x287750u;
            goto label_287750;
        }
    }
    ctx->pc = 0x287748u;
    // 0x287748: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x287748u;
    {
        const bool branch_taken_0x287748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287748u;
        // 0x28774c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287748) {
            ctx->pc = 0x287758u;
            goto label_287758;
        }
    }
    ctx->pc = 0x287750u;
label_287750:
    // 0x287750: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x287750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x287754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_287758:
    // 0x287758: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287758u;
    {
        const bool branch_taken_0x287758 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x287758) {
            ctx->pc = 0x287770u;
            goto label_287770;
        }
    }
    ctx->pc = 0x287760u;
    // 0x287760: 0xc074dfe  jal         func_1D37F8
    ctx->pc = 0x287760u;
    SET_GPR_U32(ctx, 31, 0x287768u);
    ctx->pc = 0x1D37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D37F8u, 0x287760u, 0x287768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287768u;
label_287768:
    // 0x287768: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x287768u;
    {
        const bool branch_taken_0x287768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28776Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287768u;
        // 0x28776c: 0x24070016  addiu       $a3, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287768) {
            ctx->pc = 0x28777Cu;
            goto label_28777c;
        }
    }
    ctx->pc = 0x287770u;
label_287770:
    // 0x287770: 0xc07178a  jal         func_1C5E28
    ctx->pc = 0x287770u;
    SET_GPR_U32(ctx, 31, 0x287778u);
    ctx->pc = 0x1C5E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E28u, 0x287770u, 0x287778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287778u;
label_287778:
    // 0x287778: 0x24070016  addiu       $a3, $zero, 0x16
    ctx->pc = 0x287778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_28777c:
    // 0x28777c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28777cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x287780: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x287780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x287784: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x287784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x287788: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x287788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x28778c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x28778cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x287790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x287794: 0xaf82f778  sw          $v0, -0x888($gp)
    ctx->pc = 0x287794u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965112), GPR_U32(ctx, 2));
    // 0x287798: 0xaf83f77c  sw          $v1, -0x884($gp)
    ctx->pc = 0x287798u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965116), GPR_U32(ctx, 3));
    // 0x28779c: 0xaf87f784  sw          $a3, -0x87C($gp)
    ctx->pc = 0x28779cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965124), GPR_U32(ctx, 7));
    // 0x2877a0: 0xaf84f78c  sw          $a0, -0x874($gp)
    ctx->pc = 0x2877a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965132), GPR_U32(ctx, 4));
    // 0x2877a4: 0xaf85f790  sw          $a1, -0x870($gp)
    ctx->pc = 0x2877a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 5));
    // 0x2877a8: 0xaf86f794  sw          $a2, -0x86C($gp)
    ctx->pc = 0x2877a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965140), GPR_U32(ctx, 6));
    // 0x2877ac: 0xa780f774  sh          $zero, -0x88C($gp)
    ctx->pc = 0x2877acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965108), (uint16_t)GPR_U32(ctx, 0));
    // 0x2877b0: 0xa780f776  sh          $zero, -0x88A($gp)
    ctx->pc = 0x2877b0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965110), (uint16_t)GPR_U32(ctx, 0));
    // 0x2877b4: 0xaf87f780  sw          $a3, -0x880($gp)
    ctx->pc = 0x2877b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965120), GPR_U32(ctx, 7));
    // 0x2877b8: 0xaf80f788  sw          $zero, -0x878($gp)
    ctx->pc = 0x2877b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965128), GPR_U32(ctx, 0));
    // 0x2877bc: 0xa380f798  sb          $zero, -0x868($gp)
    ctx->pc = 0x2877bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965144), (uint8_t)GPR_U32(ctx, 0));
    // 0x2877c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2877C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2877C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2877C0u;
        // 0x2877c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2877C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2877C8u;
}
