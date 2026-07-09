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

// Function: FUN_0018be80
// Address: 0x18be80 - 0x18bf18
void FUN_0018be80_0x18be80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018be80_0x18be80");
#endif

    switch (ctx->pc) {
        case 0x18bec8u: goto label_18bec8;
        case 0x18bed8u: goto label_18bed8;
        case 0x18bee4u: goto label_18bee4;
        default: break;
    }

    ctx->pc = 0x18be80u;

    // 0x18be80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18be80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18be84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x18be84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x18be88: 0x2442ade8  addiu       $v0, $v0, -0x5218
    ctx->pc = 0x18be88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946280));
    // 0x18be8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x18be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x18be90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18be90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18be94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18be98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18be9c: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x18be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x18bea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bea4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18bea8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x18beac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x18beacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x18beb0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x18beb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18beb4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x18beb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x18beb8: 0x1204000f  beq         $s0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x18BEB8u;
    {
        const bool branch_taken_0x18beb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x18BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEB8u;
        // 0x18bebc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18beb8) {
            ctx->pc = 0x18BEF8u;
            goto label_18bef8;
        }
    }
    ctx->pc = 0x18BEC0u;
    // 0x18bec0: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x18BEC0u;
    SET_GPR_U32(ctx, 31, 0x18BEC8u);
    ctx->pc = 0x18BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BEC0u;
    // 0x18bec4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x18BEC0u, 0x18BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEC8u;
label_18bec8:
    // 0x18bec8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18becc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x18beccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bed0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x18BED0u;
    SET_GPR_U32(ctx, 31, 0x18BED8u);
    ctx->pc = 0x18BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BED0u;
    // 0x18bed4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x18BED0u, 0x18BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BED8u;
label_18bed8:
    // 0x18bed8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18bed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bedc: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x18BEDCu;
    SET_GPR_U32(ctx, 31, 0x18BEE4u);
    ctx->pc = 0x18BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BEDCu;
    // 0x18bee0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x18BEDCu, 0x18BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BEE4u;
label_18bee4:
    // 0x18bee4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18BEE4u;
    {
        const bool branch_taken_0x18bee4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BEE4u;
        // 0x18bee8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bee4) {
            ctx->pc = 0x18BEFCu;
            goto label_18befc;
        }
    }
    ctx->pc = 0x18BEECu;
    // 0x18beec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18bef0: 0x2621004  sllv        $v0, $v0, $s3
    ctx->pc = 0x18bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 19) & 0x1F));
    // 0x18bef4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x18bef4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
label_18bef8:
    // 0x18bef8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x18bef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18befc:
    // 0x18befc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x18befcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bf00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18bf00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bf04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18bf04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18bf08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x18bf08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18bf0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bf10: 0x3e00008  jr          $ra
    ctx->pc = 0x18BF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BF10u;
        // 0x18bf14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BF18u;
}
