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

// Function: sub_002EFD70
// Address: 0x2efd70 - 0x2efe40
void sub_002EFD70_0x2efd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFD70_0x2efd70");
#endif

    switch (ctx->pc) {
        case 0x2efd70u: goto label_2efd70;
        case 0x2efd74u: goto label_2efd74;
        case 0x2efd78u: goto label_2efd78;
        case 0x2efd7cu: goto label_2efd7c;
        case 0x2efd80u: goto label_2efd80;
        case 0x2efd84u: goto label_2efd84;
        case 0x2efd88u: goto label_2efd88;
        case 0x2efd8cu: goto label_2efd8c;
        case 0x2efd90u: goto label_2efd90;
        case 0x2efd94u: goto label_2efd94;
        case 0x2efd98u: goto label_2efd98;
        case 0x2efd9cu: goto label_2efd9c;
        case 0x2efda0u: goto label_2efda0;
        case 0x2efda4u: goto label_2efda4;
        case 0x2efda8u: goto label_2efda8;
        case 0x2efdacu: goto label_2efdac;
        case 0x2efdb0u: goto label_2efdb0;
        case 0x2efdb4u: goto label_2efdb4;
        case 0x2efdb8u: goto label_2efdb8;
        case 0x2efdbcu: goto label_2efdbc;
        case 0x2efdc0u: goto label_2efdc0;
        case 0x2efdc4u: goto label_2efdc4;
        case 0x2efdc8u: goto label_2efdc8;
        case 0x2efdccu: goto label_2efdcc;
        case 0x2efdd0u: goto label_2efdd0;
        case 0x2efdd4u: goto label_2efdd4;
        case 0x2efdd8u: goto label_2efdd8;
        case 0x2efddcu: goto label_2efddc;
        case 0x2efde0u: goto label_2efde0;
        case 0x2efde4u: goto label_2efde4;
        case 0x2efde8u: goto label_2efde8;
        case 0x2efdecu: goto label_2efdec;
        case 0x2efdf0u: goto label_2efdf0;
        case 0x2efdf4u: goto label_2efdf4;
        case 0x2efdf8u: goto label_2efdf8;
        case 0x2efdfcu: goto label_2efdfc;
        case 0x2efe00u: goto label_2efe00;
        case 0x2efe04u: goto label_2efe04;
        case 0x2efe08u: goto label_2efe08;
        case 0x2efe0cu: goto label_2efe0c;
        case 0x2efe10u: goto label_2efe10;
        case 0x2efe14u: goto label_2efe14;
        case 0x2efe18u: goto label_2efe18;
        case 0x2efe1cu: goto label_2efe1c;
        case 0x2efe20u: goto label_2efe20;
        case 0x2efe24u: goto label_2efe24;
        case 0x2efe28u: goto label_2efe28;
        case 0x2efe2cu: goto label_2efe2c;
        case 0x2efe30u: goto label_2efe30;
        case 0x2efe34u: goto label_2efe34;
        case 0x2efe38u: goto label_2efe38;
        case 0x2efe3cu: goto label_2efe3c;
        default: break;
    }

    ctx->pc = 0x2efd70u;

label_2efd70:
    // 0x2efd70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2efd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2efd74:
    // 0x2efd74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2efd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2efd78:
    // 0x2efd78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2efd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2efd7c:
    // 0x2efd7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2efd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efd80:
    // 0x2efd80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2efd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2efd84:
    // 0x2efd84: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2efd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2efd88:
    // 0x2efd88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efd8c:
    // 0x2efd8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efd90:
    // 0x2efd90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2efd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efd94:
    // 0x2efd94: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x2efd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_2efd98:
    // 0x2efd98: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x2efd98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_2efd9c:
    // 0x2efd9c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2efda0:
    if (ctx->pc == 0x2EFDA0u) {
        ctx->pc = 0x2EFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD9Cu;
        // 0x2efda0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFDA4u;
        goto label_2efda4;
    }
    ctx->pc = 0x2EFD9Cu;
    {
        const bool branch_taken_0x2efd9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFD9Cu;
        // 0x2efda0: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efd9c) {
            ctx->pc = 0x2EFDB8u;
            goto label_2efdb8;
        }
    }
    ctx->pc = 0x2EFDA4u;
