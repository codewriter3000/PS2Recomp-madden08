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

// Function: FUN_006e0538
// Address: 0x6e0538 - 0x6e05d0
void FUN_006e0538_0x6e0538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0538_0x6e0538");
#endif

    switch (ctx->pc) {
        case 0x6e0568u: goto label_6e0568;
        case 0x6e0594u: goto label_6e0594;
        case 0x6e05bcu: goto label_6e05bc;
        default: break;
    }

    ctx->pc = 0x6e0538u;

    // 0x6e0538: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e0538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e053c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e0540: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e0540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e0544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e0544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e0548: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e0548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e054c: 0x600001b  bltz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E054Cu;
    {
        const bool branch_taken_0x6e054c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E0550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E054Cu;
        // 0x6e0550: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e054c) {
            ctx->pc = 0x6E05BCu;
            goto label_6e05bc;
        }
    }
    ctx->pc = 0x6E0554u;
    // 0x6e0554: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0558: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E0558u;
    {
        const bool branch_taken_0x6e0558 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0558u;
        // 0x6e055c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0558) {
            ctx->pc = 0x6E05C0u;
            goto label_6e05c0;
        }
    }
    ctx->pc = 0x6E0560u;
    // 0x6e0560: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E0560u;
    SET_GPR_U32(ctx, 31, 0x6E0568u);
    ctx->pc = 0x6E0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0560u;
    // 0x6e0564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E0560u, 0x6E0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0568u;
label_6e0568:
    // 0x6e0568: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e0568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e056c: 0x240403f6  addiu       $a0, $zero, 0x3F6
    ctx->pc = 0x6e056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    // 0x6e0570: 0x9443d554  lhu         $v1, -0x2AAC($v0)
    ctx->pc = 0x6e0570u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86D554u));
    // 0x6e0574: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0574u;
    {
        const bool branch_taken_0x6e0574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6E0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0574u;
        // 0x6e0578: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0574) {
            ctx->pc = 0x6E0594u;
            goto label_6e0594;
        }
    }
    ctx->pc = 0x6E057Cu;
    // 0x6e057c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e057cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e0580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e0580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0584: 0x24a5c570  addiu       $a1, $a1, -0x3A90
    ctx->pc = 0x6e0584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952304));
    // 0x6e0588: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e0588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e058c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E058Cu;
    SET_GPR_U32(ctx, 31, 0x6E0594u);
    ctx->pc = 0x6E0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E058Cu;
    // 0x6e0590: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E058Cu, 0x6E0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0594u;
label_6e0594:
    // 0x6e0594: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6e0594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0598: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x6e0598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x6e059c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E059Cu;
    {
        const bool branch_taken_0x6e059c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E05A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E059Cu;
        // 0x6e05a0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e059c) {
            ctx->pc = 0x6E05C0u;
            goto label_6e05c0;
        }
    }
    ctx->pc = 0x6E05A4u;
    // 0x6e05a4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e05a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e05a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e05a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e05ac: 0x24a5c5a8  addiu       $a1, $a1, -0x3A58
    ctx->pc = 0x6e05acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952360));
    // 0x6e05b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e05b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e05b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E05B4u;
    SET_GPR_U32(ctx, 31, 0x6E05BCu);
    ctx->pc = 0x6E05B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E05B4u;
    // 0x6e05b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E05B4u, 0x6E05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E05BCu;
label_6e05bc:
    // 0x6e05bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e05bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e05c0:
    // 0x6e05c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e05c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e05c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e05c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e05c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E05C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E05C8u;
        // 0x6e05cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E05C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E05D0u;
}
