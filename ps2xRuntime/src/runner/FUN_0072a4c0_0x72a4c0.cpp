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

// Function: FUN_0072a4c0
// Address: 0x72a4c0 - 0x72a560
void FUN_0072a4c0_0x72a4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072a4c0_0x72a4c0");
#endif

    switch (ctx->pc) {
        case 0x72a4f4u: goto label_72a4f4;
        case 0x72a51cu: goto label_72a51c;
        default: break;
    }

    ctx->pc = 0x72a4c0u;

    // 0x72a4c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72a4c4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x72a4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x72a4c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x72a4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x72a4cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x72a4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x72a4d0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x72a4d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72a4d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x72a4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x72a4d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x72a4d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a4dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x72a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72a4e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x72a4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a4e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72a4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72a4e8: 0x69c03  sra         $s3, $a2, 16
    ctx->pc = 0x72a4e8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 6), 16));
    // 0x72a4ec: 0xc178416  jal         func_5E1058
    ctx->pc = 0x72A4ECu;
    SET_GPR_U32(ctx, 31, 0x72A4F4u);
    ctx->pc = 0x72A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A4ECu;
    // 0x72a4f0: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x72A4ECu, 0x72A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A4F4u;
label_72a4f4:
    // 0x72a4f4: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72A4F4u;
    {
        const bool branch_taken_0x72a4f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A4F4u;
        // 0x72a4f8: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a4f4) {
            ctx->pc = 0x72A508u;
            goto label_72a508;
        }
    }
    ctx->pc = 0x72A4FCu;
    // 0x72a4fc: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x72a4fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a500: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72A500u;
    {
        const bool branch_taken_0x72a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A500u;
        // 0x72a504: 0x8fb10004  lw          $s1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a500) {
            ctx->pc = 0x72A50Cu;
            goto label_72a50c;
        }
    }
    ctx->pc = 0x72A508u;
label_72a508:
    // 0x72a508: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x72a508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_72a50c:
    // 0x72a50c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x72a50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a510: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x72a510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a514: 0xc1ca958  jal         func_72A560
    ctx->pc = 0x72A514u;
    SET_GPR_U32(ctx, 31, 0x72A51Cu);
    ctx->pc = 0x72A518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A514u;
    // 0x72a518: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A560u, 0x72A514u, 0x72A51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A51Cu;
label_72a51c:
    // 0x72a51c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x72A51Cu;
    {
        const bool branch_taken_0x72a51c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A51Cu;
        // 0x72a520: 0x230102b  sltu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a51c) {
            ctx->pc = 0x72A544u;
            goto label_72a544;
        }
    }
    ctx->pc = 0x72A524u;
    // 0x72a524: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72A524u;
    {
        const bool branch_taken_0x72a524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A524u;
        // 0x72a528: 0x2131023  subu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a524) {
            ctx->pc = 0x72A544u;
            goto label_72a544;
        }
    }
    ctx->pc = 0x72A52Cu;
    // 0x72a52c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x72a52cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x72a530: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72A530u;
    {
        const bool branch_taken_0x72a530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72A534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A530u;
        // 0x72a534: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a530) {
            ctx->pc = 0x72A548u;
            goto label_72a548;
        }
    }
    ctx->pc = 0x72A538u;
    // 0x72a538: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x72a538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x72a53c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x72a53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x72a540: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x72a540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_72a544:
    // 0x72a544: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72a544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_72a548:
    // 0x72a548: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72a548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72a54c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72a54cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72a550: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x72a550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72a554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72a554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72a558: 0x3e00008  jr          $ra
    ctx->pc = 0x72A558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A558u;
        // 0x72a55c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A560u;
}
