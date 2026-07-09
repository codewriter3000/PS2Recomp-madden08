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

// Function: FUN_0067a4f0
// Address: 0x67a4f0 - 0x67a558
void FUN_0067a4f0_0x67a4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a4f0_0x67a4f0");
#endif

    switch (ctx->pc) {
        case 0x67a520u: goto label_67a520;
        case 0x67a52cu: goto label_67a52c;
        case 0x67a548u: goto label_67a548;
        default: break;
    }

    ctx->pc = 0x67a4f0u;

    // 0x67a4f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67a4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67a4f4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67a4f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67a4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67a4fc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x67a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67a500: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67a500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a504: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67a504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a50c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67a510: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67a510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67a514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67a514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67a518: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67A518u;
    SET_GPR_U32(ctx, 31, 0x67A520u);
    ctx->pc = 0x67A51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A518u;
    // 0x67a51c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67A518u, 0x67A520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A520u;
label_67a520:
    // 0x67a520: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x67a520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a524: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x67A524u;
    SET_GPR_U32(ctx, 31, 0x67A52Cu);
    ctx->pc = 0x67A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A524u;
    // 0x67a528: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x67A524u, 0x67A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A52Cu;
label_67a52c:
    // 0x67a52c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x67A52Cu;
    {
        const bool branch_taken_0x67a52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a52c) {
            ctx->pc = 0x67A530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A52Cu;
            // 0x67a530: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A54Cu;
            goto label_67a54c;
        }
    }
    ctx->pc = 0x67A534u;
    // 0x67a534: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a538: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x67a538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a53c: 0x24a58440  addiu       $a1, $a1, -0x7BC0
    ctx->pc = 0x67a53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935616));
    // 0x67a540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A540u;
    SET_GPR_U32(ctx, 31, 0x67A548u);
    ctx->pc = 0x67A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A540u;
    // 0x67a544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A540u, 0x67A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A548u;
label_67a548:
    // 0x67a548: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67a548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_67a54c:
    // 0x67a54c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67a54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a550: 0x3e00008  jr          $ra
    ctx->pc = 0x67A550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A550u;
        // 0x67a554: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A558u;
}
