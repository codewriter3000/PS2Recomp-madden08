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

// Function: sub_002EFA60
// Address: 0x2efa60 - 0x2efb50
void sub_002EFA60_0x2efa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFA60_0x2efa60");
#endif

    switch (ctx->pc) {
        case 0x2efa60u: goto label_2efa60;
        case 0x2efa64u: goto label_2efa64;
        case 0x2efa68u: goto label_2efa68;
        case 0x2efa6cu: goto label_2efa6c;
        case 0x2efa70u: goto label_2efa70;
        case 0x2efa74u: goto label_2efa74;
        case 0x2efa78u: goto label_2efa78;
        case 0x2efa7cu: goto label_2efa7c;
        case 0x2efa80u: goto label_2efa80;
        case 0x2efa84u: goto label_2efa84;
        case 0x2efa88u: goto label_2efa88;
        case 0x2efa8cu: goto label_2efa8c;
        case 0x2efa90u: goto label_2efa90;
        case 0x2efa94u: goto label_2efa94;
        case 0x2efa98u: goto label_2efa98;
        case 0x2efa9cu: goto label_2efa9c;
        case 0x2efaa0u: goto label_2efaa0;
        case 0x2efaa4u: goto label_2efaa4;
        case 0x2efaa8u: goto label_2efaa8;
        case 0x2efaacu: goto label_2efaac;
        case 0x2efab0u: goto label_2efab0;
        case 0x2efab4u: goto label_2efab4;
        case 0x2efab8u: goto label_2efab8;
        case 0x2efabcu: goto label_2efabc;
        case 0x2efac0u: goto label_2efac0;
        case 0x2efac4u: goto label_2efac4;
        case 0x2efac8u: goto label_2efac8;
        case 0x2efaccu: goto label_2efacc;
        case 0x2efad0u: goto label_2efad0;
        case 0x2efad4u: goto label_2efad4;
        case 0x2efad8u: goto label_2efad8;
        case 0x2efadcu: goto label_2efadc;
        case 0x2efae0u: goto label_2efae0;
        case 0x2efae4u: goto label_2efae4;
        case 0x2efae8u: goto label_2efae8;
        case 0x2efaecu: goto label_2efaec;
        case 0x2efaf0u: goto label_2efaf0;
        case 0x2efaf4u: goto label_2efaf4;
        case 0x2efaf8u: goto label_2efaf8;
        case 0x2efafcu: goto label_2efafc;
        case 0x2efb00u: goto label_2efb00;
        case 0x2efb04u: goto label_2efb04;
        case 0x2efb08u: goto label_2efb08;
        case 0x2efb0cu: goto label_2efb0c;
        case 0x2efb10u: goto label_2efb10;
        case 0x2efb14u: goto label_2efb14;
        case 0x2efb18u: goto label_2efb18;
        case 0x2efb1cu: goto label_2efb1c;
        case 0x2efb20u: goto label_2efb20;
        case 0x2efb24u: goto label_2efb24;
        case 0x2efb28u: goto label_2efb28;
        case 0x2efb2cu: goto label_2efb2c;
        case 0x2efb30u: goto label_2efb30;
        case 0x2efb34u: goto label_2efb34;
        case 0x2efb38u: goto label_2efb38;
        case 0x2efb3cu: goto label_2efb3c;
        case 0x2efb40u: goto label_2efb40;
        case 0x2efb44u: goto label_2efb44;
        case 0x2efb48u: goto label_2efb48;
        case 0x2efb4cu: goto label_2efb4c;
        default: break;
    }

    ctx->pc = 0x2efa60u;

label_2efa60:
    // 0x2efa60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2efa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2efa64:
    // 0x2efa64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2efa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2efa68:
    // 0x2efa68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2efa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2efa6c:
    // 0x2efa6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2efa6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efa70:
    // 0x2efa70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2efa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2efa74:
    // 0x2efa74: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2efa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2efa78:
    // 0x2efa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efa7c:
    // 0x2efa7c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x2efa7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2efa80:
    // 0x2efa80: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2efa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2efa84:
    // 0x2efa84: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
label_2efa88:
    if (ctx->pc == 0x2EFA88u) {
        ctx->pc = 0x2EFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA84u;
        // 0x2efa88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFA8Cu;
        goto label_2efa8c;
    }
    ctx->pc = 0x2EFA84u;
    {
        const bool branch_taken_0x2efa84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA84u;
        // 0x2efa88: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efa84) {
            ctx->pc = 0x2EFB24u;
            goto label_2efb24;
        }
    }
    ctx->pc = 0x2EFA8Cu;
label_2efa8c:
    // 0x2efa8c: 0x24120014  addiu       $s2, $zero, 0x14
    ctx->pc = 0x2efa8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efa90:
    // 0x2efa90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2efa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efa94:
    // 0x2efa94: 0x0  nop
    ctx->pc = 0x2efa94u;
    // NOP
label_2efa98:
    // 0x2efa98: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2efa9c:
    if (ctx->pc == 0x2EFA9Cu) {
        ctx->pc = 0x2EFAA0u;
        goto label_2efaa0;
    }
    ctx->pc = 0x2EFA98u;
    {
        const bool branch_taken_0x2efa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2efa98) {
            ctx->pc = 0x2EFAC0u;
            goto label_2efac0;
        }
    }
    ctx->pc = 0x2EFAA0u;
