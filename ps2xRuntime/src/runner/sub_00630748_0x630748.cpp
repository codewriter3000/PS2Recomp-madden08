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

// Function: sub_00630748
// Address: 0x630748 - 0x6307d8
void sub_00630748_0x630748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00630748_0x630748");
#endif

    switch (ctx->pc) {
        case 0x630770u: goto label_630770;
        case 0x630788u: goto label_630788;
        case 0x630794u: goto label_630794;
        case 0x6307b0u: goto label_6307b0;
        case 0x6307c0u: goto label_6307c0;
        default: break;
    }

    ctx->pc = 0x630748u;

    // 0x630748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x630748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63074c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x63074cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x630750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x630750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x630754: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x630754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x630758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63075c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x63075cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x630760: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x630760u;
    {
        const bool branch_taken_0x630760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x630760) {
            ctx->pc = 0x630764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630760u;
            // 0x630764: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6307B8u;
            goto label_6307b8;
        }
    }
    ctx->pc = 0x630768u;
    // 0x630768: 0xc18c34e  jal         func_630D38
    ctx->pc = 0x630768u;
    SET_GPR_U32(ctx, 31, 0x630770u);
    ctx->pc = 0x630D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630D38u, 0x630768u, 0x630770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630770u;
label_630770:
    // 0x630770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x630770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630774: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x630774u;
    {
        const bool branch_taken_0x630774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x630778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630774u;
        // 0x630778: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630774) {
            ctx->pc = 0x6307B8u;
            goto label_6307b8;
        }
    }
    ctx->pc = 0x63077Cu;
    // 0x63077c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63077cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630780: 0xc16508e  jal         func_594238
    ctx->pc = 0x630780u;
    SET_GPR_U32(ctx, 31, 0x630788u);
    ctx->pc = 0x630784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630780u;
    // 0x630784: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594238u, 0x630780u, 0x630788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630788u;
label_630788:
    // 0x630788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x630788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63078c: 0xc13db0e  jal         func_4F6C38
    ctx->pc = 0x63078Cu;
    SET_GPR_U32(ctx, 31, 0x630794u);
    ctx->pc = 0x630790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63078Cu;
    // 0x630790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6C38u, 0x63078Cu, 0x630794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630794u;
label_630794:
    // 0x630794: 0x261001b0  addiu       $s0, $s0, 0x1B0
    ctx->pc = 0x630794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x630798: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x630798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x63079c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63079cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6307a0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x6307a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x6307a4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x6307a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x6307a8: 0xc16509c  jal         func_594270
    ctx->pc = 0x6307A8u;
    SET_GPR_U32(ctx, 31, 0x6307B0u);
    ctx->pc = 0x6307ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6307A8u;
    // 0x6307ac: 0x8e260014  lw          $a2, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594270u, 0x6307A8u, 0x6307B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6307B0u;
label_6307b0:
    // 0x6307b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6307B0u;
    {
        const bool branch_taken_0x6307b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6307B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6307B0u;
        // 0x6307b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6307b0) {
            ctx->pc = 0x6307C4u;
            goto label_6307c4;
        }
    }
    ctx->pc = 0x6307B8u;
label_6307b8:
    // 0x6307b8: 0xc16508e  jal         func_594238
    ctx->pc = 0x6307B8u;
    SET_GPR_U32(ctx, 31, 0x6307C0u);
    ctx->pc = 0x6307BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6307B8u;
    // 0x6307bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594238u, 0x6307B8u, 0x6307C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6307C0u;
label_6307c0:
    // 0x6307c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6307c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6307c4:
    // 0x6307c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6307c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6307c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6307c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6307cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6307CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6307D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6307CCu;
        // 0x6307d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6307CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6307D4u;
    // 0x6307d4: 0x0  nop
    ctx->pc = 0x6307d4u;
    // NOP
}
