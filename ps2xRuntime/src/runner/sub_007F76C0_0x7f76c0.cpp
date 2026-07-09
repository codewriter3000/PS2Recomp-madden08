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

// Function: sub_007F76C0
// Address: 0x7f76c0 - 0x7f7788
void sub_007F76C0_0x7f76c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F76C0_0x7f76c0");
#endif

    switch (ctx->pc) {
        case 0x7f76f4u: goto label_7f76f4;
        case 0x7f7708u: goto label_7f7708;
        case 0x7f7728u: goto label_7f7728;
        case 0x7f7740u: goto label_7f7740;
        case 0x7f7754u: goto label_7f7754;
        default: break;
    }

    ctx->pc = 0x7f76c0u;

    // 0x7f76c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7f76c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7f76c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7f76c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7f76c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7f76c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7f76cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7f76ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f76d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7f76d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7f76d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f76d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f76d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7f76d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7f76dc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f76dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f76e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7f76e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7f76e4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7f76e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f76e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f76e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f76ec: 0xc1f632a  jal         func_7D8CA8
    ctx->pc = 0x7F76ECu;
    SET_GPR_U32(ctx, 31, 0x7F76F4u);
    ctx->pc = 0x7F76F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F76ECu;
    // 0x7f76f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8CA8u, 0x7F76ECu, 0x7F76F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F76F4u;
label_7f76f4:
    // 0x7f76f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7f76f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f76f8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7f76f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x7f76fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f76fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7700: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7F7700u;
    SET_GPR_U32(ctx, 31, 0x7F7708u);
    ctx->pc = 0x7F7704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7700u;
    // 0x7f7704: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7F7700u, 0x7F7708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7708u;
label_7f7708:
    // 0x7f7708: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F7708u;
    {
        const bool branch_taken_0x7f7708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7708u;
        // 0x7f770c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7708) {
            ctx->pc = 0x7F775Cu;
            goto label_7f775c;
        }
    }
    ctx->pc = 0x7F7710u;
    // 0x7f7710: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x7f7710u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x7f7714: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f7714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7718: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7f7718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f771c: 0x24e7d020  addiu       $a3, $a3, -0x2FE0
    ctx->pc = 0x7f771cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955040));
    // 0x7f7720: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x7F7720u;
    SET_GPR_U32(ctx, 31, 0x7F7728u);
    ctx->pc = 0x7F7724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7720u;
    // 0x7f7724: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x7F7720u, 0x7F7728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7728u;
label_7f7728:
    // 0x7f7728: 0x1680000d  bnez        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x7F7728u;
    {
        const bool branch_taken_0x7f7728 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7728u;
        // 0x7f772c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7728) {
            ctx->pc = 0x7F7760u;
            goto label_7f7760;
        }
    }
    ctx->pc = 0x7F7730u;
    // 0x7f7730: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7730u;
    {
        const bool branch_taken_0x7f7730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7730u;
        // 0x7f7734: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7730) {
            ctx->pc = 0x7F774Cu;
            goto label_7f774c;
        }
    }
    ctx->pc = 0x7F7738u;
    // 0x7f7738: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7F7738u;
    SET_GPR_U32(ctx, 31, 0x7F7740u);
    ctx->pc = 0x7F773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7738u;
    // 0x7f773c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7F7738u, 0x7F7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7740u;
label_7f7740:
    // 0x7f7740: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x7f7740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x7f7744: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7F7744u;
    {
        const bool branch_taken_0x7f7744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7744u;
        // 0x7f7748: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7744) {
            ctx->pc = 0x7F7760u;
            goto label_7f7760;
        }
    }
    ctx->pc = 0x7F774Cu;
label_7f774c:
    // 0x7f774c: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x7F774Cu;
    SET_GPR_U32(ctx, 31, 0x7F7754u);
    ctx->pc = 0x7F7750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F774Cu;
    // 0x7f7750: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x7F774Cu, 0x7F7754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7754u;
label_7f7754:
    // 0x7f7754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7754u;
    {
        const bool branch_taken_0x7f7754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7754u;
        // 0x7f7758: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7754) {
            ctx->pc = 0x7F7764u;
            goto label_7f7764;
        }
    }
    ctx->pc = 0x7F775Cu;
label_7f775c:
    // 0x7f775c: 0x24100026  addiu       $s0, $zero, 0x26
    ctx->pc = 0x7f775cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_7f7760:
    // 0x7f7760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f7760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f7764:
    // 0x7f7764: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7f7764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f7768: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7f7768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f776c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7f776cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f7770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7f7770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7774: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7f7774u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f7778: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f7778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f777c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F777Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F777Cu;
        // 0x7f7780: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F777Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7784u;
    // 0x7f7784: 0x0  nop
    ctx->pc = 0x7f7784u;
    // NOP
}
