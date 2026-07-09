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

// Function: sub_0045EA80
// Address: 0x45ea80 - 0x45eb10
void sub_0045EA80_0x45ea80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045EA80_0x45ea80");
#endif

    switch (ctx->pc) {
        case 0x45ea80u: goto label_45ea80;
        case 0x45ea84u: goto label_45ea84;
        case 0x45ea88u: goto label_45ea88;
        case 0x45ea8cu: goto label_45ea8c;
        case 0x45ea90u: goto label_45ea90;
        case 0x45ea94u: goto label_45ea94;
        case 0x45ea98u: goto label_45ea98;
        case 0x45ea9cu: goto label_45ea9c;
        case 0x45eaa0u: goto label_45eaa0;
        case 0x45eaa4u: goto label_45eaa4;
        case 0x45eaa8u: goto label_45eaa8;
        case 0x45eaacu: goto label_45eaac;
        case 0x45eab0u: goto label_45eab0;
        case 0x45eab4u: goto label_45eab4;
        case 0x45eab8u: goto label_45eab8;
        case 0x45eabcu: goto label_45eabc;
        case 0x45eac0u: goto label_45eac0;
        case 0x45eac4u: goto label_45eac4;
        case 0x45eac8u: goto label_45eac8;
        case 0x45eaccu: goto label_45eacc;
        case 0x45ead0u: goto label_45ead0;
        case 0x45ead4u: goto label_45ead4;
        case 0x45ead8u: goto label_45ead8;
        case 0x45eadcu: goto label_45eadc;
        case 0x45eae0u: goto label_45eae0;
        case 0x45eae4u: goto label_45eae4;
        case 0x45eae8u: goto label_45eae8;
        case 0x45eaecu: goto label_45eaec;
        case 0x45eaf0u: goto label_45eaf0;
        case 0x45eaf4u: goto label_45eaf4;
        case 0x45eaf8u: goto label_45eaf8;
        case 0x45eafcu: goto label_45eafc;
        case 0x45eb00u: goto label_45eb00;
        case 0x45eb04u: goto label_45eb04;
        case 0x45eb08u: goto label_45eb08;
        case 0x45eb0cu: goto label_45eb0c;
        default: break;
    }

    ctx->pc = 0x45ea80u;

label_45ea80:
    // 0x45ea80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45ea80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45ea84:
    // 0x45ea84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45ea84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45ea88:
    // 0x45ea88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45ea88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ea8c:
    // 0x45ea8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45ea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45ea90:
    // 0x45ea90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45ea90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45ea94:
    // 0x45ea94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x45ea94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45ea98:
    // 0x45ea98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ea9c:
    // 0x45ea9c: 0xc117b62  jal         func_45ED88
label_45eaa0:
    if (ctx->pc == 0x45EAA0u) {
        ctx->pc = 0x45EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EA9Cu;
        // 0x45eaa0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EAA4u;
        goto label_45eaa4;
    }
    ctx->pc = 0x45EA9Cu;
    SET_GPR_U32(ctx, 31, 0x45EAA4u);
    ctx->pc = 0x45EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EA9Cu;
    // 0x45eaa0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED88u, 0x45EA9Cu, 0x45EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EAA4u;
label_45eaa4:
    // 0x45eaa4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45eaa8:
    // 0x45eaa8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45eaa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45eaac:
    // 0x45eaac: 0x24635f28  addiu       $v1, $v1, 0x5F28
    ctx->pc = 0x45eaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24360));
label_45eab0:
    // 0x45eab0: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x45eab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_45eab4:
    // 0x45eab4: 0xae320010  sw          $s2, 0x10($s1)
    ctx->pc = 0x45eab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 18));
label_45eab8:
    // 0x45eab8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45eab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45eabc:
    // 0x45eabc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x45eabcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_45eac0:
    // 0x45eac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45eac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eac4:
    // 0x45eac4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x45eac4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_45eac8:
    // 0x45eac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45eac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eacc:
    // 0x45eacc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45eaccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45ead0:
    // 0x45ead0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x45ead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_45ead4:
    // 0x45ead4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45ead4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45ead8:
    // 0x45ead8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45eadc:
    // 0x45eadc: 0x40f809  jalr        $v0
label_45eae0:
    if (ctx->pc == 0x45EAE0u) {
        ctx->pc = 0x45EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EADCu;
        // 0x45eae0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EAE4u;
        goto label_45eae4;
    }
    ctx->pc = 0x45EADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45EAE4u);
        ctx->pc = 0x45EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EADCu;
        // 0x45eae0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EADCu, 0x45EAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EAE4u;
label_45eae4:
    // 0x45eae4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45eae4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45eae8:
    // 0x45eae8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45eae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45eaec:
    // 0x45eaec: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x45eaecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_45eaf0:
    // 0x45eaf0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x45eaf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45eaf4:
    // 0x45eaf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45eaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45eaf8:
    // 0x45eaf8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45eaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45eafc:
    // 0x45eafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45eafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45eb00:
    // 0x45eb00: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x45eb00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_45eb04:
    // 0x45eb04: 0x3e00008  jr          $ra
label_45eb08:
    if (ctx->pc == 0x45EB08u) {
        ctx->pc = 0x45EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB04u;
        // 0x45eb08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EB0Cu;
        goto label_45eb0c;
    }
    ctx->pc = 0x45EB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB04u;
        // 0x45eb08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EB0Cu;
label_45eb0c:
    // 0x45eb0c: 0x0  nop
    ctx->pc = 0x45eb0cu;
    // NOP
}