label_2efaa0:
    // 0x2efaa0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x2efaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2efaa4:
    // 0x2efaa4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efaa8:
    // 0x2efaa8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2efaa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2efaac:
    // 0x2efaac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2efaacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2efab0:
    // 0x2efab0: 0x60f809  jalr        $v1
label_2efab4:
    if (ctx->pc == 0x2EFAB4u) {
        ctx->pc = 0x2EFAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAB0u;
        // 0x2efab4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFAB8u;
        goto label_2efab8;
    }
    ctx->pc = 0x2EFAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFAB8u);
        ctx->pc = 0x2EFAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAB0u;
        // 0x2efab4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFAB0u, 0x2EFAB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFAB8u;
label_2efab8:
    // 0x2efab8: 0x10000010  b           . + 4 + (0x10 << 2)
label_2efabc:
    if (ctx->pc == 0x2EFABCu) {
        ctx->pc = 0x2EFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAB8u;
        // 0x2efabc: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFAC0u;
        goto label_2efac0;
    }
    ctx->pc = 0x2EFAB8u;
    {
        const bool branch_taken_0x2efab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAB8u;
        // 0x2efabc: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efab8) {
            ctx->pc = 0x2EFAFCu;
            goto label_2efafc;
        }
    }
    ctx->pc = 0x2EFAC0u;
label_2efac0:
    // 0x2efac0: 0x5453000e  bnel        $v0, $s3, . + 4 + (0xE << 2)
label_2efac4:
    if (ctx->pc == 0x2EFAC4u) {
        ctx->pc = 0x2EFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAC0u;
        // 0x2efac4: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFAC8u;
        goto label_2efac8;
    }
    ctx->pc = 0x2EFAC0u;
    {
        const bool branch_taken_0x2efac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2efac0) {
            ctx->pc = 0x2EFAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFAC0u;
            // 0x2efac4: 0x8e2211a8  lw          $v0, 0x11A8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFAFCu;
            goto label_2efafc;
        }
    }
    ctx->pc = 0x2EFAC8u;
label_2efac8:
    // 0x2efac8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2efac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efacc:
    // 0x2efacc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efad0:
    // 0x2efad0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2efad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2efad4:
    // 0x2efad4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2efad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2efad8:
    // 0x2efad8: 0x60f809  jalr        $v1
label_2efadc:
    if (ctx->pc == 0x2EFADCu) {
        ctx->pc = 0x2EFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAD8u;
        // 0x2efadc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFAE0u;
        goto label_2efae0;
    }
    ctx->pc = 0x2EFAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFAE0u);
        ctx->pc = 0x2EFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAD8u;
        // 0x2efadc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFAD8u, 0x2EFAE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFAE0u;
label_2efae0:
    // 0x2efae0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2efae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2efae4:
    // 0x2efae4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2efae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2efae8:
    // 0x2efae8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2efae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2efaec:
    // 0x2efaec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2efaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2efaf0:
    // 0x2efaf0: 0x60f809  jalr        $v1
label_2efaf4:
    if (ctx->pc == 0x2EFAF4u) {
        ctx->pc = 0x2EFAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAF0u;
        // 0x2efaf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFAF8u;
        goto label_2efaf8;
    }
    ctx->pc = 0x2EFAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EFAF8u);
        ctx->pc = 0x2EFAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFAF0u;
        // 0x2efaf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFAF0u, 0x2EFAF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFAF8u;
label_2efaf8:
    // 0x2efaf8: 0x8e2211a8  lw          $v0, 0x11A8($s1)
    ctx->pc = 0x2efaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4520)));
label_2efafc:
    // 0x2efafc: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x2efafcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2efb00:
    // 0x2efb00: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2efb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2efb04:
    // 0x2efb04: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x2efb04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efb08:
    // 0x2efb08: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2efb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2efb0c:
    // 0x2efb0c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2efb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2efb10:
    // 0x2efb10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2efb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2efb14:
    // 0x2efb14: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x2efb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
label_2efb18:
    // 0x2efb18: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x2efb18u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_2efb1c:
    // 0x2efb1c: 0x5605ffde  bnel        $s0, $a1, . + 4 + (-0x22 << 2)
label_2efb20:
    if (ctx->pc == 0x2EFB20u) {
        ctx->pc = 0x2EFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB1Cu;
        // 0x2efb20: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFB24u;
        goto label_2efb24;
    }
    ctx->pc = 0x2EFB1Cu;
    {
        const bool branch_taken_0x2efb1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        if (branch_taken_0x2efb1c) {
            ctx->pc = 0x2EFB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFB1Cu;
            // 0x2efb20: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFA98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2efa98;
        }
    }
    ctx->pc = 0x2EFB24u;
label_2efb24:
    // 0x2efb24: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2efb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2efb28:
    // 0x2efb28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2efb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2efb2c:
    // 0x2efb2c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2efb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2efb30:
    // 0x2efb30: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2efb30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2efb34:
    // 0x2efb34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2efb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2efb38:
    // 0x2efb38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2efb38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efb3c:
    // 0x2efb3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2efb3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efb40:
    // 0x2efb40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efb44:
    // 0x2efb44: 0x3e00008  jr          $ra
label_2efb48:
    if (ctx->pc == 0x2EFB48u) {
        ctx->pc = 0x2EFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB44u;
        // 0x2efb48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFB4Cu;
        goto label_2efb4c;
    }
    ctx->pc = 0x2EFB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFB44u;
        // 0x2efb48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFB4Cu;
label_2efb4c:
    // 0x2efb4c: 0x0  nop
    ctx->pc = 0x2efb4cu;
    // NOP
}