label_2efda4:
    // 0x2efda4: 0x8e0211a8  lw          $v0, 0x11A8($s0)
    ctx->pc = 0x2efda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4520)));
label_2efda8:
    // 0x2efda8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2efda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efdac:
    // 0x2efdac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2efdacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efdb0:
    // 0x2efdb0: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x2efdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
label_2efdb4:
    // 0x2efdb4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2efdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2efdb8:
    // 0x2efdb8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efdbc:
    // 0x2efdbc: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_2efdc0:
    if (ctx->pc == 0x2EFDC0u) {
        ctx->pc = 0x2EFDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDBCu;
        // 0x2efdc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFDC4u;
        goto label_2efdc4;
    }
    ctx->pc = 0x2EFDBCu;
    {
        const bool branch_taken_0x2efdbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EFDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDBCu;
        // 0x2efdc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efdbc) {
            ctx->pc = 0x2EFE24u;
            goto label_2efe24;
        }
    }
    ctx->pc = 0x2EFDC4u;
label_2efdc4:
    // 0x2efdc4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2efdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2efdc8:
    // 0x2efdc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2efdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2efdcc:
    // 0x2efdcc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efdd0:
    // 0x2efdd0: 0xac680004  sw          $t0, 0x4($v1)
    ctx->pc = 0x2efdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 8));
label_2efdd4:
    // 0x2efdd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efdd8:
    // 0x2efdd8: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x2efdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_2efddc:
    // 0x2efddc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efde0:
    // 0x2efde0: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2efde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2efde4:
    // 0x2efde4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efde8:
    // 0x2efde8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2efde8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2efdec:
    // 0x2efdec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2efdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2efdf0:
    // 0x2efdf0: 0x60f809  jalr        $v1
label_2efdf4:
    if (ctx->pc == 0x2EFDF4u) {
        ctx->pc = 0x2EFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDF0u;
        // 0x2efdf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFDF8u;
        goto label_2efdf8;
    }
    ctx->pc = 0x2EFDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFDF8u);
        ctx->pc = 0x2EFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFDF0u;
        // 0x2efdf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFDF0u, 0x2EFDF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFDF8u;
label_2efdf8:
    // 0x2efdf8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efdfc:
    // 0x2efdfc: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x2efdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_2efe00:
    // 0x2efe00: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efe00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efe04:
    // 0x2efe04: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2efe04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2efe08:
    // 0x2efe08: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efe08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efe0c:
    // 0x2efe0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2efe0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2efe10:
    // 0x2efe10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2efe10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2efe14:
    // 0x2efe14: 0x60f809  jalr        $v1
label_2efe18:
    if (ctx->pc == 0x2EFE18u) {
        ctx->pc = 0x2EFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE14u;
        // 0x2efe18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE1Cu;
        goto label_2efe1c;
    }
    ctx->pc = 0x2EFE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFE1Cu);
        ctx->pc = 0x2EFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE14u;
        // 0x2efe18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFE14u, 0x2EFE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFE1Cu;
label_2efe1c:
    // 0x2efe1c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efe20:
    // 0x2efe20: 0xac520010  sw          $s2, 0x10($v0)
    ctx->pc = 0x2efe20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 18));
label_2efe24:
    // 0x2efe24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2efe24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2efe28:
    // 0x2efe28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2efe28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efe2c:
    // 0x2efe2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2efe2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efe30:
    // 0x2efe30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efe30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efe34:
    // 0x2efe34: 0x3e00008  jr          $ra
label_2efe38:
    if (ctx->pc == 0x2EFE38u) {
        ctx->pc = 0x2EFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE34u;
        // 0x2efe38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFE3Cu;
        goto label_2efe3c;
    }
    ctx->pc = 0x2EFE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFE34u;
        // 0x2efe38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFE3Cu;
label_2efe3c:
    // 0x2efe3c: 0x0  nop
    ctx->pc = 0x2efe3cu;
    // NOP
}
