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

// Function: sub_002AAF70
// Address: 0x2aaf70 - 0x2ab010
void sub_002AAF70_0x2aaf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AAF70_0x2aaf70");
#endif

    switch (ctx->pc) {
        case 0x2aaf9cu: goto label_2aaf9c;
        case 0x2aafa8u: goto label_2aafa8;
        case 0x2aafccu: goto label_2aafcc;
        default: break;
    }

    ctx->pc = 0x2aaf70u;

    // 0x2aaf70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aaf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aaf74: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aaf74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aaf78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aaf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aaf7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2aaf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aaf80: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x2aaf80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2aaf84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aaf84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aaf88: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2aaf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2aaf8c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x2aaf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x2aaf90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2aaf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2aaf94: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AAF94u;
    SET_GPR_U32(ctx, 31, 0x2AAF9Cu);
    ctx->pc = 0x2AAF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAF94u;
    // 0x2aaf98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AAF94u, 0x2AAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAF9Cu;
label_2aaf9c:
    // 0x2aaf9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2aaf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aafa0: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AAFA0u;
    SET_GPR_U32(ctx, 31, 0x2AAFA8u);
    ctx->pc = 0x2AAFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAFA0u;
    // 0x2aafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AAFA0u, 0x2AAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAFA8u;
label_2aafa8:
    // 0x2aafa8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2aafa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aafac: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2aafacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2aafb0: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AAFB0u;
    {
        const bool branch_taken_0x2aafb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAFB0u;
        // 0x2aafb4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aafb0) {
            ctx->pc = 0x2AAFE8u;
            goto label_2aafe8;
        }
    }
    ctx->pc = 0x2AAFB8u;
    // 0x2aafb8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2aafb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aafbc: 0x24a5f8c0  addiu       $a1, $a1, -0x740
    ctx->pc = 0x2aafbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965440));
    // 0x2aafc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aafc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aafc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AAFC4u;
    SET_GPR_U32(ctx, 31, 0x2AAFCCu);
    ctx->pc = 0x2AAFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAFC4u;
    // 0x2aafc8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AAFC4u, 0x2AAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAFCCu;
label_2aafcc:
    // 0x2aafcc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AAFCCu;
    {
        const bool branch_taken_0x2aafcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAFCCu;
        // 0x2aafd0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aafcc) {
            ctx->pc = 0x2AAFF0u;
            goto label_2aaff0;
        }
    }
    ctx->pc = 0x2AAFD4u;
    // 0x2aafd4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2aafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aafd8: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AAFD8u;
    {
        const bool branch_taken_0x2aafd8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AAFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAFD8u;
        // 0x2aafdc: 0x384203ff  xori        $v0, $v0, 0x3FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aafd8) {
            ctx->pc = 0x2AAFECu;
            goto label_2aafec;
        }
    }
    ctx->pc = 0x2AAFE0u;
    // 0x2aafe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AAFE0u;
    {
        const bool branch_taken_0x2aafe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAFE0u;
        // 0x2aafe4: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aafe0) {
            ctx->pc = 0x2AAFECu;
            goto label_2aafec;
        }
    }
    ctx->pc = 0x2AAFE8u;
label_2aafe8:
    // 0x2aafe8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2aafe8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aafec:
    // 0x2aafec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2aafecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2aaff0:
    // 0x2aaff0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aaff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aaff4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aaff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aaff8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aaff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aaffc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aaffcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab000: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ab000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab004: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB004u;
        // 0x2ab008: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB00Cu;
    // 0x2ab00c: 0x0  nop
    ctx->pc = 0x2ab00cu;
    // NOP
}
