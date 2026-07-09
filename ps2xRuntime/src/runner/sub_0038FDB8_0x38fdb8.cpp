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

// Function: sub_0038FDB8
// Address: 0x38fdb8 - 0x38fe78
void sub_0038FDB8_0x38fdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038FDB8_0x38fdb8");
#endif

    switch (ctx->pc) {
        case 0x38fdb8u: goto label_38fdb8;
        case 0x38fdbcu: goto label_38fdbc;
        case 0x38fdc0u: goto label_38fdc0;
        case 0x38fdc4u: goto label_38fdc4;
        case 0x38fdc8u: goto label_38fdc8;
        case 0x38fdccu: goto label_38fdcc;
        case 0x38fdd0u: goto label_38fdd0;
        case 0x38fdd4u: goto label_38fdd4;
        case 0x38fdd8u: goto label_38fdd8;
        case 0x38fddcu: goto label_38fddc;
        case 0x38fde0u: goto label_38fde0;
        case 0x38fde4u: goto label_38fde4;
        case 0x38fde8u: goto label_38fde8;
        case 0x38fdecu: goto label_38fdec;
        case 0x38fdf0u: goto label_38fdf0;
        case 0x38fdf4u: goto label_38fdf4;
        case 0x38fdf8u: goto label_38fdf8;
        case 0x38fdfcu: goto label_38fdfc;
        case 0x38fe00u: goto label_38fe00;
        case 0x38fe04u: goto label_38fe04;
        case 0x38fe08u: goto label_38fe08;
        case 0x38fe0cu: goto label_38fe0c;
        case 0x38fe10u: goto label_38fe10;
        case 0x38fe14u: goto label_38fe14;
        case 0x38fe18u: goto label_38fe18;
        case 0x38fe1cu: goto label_38fe1c;
        case 0x38fe20u: goto label_38fe20;
        case 0x38fe24u: goto label_38fe24;
        case 0x38fe28u: goto label_38fe28;
        case 0x38fe2cu: goto label_38fe2c;
        case 0x38fe30u: goto label_38fe30;
        case 0x38fe34u: goto label_38fe34;
        case 0x38fe38u: goto label_38fe38;
        case 0x38fe3cu: goto label_38fe3c;
        case 0x38fe40u: goto label_38fe40;
        case 0x38fe44u: goto label_38fe44;
        case 0x38fe48u: goto label_38fe48;
        case 0x38fe4cu: goto label_38fe4c;
        case 0x38fe50u: goto label_38fe50;
        case 0x38fe54u: goto label_38fe54;
        case 0x38fe58u: goto label_38fe58;
        case 0x38fe5cu: goto label_38fe5c;
        case 0x38fe60u: goto label_38fe60;
        case 0x38fe64u: goto label_38fe64;
        case 0x38fe68u: goto label_38fe68;
        case 0x38fe6cu: goto label_38fe6c;
        case 0x38fe70u: goto label_38fe70;
        case 0x38fe74u: goto label_38fe74;
        default: break;
    }

    ctx->pc = 0x38fdb8u;

label_38fdb8:
    // 0x38fdb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x38fdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_38fdbc:
    // 0x38fdbc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x38fdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_38fdc0:
    // 0x38fdc0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x38fdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_38fdc4:
    // 0x38fdc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38fdc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38fdc8:
    // 0x38fdc8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x38fdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_38fdcc:
    // 0x38fdcc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x38fdccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fdd0:
    // 0x38fdd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x38fdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_38fdd4:
    // 0x38fdd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x38fdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_38fdd8:
    // 0x38fdd8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x38fdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_38fddc:
    // 0x38fddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38fde0:
    // 0x38fde0: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x38fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_38fde4:
    // 0x38fde4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_38fde8:
    if (ctx->pc == 0x38FDE8u) {
        ctx->pc = 0x38FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDE4u;
        // 0x38fde8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FDECu;
        goto label_38fdec;
    }
    ctx->pc = 0x38FDE4u;
    {
        const bool branch_taken_0x38fde4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDE4u;
        // 0x38fde8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fde4) {
            ctx->pc = 0x38FE4Cu;
            goto label_38fe4c;
        }
    }
    ctx->pc = 0x38FDECu;
label_38fdec:
    // 0x38fdec: 0xc11a4ba  jal         func_4692E8
label_38fdf0:
    if (ctx->pc == 0x38FDF0u) {
        ctx->pc = 0x38FDF4u;
        goto label_38fdf4;
    }
    ctx->pc = 0x38FDECu;
    SET_GPR_U32(ctx, 31, 0x38FDF4u);
    ctx->pc = 0x4692E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692E8u, 0x38FDECu, 0x38FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FDF4u;
