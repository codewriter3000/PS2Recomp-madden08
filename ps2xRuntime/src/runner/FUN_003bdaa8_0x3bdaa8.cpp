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

// Function: FUN_003bdaa8
// Address: 0x3bdaa8 - 0x3bdb74
void FUN_003bdaa8_0x3bdaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bdaa8_0x3bdaa8");
#endif

    switch (ctx->pc) {
        case 0x3bdaa8u: goto label_3bdaa8;
        case 0x3bdaacu: goto label_3bdaac;
        case 0x3bdab0u: goto label_3bdab0;
        case 0x3bdab4u: goto label_3bdab4;
        case 0x3bdab8u: goto label_3bdab8;
        case 0x3bdabcu: goto label_3bdabc;
        case 0x3bdac0u: goto label_3bdac0;
        case 0x3bdac4u: goto label_3bdac4;
        case 0x3bdac8u: goto label_3bdac8;
        case 0x3bdaccu: goto label_3bdacc;
        case 0x3bdad0u: goto label_3bdad0;
        case 0x3bdad4u: goto label_3bdad4;
        case 0x3bdad8u: goto label_3bdad8;
        case 0x3bdadcu: goto label_3bdadc;
        case 0x3bdae0u: goto label_3bdae0;
        case 0x3bdae4u: goto label_3bdae4;
        case 0x3bdae8u: goto label_3bdae8;
        case 0x3bdaecu: goto label_3bdaec;
        case 0x3bdaf0u: goto label_3bdaf0;
        case 0x3bdaf4u: goto label_3bdaf4;
        case 0x3bdaf8u: goto label_3bdaf8;
        case 0x3bdafcu: goto label_3bdafc;
        case 0x3bdb00u: goto label_3bdb00;
        case 0x3bdb04u: goto label_3bdb04;
        case 0x3bdb08u: goto label_3bdb08;
        case 0x3bdb0cu: goto label_3bdb0c;
        case 0x3bdb10u: goto label_3bdb10;
        case 0x3bdb14u: goto label_3bdb14;
        case 0x3bdb18u: goto label_3bdb18;
        case 0x3bdb1cu: goto label_3bdb1c;
        case 0x3bdb20u: goto label_3bdb20;
        case 0x3bdb24u: goto label_3bdb24;
        case 0x3bdb28u: goto label_3bdb28;
        case 0x3bdb2cu: goto label_3bdb2c;
        case 0x3bdb30u: goto label_3bdb30;
        case 0x3bdb34u: goto label_3bdb34;
        case 0x3bdb38u: goto label_3bdb38;
        case 0x3bdb3cu: goto label_3bdb3c;
        case 0x3bdb40u: goto label_3bdb40;
        case 0x3bdb44u: goto label_3bdb44;
        case 0x3bdb48u: goto label_3bdb48;
        case 0x3bdb4cu: goto label_3bdb4c;
        case 0x3bdb50u: goto label_3bdb50;
        case 0x3bdb54u: goto label_3bdb54;
        case 0x3bdb58u: goto label_3bdb58;
        case 0x3bdb5cu: goto label_3bdb5c;
        case 0x3bdb60u: goto label_3bdb60;
        case 0x3bdb64u: goto label_3bdb64;
        case 0x3bdb68u: goto label_3bdb68;
        case 0x3bdb6cu: goto label_3bdb6c;
        case 0x3bdb70u: goto label_3bdb70;
        default: break;
    }

    ctx->pc = 0x3bdaa8u;

label_3bdaa8:
    // 0x3bdaa8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3bdaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3bdaac:
    // 0x3bdaac: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3bdaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bdab0:
    // 0x3bdab0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3bdab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3bdab4:
    // 0x3bdab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3bdab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3bdab8:
    // 0x3bdab8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3bdab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3bdabc:
    // 0x3bdabc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3bdabcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bdac0:
    // 0x3bdac0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3bdac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3bdac4:
    // 0x3bdac4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3bdac4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bdac8:
    // 0x3bdac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdacc:
    // 0x3bdacc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3bdaccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bdad0:
    // 0x3bdad0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3bdad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3bdad4:
    // 0x3bdad4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3bdad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3bdad8:
    // 0x3bdad8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3bdad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3bdadc:
    // 0x3bdadc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3bdadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3bdae0:
    // 0x3bdae0: 0x8c71000c  lw          $s1, 0xC($v1)
    ctx->pc = 0x3bdae0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bdae4:
    // 0x3bdae4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdae8:
    // 0x3bdae8: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3bdae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3bdaec:
    // 0x3bdaec: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3bdaecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3bdaf0:
    // 0x3bdaf0: 0xc117a02  jal         func_45E808
