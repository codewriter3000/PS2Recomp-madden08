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

// Function: sub_007CCD30
// Address: 0x7ccd30 - 0x7cce10
void sub_007CCD30_0x7ccd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CCD30_0x7ccd30");
#endif

    switch (ctx->pc) {
        case 0x7ccd30u: goto label_7ccd30;
        case 0x7ccd34u: goto label_7ccd34;
        case 0x7ccd38u: goto label_7ccd38;
        case 0x7ccd3cu: goto label_7ccd3c;
        case 0x7ccd40u: goto label_7ccd40;
        case 0x7ccd44u: goto label_7ccd44;
        case 0x7ccd48u: goto label_7ccd48;
        case 0x7ccd4cu: goto label_7ccd4c;
        case 0x7ccd50u: goto label_7ccd50;
        case 0x7ccd54u: goto label_7ccd54;
        case 0x7ccd58u: goto label_7ccd58;
        case 0x7ccd5cu: goto label_7ccd5c;
        case 0x7ccd60u: goto label_7ccd60;
        case 0x7ccd64u: goto label_7ccd64;
        case 0x7ccd68u: goto label_7ccd68;
        case 0x7ccd6cu: goto label_7ccd6c;
        case 0x7ccd70u: goto label_7ccd70;
        case 0x7ccd74u: goto label_7ccd74;
        case 0x7ccd78u: goto label_7ccd78;
        case 0x7ccd7cu: goto label_7ccd7c;
        case 0x7ccd80u: goto label_7ccd80;
        case 0x7ccd84u: goto label_7ccd84;
        case 0x7ccd88u: goto label_7ccd88;
        case 0x7ccd8cu: goto label_7ccd8c;
        case 0x7ccd90u: goto label_7ccd90;
        case 0x7ccd94u: goto label_7ccd94;
        case 0x7ccd98u: goto label_7ccd98;
        case 0x7ccd9cu: goto label_7ccd9c;
        case 0x7ccda0u: goto label_7ccda0;
        case 0x7ccda4u: goto label_7ccda4;
        case 0x7ccda8u: goto label_7ccda8;
        case 0x7ccdacu: goto label_7ccdac;
        case 0x7ccdb0u: goto label_7ccdb0;
        case 0x7ccdb4u: goto label_7ccdb4;
        case 0x7ccdb8u: goto label_7ccdb8;
        case 0x7ccdbcu: goto label_7ccdbc;
        case 0x7ccdc0u: goto label_7ccdc0;
        case 0x7ccdc4u: goto label_7ccdc4;
        case 0x7ccdc8u: goto label_7ccdc8;
        case 0x7ccdccu: goto label_7ccdcc;
        case 0x7ccdd0u: goto label_7ccdd0;
        case 0x7ccdd4u: goto label_7ccdd4;
        case 0x7ccdd8u: goto label_7ccdd8;
        case 0x7ccddcu: goto label_7ccddc;
        case 0x7ccde0u: goto label_7ccde0;
        case 0x7ccde4u: goto label_7ccde4;
        case 0x7ccde8u: goto label_7ccde8;
        case 0x7ccdecu: goto label_7ccdec;
        case 0x7ccdf0u: goto label_7ccdf0;
        case 0x7ccdf4u: goto label_7ccdf4;
        case 0x7ccdf8u: goto label_7ccdf8;
        case 0x7ccdfcu: goto label_7ccdfc;
        case 0x7cce00u: goto label_7cce00;
        case 0x7cce04u: goto label_7cce04;
        case 0x7cce08u: goto label_7cce08;
        case 0x7cce0cu: goto label_7cce0c;
        default: break;
    }

    ctx->pc = 0x7ccd30u;

label_7ccd30:
    // 0x7ccd30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ccd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7ccd34:
    // 0x7ccd34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ccd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7ccd38:
    // 0x7ccd38: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ccd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7ccd3c:
    // 0x7ccd3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7ccd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd40:
    // 0x7ccd40: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ccd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7ccd44:
    // 0x7ccd44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7ccd44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd48:
    // 0x7ccd48: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7ccd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7ccd4c:
    // 0x7ccd4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ccd4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd50:
    // 0x7ccd50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ccd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7ccd54:
    // 0x7ccd54: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7ccd54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd58:
    // 0x7ccd58: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ccd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7ccd5c:
    // 0x7ccd5c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ccd5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_7ccd60:
    // 0x7ccd60: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_7ccd64:
    if (ctx->pc == 0x7CCD64u) {
        ctx->pc = 0x7CCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD60u;
        // 0x7ccd64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCD68u;
        goto label_7ccd68;
    }
    ctx->pc = 0x7CCD60u;
    {
        const bool branch_taken_0x7ccd60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD60u;
        // 0x7ccd64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccd60) {
            ctx->pc = 0x7CCDE4u;
            goto label_7ccde4;
        }
    }
    ctx->pc = 0x7CCD68u;
label_7ccd68:
    // 0x7ccd68: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7ccd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7ccd6c:
    // 0x7ccd6c: 0x0  nop
    ctx->pc = 0x7ccd6cu;
    // NOP
label_7ccd70:
    // 0x7ccd70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ccd70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd74:
    // 0x7ccd74: 0xc1eceae  jal         func_7B3AB8
label_7ccd78:
    if (ctx->pc == 0x7CCD78u) {
        ctx->pc = 0x7CCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD74u;
        // 0x7ccd78: 0x212a023  subu        $s4, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCD7Cu;
        goto label_7ccd7c;
    }
    ctx->pc = 0x7CCD74u;
    SET_GPR_U32(ctx, 31, 0x7CCD7Cu);
    ctx->pc = 0x7CCD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCD74u;
    // 0x7ccd78: 0x212a023  subu        $s4, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7CCD74u, 0x7CCD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCD7Cu;
