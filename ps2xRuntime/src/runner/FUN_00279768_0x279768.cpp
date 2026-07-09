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

// Function: FUN_00279768
// Address: 0x279768 - 0x279808
void FUN_00279768_0x279768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279768_0x279768");
#endif

    switch (ctx->pc) {
        case 0x279794u: goto label_279794;
        case 0x2797b0u: goto label_2797b0;
        case 0x2797c0u: goto label_2797c0;
        default: break;
    }

    ctx->pc = 0x279768u;

    // 0x279768: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x279768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27976c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x27976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x279770: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x279770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x279774: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x279774u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279778: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x279778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27977c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x27977cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279780: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x279780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x279784: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x279784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x279788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x279788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27978c: 0xc1f8200  jal         func_7E0800
    ctx->pc = 0x27978Cu;
    SET_GPR_U32(ctx, 31, 0x279794u);
    ctx->pc = 0x279790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27978Cu;
    // 0x279790: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0800u, 0x27978Cu, 0x279794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279794u;
label_279794:
    // 0x279794: 0x3c03ffed  lui         $v1, 0xFFED
    ctx->pc = 0x279794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65517 << 16));
    // 0x279798: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x279798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x27979c: 0x34638b00  ori         $v1, $v1, 0x8B00
    ctx->pc = 0x27979cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35584);
    // 0x2797a0: 0x34847500  ori         $a0, $a0, 0x7500
    ctx->pc = 0x2797a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29952);
    // 0x2797a4: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x2797a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2797a8: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x2797a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2797ac: 0x0  nop
    ctx->pc = 0x2797acu;
    // NOP
label_2797b0:
    // 0x2797b0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x2797B0u;
    {
        const bool branch_taken_0x2797b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2797B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2797B0u;
        // 0x2797b4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2797b0) {
            ctx->pc = 0x2797E8u;
            goto label_2797e8;
        }
    }
    ctx->pc = 0x2797B8u;
    // 0x2797b8: 0xc09e5d4  jal         func_279750
    ctx->pc = 0x2797B8u;
    SET_GPR_U32(ctx, 31, 0x2797C0u);
    ctx->pc = 0x2797BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2797B8u;
    // 0x2797bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x279750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x279750u, 0x2797B8u, 0x2797C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2797C0u;
label_2797c0:
    // 0x2797c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2797c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2797c4: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x2797c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2797c8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2797C8u;
    {
        const bool branch_taken_0x2797c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2797CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2797C8u;
        // 0x2797cc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2797c8) {
            ctx->pc = 0x2797B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2797b0;
        }
    }
    ctx->pc = 0x2797D0u;
    // 0x2797d0: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x2797d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2797d4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2797D4u;
    {
        const bool branch_taken_0x2797d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2797d4) {
            ctx->pc = 0x2797B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2797b0;
        }
    }
    ctx->pc = 0x2797DCu;
    // 0x2797dc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x2797dcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x2797e0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2797e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2797e4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2797e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2797e8:
    // 0x2797e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2797e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2797ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2797ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2797f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2797f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2797f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2797f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2797f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2797f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2797fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2797fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279800: 0x3e00008  jr          $ra
    ctx->pc = 0x279800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279800u;
        // 0x279804: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279808u;
}
