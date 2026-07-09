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

// Function: sub_007FABC8
// Address: 0x7fabc8 - 0x7fac78
void sub_007FABC8_0x7fabc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FABC8_0x7fabc8");
#endif

    switch (ctx->pc) {
        case 0x7fabf0u: goto label_7fabf0;
        case 0x7fac20u: goto label_7fac20;
        case 0x7fac48u: goto label_7fac48;
        default: break;
    }

    ctx->pc = 0x7fabc8u;

    // 0x7fabc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7fabc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7fabcc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7fabccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7fabd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7fabd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7fabd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7fabd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7fabd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7fabd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fabdc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7fabdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7fabe0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7fabe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fabe4: 0x8f902060  lw          $s0, 0x2060($gp)
    ctx->pc = 0x7fabe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x7fabe8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7fabe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fabec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fabecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7fabf0:
    // 0x7fabf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FABF0u;
    {
        const bool branch_taken_0x7fabf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fabf0) {
            ctx->pc = 0x7FAC04u;
            goto label_7fac04;
        }
    }
    ctx->pc = 0x7FABF8u;
    // 0x7fabf8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7fabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7fabfc: 0x54c2fffc  bnel        $a2, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FABFCu;
    {
        const bool branch_taken_0x7fabfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fabfc) {
            ctx->pc = 0x7FAC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FABFCu;
            // 0x7fac00: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FABF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fabf0;
        }
    }
    ctx->pc = 0x7FAC04u;
label_7fac04:
    // 0x7fac04: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FAC04u;
    {
        const bool branch_taken_0x7fac04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC04u;
        // 0x7fac08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fac04) {
            ctx->pc = 0x7FAC14u;
            goto label_7fac14;
        }
    }
    ctx->pc = 0x7FAC0Cu;
    // 0x7fac0c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7FAC0Cu;
    {
        const bool branch_taken_0x7fac0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC0Cu;
        // 0x7fac10: 0x24030011  addiu       $v1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fac0c) {
            ctx->pc = 0x7FAC54u;
            goto label_7fac54;
        }
    }
    ctx->pc = 0x7FAC14u;
label_7fac14:
    // 0x7fac14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7fac14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac18: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FAC18u;
    SET_GPR_U32(ctx, 31, 0x7FAC20u);
    ctx->pc = 0x7FAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAC18u;
    // 0x7fac1c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FAC18u, 0x7FAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAC20u;
label_7fac20:
    // 0x7fac20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fac20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac24: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7fac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7fac28: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FAC28u;
    {
        const bool branch_taken_0x7fac28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC28u;
        // 0x7fac2c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fac28) {
            ctx->pc = 0x7FAC50u;
            goto label_7fac50;
        }
    }
    ctx->pc = 0x7FAC30u;
    // 0x7fac30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7fac30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fac34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fac34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7fac38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac3c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7fac3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac40: 0xc202a52  jal         func_80A948
    ctx->pc = 0x7FAC40u;
    SET_GPR_U32(ctx, 31, 0x7FAC48u);
    ctx->pc = 0x7FAC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FAC40u;
    // 0x7fac44: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80A948u, 0x7FAC40u, 0x7FAC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FAC48u;
label_7fac48:
    // 0x7fac48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FAC48u;
    {
        const bool branch_taken_0x7fac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FAC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC48u;
        // 0x7fac4c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fac48) {
            ctx->pc = 0x7FAC54u;
            goto label_7fac54;
        }
    }
    ctx->pc = 0x7FAC50u;
label_7fac50:
    // 0x7fac50: 0x43180a  movz        $v1, $v0, $v1
    ctx->pc = 0x7fac50u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_7fac54:
    // 0x7fac54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7fac54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fac58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7fac58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fac5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7fac5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fac60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7fac60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fac64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7fac64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fac68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fac68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fac6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC6Cu;
        // 0x7fac70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FAC74u;
    // 0x7fac74: 0x0  nop
    ctx->pc = 0x7fac74u;
    // NOP
}