label_7ccd7c:
    // 0x7ccd7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ccd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccd80:
    // 0x7ccd80: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_7ccd84:
    if (ctx->pc == 0x7CCD84u) {
        ctx->pc = 0x7CCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCD80u;
        // 0x7ccd84: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCD88u;
        goto label_7ccd88;
    }
    ctx->pc = 0x7CCD80u;
    {
        const bool branch_taken_0x7ccd80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccd80) {
            ctx->pc = 0x7CCD84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCD80u;
            // 0x7ccd84: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCDD8u;
            goto label_7ccdd8;
        }
    }
    ctx->pc = 0x7CCD88u;
label_7ccd88:
    // 0x7ccd88: 0x26330024  addiu       $s3, $s1, 0x24
    ctx->pc = 0x7ccd88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_7ccd8c:
    // 0x7ccd8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7ccd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7ccd90:
    // 0x7ccd90: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7ccd90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7ccd94:
    // 0x7ccd94: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7ccd94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7ccd98:
    // 0x7ccd98: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x7ccd98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_7ccd9c:
    // 0x7ccd9c: 0xb51021  addu        $v0, $a1, $s5
    ctx->pc = 0x7ccd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
label_7ccda0:
    // 0x7ccda0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7ccda0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7ccda4:
    // 0x7ccda4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x7ccda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_7ccda8:
    // 0x7ccda8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7ccda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7ccdac:
    // 0x7ccdac: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7ccdb0:
    if (ctx->pc == 0x7CCDB0u) {
        ctx->pc = 0x7CCDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDACu;
        // 0x7ccdb0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCDB4u;
        goto label_7ccdb4;
    }
    ctx->pc = 0x7CCDACu;
    {
        const bool branch_taken_0x7ccdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccdac) {
            ctx->pc = 0x7CCDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCDACu;
            // 0x7ccdb0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCDC0u;
            goto label_7ccdc0;
        }
    }
    ctx->pc = 0x7CCDB4u;
label_7ccdb4:
    // 0x7ccdb4: 0x40f809  jalr        $v0
label_7ccdb8:
    if (ctx->pc == 0x7CCDB8u) {
        ctx->pc = 0x7CCDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDB4u;
        // 0x7ccdb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCDBCu;
        goto label_7ccdbc;
    }
    ctx->pc = 0x7CCDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CCDBCu);
        ctx->pc = 0x7CCDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDB4u;
        // 0x7ccdb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCDB4u, 0x7CCDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CCDBCu;
label_7ccdbc:
    // 0x7ccdbc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7ccdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7ccdc0:
    // 0x7ccdc0: 0xc1ecf2a  jal         func_7B3CA8
label_7ccdc4:
    if (ctx->pc == 0x7CCDC4u) {
        ctx->pc = 0x7CCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDC0u;
        // 0x7ccdc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCDC8u;
        goto label_7ccdc8;
    }
    ctx->pc = 0x7CCDC0u;
    SET_GPR_U32(ctx, 31, 0x7CCDC8u);
    ctx->pc = 0x7CCDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCDC0u;
    // 0x7ccdc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7CCDC0u, 0x7CCDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCDC8u;
label_7ccdc8:
    // 0x7ccdc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ccdc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccdcc:
    // 0x7ccdcc: 0x5600fff0  bnel        $s0, $zero, . + 4 + (-0x10 << 2)
label_7ccdd0:
    if (ctx->pc == 0x7CCDD0u) {
        ctx->pc = 0x7CCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDCCu;
        // 0x7ccdd0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCDD4u;
        goto label_7ccdd4;
    }
    ctx->pc = 0x7CCDCCu;
    {
        const bool branch_taken_0x7ccdcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ccdcc) {
            ctx->pc = 0x7CCDD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCDCCu;
            // 0x7ccdd0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ccd90;
        }
    }
    ctx->pc = 0x7CCDD4u;
label_7ccdd4:
    // 0x7ccdd4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x7ccdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7ccdd8:
    // 0x7ccdd8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x7ccdd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_7ccddc:
    // 0x7ccddc: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
label_7ccde0:
    if (ctx->pc == 0x7CCDE0u) {
        ctx->pc = 0x7CCDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCDDCu;
        // 0x7ccde0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCDE4u;
        goto label_7ccde4;
    }
    ctx->pc = 0x7CCDDCu;
    {
        const bool branch_taken_0x7ccddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ccddc) {
            ctx->pc = 0x7CCDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CCDDCu;
            // 0x7ccde0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CCD70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ccd70;
        }
    }
    ctx->pc = 0x7CCDE4u;
label_7ccde4:
    // 0x7ccde4: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x7ccde4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_7ccde8:
    // 0x7ccde8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ccde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ccdec:
    // 0x7ccdec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ccdecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ccdf0:
    // 0x7ccdf0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ccdf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ccdf4:
    // 0x7ccdf4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ccdf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ccdf8:
    // 0x7ccdf8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ccdf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ccdfc:
    // 0x7ccdfc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7ccdfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7cce00:
    // 0x7cce00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cce00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7cce04:
    // 0x7cce04: 0x3e00008  jr          $ra
label_7cce08:
    if (ctx->pc == 0x7CCE08u) {
        ctx->pc = 0x7CCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE04u;
        // 0x7cce08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCE0Cu;
        goto label_7cce0c;
    }
    ctx->pc = 0x7CCE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCE04u;
        // 0x7cce08: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCE04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCE0Cu;
label_7cce0c:
    // 0x7cce0c: 0x0  nop
    ctx->pc = 0x7cce0cu;
    // NOP
}