label_38fdf4:
    // 0x38fdf4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_38fdf8:
    if (ctx->pc == 0x38FDF8u) {
        ctx->pc = 0x38FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDF4u;
        // 0x38fdf8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FDFCu;
        goto label_38fdfc;
    }
    ctx->pc = 0x38FDF4u;
    {
        const bool branch_taken_0x38fdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDF4u;
        // 0x38fdf8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fdf4) {
            ctx->pc = 0x38FE50u;
            goto label_38fe50;
        }
    }
    ctx->pc = 0x38FDFCu;
label_38fdfc:
    // 0x38fdfc: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x38fdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_38fe00:
    // 0x38fe00: 0xc11a4ba  jal         func_4692E8
label_38fe04:
    if (ctx->pc == 0x38FE04u) {
        ctx->pc = 0x38FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE00u;
        // 0x38fe04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE08u;
        goto label_38fe08;
    }
    ctx->pc = 0x38FE00u;
    SET_GPR_U32(ctx, 31, 0x38FE08u);
    ctx->pc = 0x38FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FE00u;
    // 0x38fe04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4692E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692E8u, 0x38FE00u, 0x38FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FE08u;
label_38fe08:
    // 0x38fe08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x38fe08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fe0c:
    // 0x38fe0c: 0x0  nop
    ctx->pc = 0x38fe0cu;
    // NOP
label_38fe10:
    // 0x38fe10: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x38fe10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38fe14:
    // 0x38fe14: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_38fe18:
    if (ctx->pc == 0x38FE18u) {
        ctx->pc = 0x38FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE14u;
        // 0x38fe18: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE1Cu;
        goto label_38fe1c;
    }
    ctx->pc = 0x38FE14u;
    {
        const bool branch_taken_0x38fe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE14u;
        // 0x38fe18: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fe14) {
            ctx->pc = 0x38FE50u;
            goto label_38fe50;
        }
    }
    ctx->pc = 0x38FE1Cu;
label_38fe1c:
    // 0x38fe1c: 0x8e440030  lw          $a0, 0x30($s2)
    ctx->pc = 0x38fe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_38fe20:
    // 0x38fe20: 0xc11a4bc  jal         func_4692F0
label_38fe24:
    if (ctx->pc == 0x38FE24u) {
        ctx->pc = 0x38FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE20u;
        // 0x38fe24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE28u;
        goto label_38fe28;
    }
    ctx->pc = 0x38FE20u;
    SET_GPR_U32(ctx, 31, 0x38FE28u);
    ctx->pc = 0x38FE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FE20u;
    // 0x38fe24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4692F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692F0u, 0x38FE20u, 0x38FE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FE28u;
label_38fe28:
    // 0x38fe28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fe28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fe2c:
    // 0x38fe2c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38fe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38fe30:
    // 0x38fe30: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38fe30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38fe34:
    // 0x38fe34: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38fe34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38fe38:
    // 0x38fe38: 0x40f809  jalr        $v0
label_38fe3c:
    if (ctx->pc == 0x38FE3Cu) {
        ctx->pc = 0x38FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE38u;
        // 0x38fe3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE40u;
        goto label_38fe40;
    }
    ctx->pc = 0x38FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FE40u);
        ctx->pc = 0x38FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE38u;
        // 0x38fe3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FE38u, 0x38FE40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FE40u;
label_38fe40:
    // 0x38fe40: 0x16a2fff3  bne         $s5, $v0, . + 4 + (-0xD << 2)
label_38fe44:
    if (ctx->pc == 0x38FE44u) {
        ctx->pc = 0x38FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE40u;
        // 0x38fe44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE48u;
        goto label_38fe48;
    }
    ctx->pc = 0x38FE40u;
    {
        const bool branch_taken_0x38fe40 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x38FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE40u;
        // 0x38fe44: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fe40) {
            ctx->pc = 0x38FE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38fe10;
        }
    }
    ctx->pc = 0x38FE48u;
label_38fe48:
    // 0x38fe48: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x38fe48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38fe4c:
    // 0x38fe4c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x38fe4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38fe50:
    // 0x38fe50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x38fe50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38fe54:
    // 0x38fe54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x38fe54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38fe58:
    // 0x38fe58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x38fe58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38fe5c:
    // 0x38fe5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x38fe5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38fe60:
    // 0x38fe60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x38fe60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38fe64:
    // 0x38fe64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x38fe64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38fe68:
    // 0x38fe68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fe68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38fe6c:
    // 0x38fe6c: 0x3e00008  jr          $ra
label_38fe70:
    if (ctx->pc == 0x38FE70u) {
        ctx->pc = 0x38FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE6Cu;
        // 0x38fe70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FE74u;
        goto label_38fe74;
    }
    ctx->pc = 0x38FE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE6Cu;
        // 0x38fe70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FE74u;
label_38fe74:
    // 0x38fe74: 0x0  nop
    ctx->pc = 0x38fe74u;
    // NOP
}
