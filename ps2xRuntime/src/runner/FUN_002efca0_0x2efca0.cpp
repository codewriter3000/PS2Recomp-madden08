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

// Function: FUN_002efca0
// Address: 0x2efca0 - 0x2efd70
void FUN_002efca0_0x2efca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002efca0_0x2efca0");
#endif

    switch (ctx->pc) {
        case 0x2efca0u: goto label_2efca0;
        case 0x2efca4u: goto label_2efca4;
        case 0x2efca8u: goto label_2efca8;
        case 0x2efcacu: goto label_2efcac;
        case 0x2efcb0u: goto label_2efcb0;
        case 0x2efcb4u: goto label_2efcb4;
        case 0x2efcb8u: goto label_2efcb8;
        case 0x2efcbcu: goto label_2efcbc;
        case 0x2efcc0u: goto label_2efcc0;
        case 0x2efcc4u: goto label_2efcc4;
        case 0x2efcc8u: goto label_2efcc8;
        case 0x2efcccu: goto label_2efccc;
        case 0x2efcd0u: goto label_2efcd0;
        case 0x2efcd4u: goto label_2efcd4;
        case 0x2efcd8u: goto label_2efcd8;
        case 0x2efcdcu: goto label_2efcdc;
        case 0x2efce0u: goto label_2efce0;
        case 0x2efce4u: goto label_2efce4;
        case 0x2efce8u: goto label_2efce8;
        case 0x2efcecu: goto label_2efcec;
        case 0x2efcf0u: goto label_2efcf0;
        case 0x2efcf4u: goto label_2efcf4;
        case 0x2efcf8u: goto label_2efcf8;
        case 0x2efcfcu: goto label_2efcfc;
        case 0x2efd00u: goto label_2efd00;
        case 0x2efd04u: goto label_2efd04;
        case 0x2efd08u: goto label_2efd08;
        case 0x2efd0cu: goto label_2efd0c;
        case 0x2efd10u: goto label_2efd10;
        case 0x2efd14u: goto label_2efd14;
        case 0x2efd18u: goto label_2efd18;
        case 0x2efd1cu: goto label_2efd1c;
        case 0x2efd20u: goto label_2efd20;
        case 0x2efd24u: goto label_2efd24;
        case 0x2efd28u: goto label_2efd28;
        case 0x2efd2cu: goto label_2efd2c;
        case 0x2efd30u: goto label_2efd30;
        case 0x2efd34u: goto label_2efd34;
        case 0x2efd38u: goto label_2efd38;
        case 0x2efd3cu: goto label_2efd3c;
        case 0x2efd40u: goto label_2efd40;
        case 0x2efd44u: goto label_2efd44;
        case 0x2efd48u: goto label_2efd48;
        case 0x2efd4cu: goto label_2efd4c;
        case 0x2efd50u: goto label_2efd50;
        case 0x2efd54u: goto label_2efd54;
        case 0x2efd58u: goto label_2efd58;
        case 0x2efd5cu: goto label_2efd5c;
        case 0x2efd60u: goto label_2efd60;
        case 0x2efd64u: goto label_2efd64;
        case 0x2efd68u: goto label_2efd68;
        case 0x2efd6cu: goto label_2efd6c;
        default: break;
    }

    ctx->pc = 0x2efca0u;

label_2efca0:
    // 0x2efca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2efca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2efca4:
    // 0x2efca4: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x2efca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efca8:
    // 0x2efca8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2efca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2efcac:
    // 0x2efcac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2efcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2efcb0:
    // 0x2efcb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2efcb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efcb4:
    // 0x2efcb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2efcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2efcb8:
    // 0x2efcb8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2efcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2efcbc:
    // 0x2efcbc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2efcbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2efcc0:
    // 0x2efcc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efcc4:
    // 0x2efcc4: 0x8e0211a8  lw          $v0, 0x11A8($s0)
    ctx->pc = 0x2efcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4520)));
