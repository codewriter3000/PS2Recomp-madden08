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

// Function: FUN_0070ef58
// Address: 0x70ef58 - 0x70f010
void FUN_0070ef58_0x70ef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070ef58_0x70ef58");
#endif

    switch (ctx->pc) {
        case 0x70ef9cu: goto label_70ef9c;
        case 0x70efb8u: goto label_70efb8;
        case 0x70efccu: goto label_70efcc;
        case 0x70efdcu: goto label_70efdc;
        case 0x70efe4u: goto label_70efe4;
        case 0x70efecu: goto label_70efec;
        case 0x70eff4u: goto label_70eff4;
        default: break;
    }

    ctx->pc = 0x70ef58u;

    // 0x70ef58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70ef5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70ef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70ef60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70ef60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70ef64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x70ef64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70ef6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70ef6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef70: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70ef70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70ef74: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x70ef74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x70ef78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef7c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ef80: 0x24a55548  addiu       $a1, $a1, 0x5548
    ctx->pc = 0x70ef80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21832));
    // 0x70ef84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ef84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ef88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ef88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x70ef8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x70ef90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EF94u;
    SET_GPR_U32(ctx, 31, 0x70EF9Cu);
    ctx->pc = 0x70EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EF94u;
    // 0x70ef98: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EF94u, 0x70EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EF9Cu;
label_70ef9c:
    // 0x70ef9c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70efa0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x70efa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70efa4: 0x24a55590  addiu       $a1, $a1, 0x5590
    ctx->pc = 0x70efa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21904));
    // 0x70efa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70efa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70efac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x70efacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70efb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EFB0u;
    SET_GPR_U32(ctx, 31, 0x70EFB8u);
    ctx->pc = 0x70EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFB0u;
    // 0x70efb4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EFB0u, 0x70EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFB8u;
label_70efb8:
    // 0x70efb8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x70efb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x70efbc: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70EFBCu;
    {
        const bool branch_taken_0x70efbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70EFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EFBCu;
        // 0x70efc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70efbc) {
            ctx->pc = 0x70EFDCu;
            goto label_70efdc;
        }
    }
    ctx->pc = 0x70EFC4u;
    // 0x70efc4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x70EFC4u;
    SET_GPR_U32(ctx, 31, 0x70EFCCu);
    ctx->pc = 0x70EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFC4u;
    // 0x70efc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x70EFC4u, 0x70EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFCCu;
label_70efcc:
    // 0x70efcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x70efccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x70efd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x70efd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70efd4: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x70EFD4u;
    SET_GPR_U32(ctx, 31, 0x70EFDCu);
    ctx->pc = 0x70EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFD4u;
    // 0x70efd8: 0x24a5a2d0  addiu       $a1, $a1, -0x5D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x70EFD4u, 0x70EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFDCu;
label_70efdc:
    // 0x70efdc: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70EFDCu;
    SET_GPR_U32(ctx, 31, 0x70EFE4u);
    ctx->pc = 0x70EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFDCu;
    // 0x70efe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70EFDCu, 0x70EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFE4u;
label_70efe4:
    // 0x70efe4: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70EFE4u;
    SET_GPR_U32(ctx, 31, 0x70EFECu);
    ctx->pc = 0x70EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFE4u;
    // 0x70efe8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70EFE4u, 0x70EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFECu;
label_70efec:
    // 0x70efec: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70EFECu;
    SET_GPR_U32(ctx, 31, 0x70EFF4u);
    ctx->pc = 0x70EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EFECu;
    // 0x70eff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70EFECu, 0x70EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EFF4u;
label_70eff4:
    // 0x70eff4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70eff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70eff8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70eff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70effc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70effcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70f000: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70f000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70f004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f008: 0x3e00008  jr          $ra
    ctx->pc = 0x70F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F008u;
        // 0x70f00c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F010u;
}