label_3bdaf4:
    if (ctx->pc == 0x3BDAF4u) {
        ctx->pc = 0x3BDAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAF0u;
        // 0x3bdaf4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDAF8u;
        goto label_3bdaf8;
    }
    ctx->pc = 0x3BDAF0u;
    SET_GPR_U32(ctx, 31, 0x3BDAF8u);
    ctx->pc = 0x3BDAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDAF0u;
    // 0x3bdaf4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDAF0u, 0x3BDAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDAF8u;
label_3bdaf8:
    // 0x3bdaf8: 0xc117170  jal         func_45C5C0
label_3bdafc:
    if (ctx->pc == 0x3BDAFCu) {
        ctx->pc = 0x3BDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDAF8u;
        // 0x3bdafc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB00u;
        goto label_3bdb00;
    }
    ctx->pc = 0x3BDAF8u;
    SET_GPR_U32(ctx, 31, 0x3BDB00u);
    ctx->pc = 0x3BDAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDAF8u;
    // 0x3bdafc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDAF8u, 0x3BDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB00u;
label_3bdb00:
    // 0x3bdb00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdb00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb04:
    // 0x3bdb04: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3bdb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3bdb08:
    // 0x3bdb08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb0c:
    // 0x3bdb0c: 0xc115ce6  jal         func_457398
label_3bdb10:
    if (ctx->pc == 0x3BDB10u) {
        ctx->pc = 0x3BDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB0Cu;
        // 0x3bdb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB14u;
        goto label_3bdb14;
    }
    ctx->pc = 0x3BDB0Cu;
    SET_GPR_U32(ctx, 31, 0x3BDB14u);
    ctx->pc = 0x3BDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB0Cu;
    // 0x3bdb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDB0Cu, 0x3BDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB14u;
label_3bdb14:
    // 0x3bdb14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3bdb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb18:
    // 0x3bdb18: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3bdb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb1c:
    // 0x3bdb1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3bdb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb20:
    // 0x3bdb20: 0xc0f042e  jal         func_3C10B8
label_3bdb24:
    if (ctx->pc == 0x3BDB24u) {
        ctx->pc = 0x3BDB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB20u;
        // 0x3bdb24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB28u;
        goto label_3bdb28;
    }
    ctx->pc = 0x3BDB20u;
    SET_GPR_U32(ctx, 31, 0x3BDB28u);
    ctx->pc = 0x3BDB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB20u;
    // 0x3bdb24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C10B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C10B8u, 0x3BDB20u, 0x3BDB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB28u;
label_3bdb28:
    // 0x3bdb28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bdb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb2c:
    // 0x3bdb2c: 0xc117a4c  jal         func_45E930
label_3bdb30:
    if (ctx->pc == 0x3BDB30u) {
        ctx->pc = 0x3BDB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB2Cu;
        // 0x3bdb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB34u;
        goto label_3bdb34;
    }
    ctx->pc = 0x3BDB2Cu;
    SET_GPR_U32(ctx, 31, 0x3BDB34u);
    ctx->pc = 0x3BDB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDB2Cu;
    // 0x3bdb30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDB2Cu, 0x3BDB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDB34u;
label_3bdb34:
    // 0x3bdb34: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdb38:
    // 0x3bdb38: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3bdb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3bdb3c:
    // 0x3bdb3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb40:
    // 0x3bdb40: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3bdb40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3bdb44:
    // 0x3bdb44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdb48:
    // 0x3bdb48: 0x60f809  jalr        $v1
label_3bdb4c:
    if (ctx->pc == 0x3BDB4Cu) {
        ctx->pc = 0x3BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB48u;
        // 0x3bdb4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB50u;
        goto label_3bdb50;
    }
    ctx->pc = 0x3BDB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDB50u);
        ctx->pc = 0x3BDB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB48u;
        // 0x3bdb4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDB48u, 0x3BDB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDB50u;
label_3bdb50:
    // 0x3bdb50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3bdb50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdb54:
    // 0x3bdb54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3bdb54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdb58:
    // 0x3bdb58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3bdb58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdb5c:
    // 0x3bdb5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3bdb5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdb60:
    // 0x3bdb60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3bdb60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdb64:
    // 0x3bdb64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3bdb64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdb68:
    // 0x3bdb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdb6c:
    // 0x3bdb6c: 0x3e00008  jr          $ra
label_3bdb70:
    if (ctx->pc == 0x3BDB70u) {
        ctx->pc = 0x3BDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB6Cu;
        // 0x3bdb70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDB74u;
        goto label_fallthrough_0x3bdb6c;
    }
    ctx->pc = 0x3BDB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDB6Cu;
        // 0x3bdb70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bdb6c:
    ctx->pc = 0x3BDB74u;
}