label_2efcc8:
    // 0x2efcc8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2efcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efccc:
    // 0x2efccc: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x2efcccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efcd0:
    // 0x2efcd0: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x2efcd0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efcd4:
    // 0x2efcd4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2efcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efcd8:
    // 0x2efcd8: 0x25510014  addiu       $s1, $t2, 0x14
    ctx->pc = 0x2efcd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 10), 20));
label_2efcdc:
    // 0x2efcdc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2efcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2efce0:
    // 0x2efce0: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x2efce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
label_2efce4:
    // 0x2efce4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x2efce4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_2efce8:
    // 0x2efce8: 0x1224001a  beq         $s1, $a0, . + 4 + (0x1A << 2)
label_2efcec:
    if (ctx->pc == 0x2EFCECu) {
        ctx->pc = 0x2EFCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFCE8u;
        // 0x2efcec: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFCF0u;
        goto label_2efcf0;
    }
    ctx->pc = 0x2EFCE8u;
    {
        const bool branch_taken_0x2efce8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x2EFCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFCE8u;
        // 0x2efcec: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efce8) {
            ctx->pc = 0x2EFD54u;
            goto label_2efd54;
        }
    }
    ctx->pc = 0x2EFCF0u;
label_2efcf0:
    // 0x2efcf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2efcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2efcf4:
    // 0x2efcf4: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x2efcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
label_2efcf8:
    // 0x2efcf8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2efcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efcfc:
    // 0x2efcfc: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x2efcfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
label_2efd00:
    // 0x2efd00: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efd04:
    // 0x2efd04: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x2efd04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_2efd08:
    // 0x2efd08: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2efd08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efd0c:
    // 0x2efd0c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2efd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2efd10:
    // 0x2efd10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efd14:
    // 0x2efd14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2efd14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2efd18:
    // 0x2efd18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2efd18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2efd1c:
    // 0x2efd1c: 0x60f809  jalr        $v1
label_2efd20:
    if (ctx->pc == 0x2EFD20u) {
        ctx->pc = 0x2EFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD1Cu;
        // 0x2efd20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFD24u;
        goto label_2efd24;
    }
    ctx->pc = 0x2EFD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFD24u);
        ctx->pc = 0x2EFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD1Cu;
        // 0x2efd20: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFD1Cu, 0x2EFD24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFD24u;
label_2efd24:
    // 0x2efd24: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efd28:
    // 0x2efd28: 0xac52000c  sw          $s2, 0xC($v0)
    ctx->pc = 0x2efd28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 18));
label_2efd2c:
    // 0x2efd2c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2efd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efd30:
    // 0x2efd30: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2efd30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2efd34:
    // 0x2efd34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efd38:
    // 0x2efd38: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2efd38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2efd3c:
    // 0x2efd3c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2efd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2efd40:
    // 0x2efd40: 0x60f809  jalr        $v1
label_2efd44:
    if (ctx->pc == 0x2EFD44u) {
        ctx->pc = 0x2EFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD40u;
        // 0x2efd44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFD48u;
        goto label_2efd48;
    }
    ctx->pc = 0x2EFD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFD48u);
        ctx->pc = 0x2EFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD40u;
        // 0x2efd44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFD40u, 0x2EFD48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFD48u;
label_2efd48:
    // 0x2efd48: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efd4c:
    // 0x2efd4c: 0xac530010  sw          $s3, 0x10($v0)
    ctx->pc = 0x2efd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 19));
label_2efd50:
    // 0x2efd50: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2efd50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2efd54:
    // 0x2efd54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2efd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2efd58:
    // 0x2efd58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2efd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2efd5c:
    // 0x2efd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2efd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efd60:
    // 0x2efd60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2efd60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efd64:
    // 0x2efd64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efd68:
    // 0x2efd68: 0x3e00008  jr          $ra
label_2efd6c:
    if (ctx->pc == 0x2EFD6Cu) {
        ctx->pc = 0x2EFD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD68u;
        // 0x2efd6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFD70u;
        goto label_fallthrough_0x2efd68;
    }
    ctx->pc = 0x2EFD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD68u;
        // 0x2efd6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2efd68:
    ctx->pc = 0x2EFD70u;
}
