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

// Function: FUN_003ccdc8
// Address: 0x3ccdc8 - 0x3cce80
void FUN_003ccdc8_0x3ccdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ccdc8_0x3ccdc8");
#endif

    switch (ctx->pc) {
        case 0x3ccdc8u: goto label_3ccdc8;
        case 0x3ccdccu: goto label_3ccdcc;
        case 0x3ccdd0u: goto label_3ccdd0;
        case 0x3ccdd4u: goto label_3ccdd4;
        case 0x3ccdd8u: goto label_3ccdd8;
        case 0x3ccddcu: goto label_3ccddc;
        case 0x3ccde0u: goto label_3ccde0;
        case 0x3ccde4u: goto label_3ccde4;
        case 0x3ccde8u: goto label_3ccde8;
        case 0x3ccdecu: goto label_3ccdec;
        case 0x3ccdf0u: goto label_3ccdf0;
        case 0x3ccdf4u: goto label_3ccdf4;
        case 0x3ccdf8u: goto label_3ccdf8;
        case 0x3ccdfcu: goto label_3ccdfc;
        case 0x3cce00u: goto label_3cce00;
        case 0x3cce04u: goto label_3cce04;
        case 0x3cce08u: goto label_3cce08;
        case 0x3cce0cu: goto label_3cce0c;
        case 0x3cce10u: goto label_3cce10;
        case 0x3cce14u: goto label_3cce14;
        case 0x3cce18u: goto label_3cce18;
        case 0x3cce1cu: goto label_3cce1c;
        case 0x3cce20u: goto label_3cce20;
        case 0x3cce24u: goto label_3cce24;
        case 0x3cce28u: goto label_3cce28;
        case 0x3cce2cu: goto label_3cce2c;
        case 0x3cce30u: goto label_3cce30;
        case 0x3cce34u: goto label_3cce34;
        case 0x3cce38u: goto label_3cce38;
        case 0x3cce3cu: goto label_3cce3c;
        case 0x3cce40u: goto label_3cce40;
        case 0x3cce44u: goto label_3cce44;
        case 0x3cce48u: goto label_3cce48;
        case 0x3cce4cu: goto label_3cce4c;
        case 0x3cce50u: goto label_3cce50;
        case 0x3cce54u: goto label_3cce54;
        case 0x3cce58u: goto label_3cce58;
        case 0x3cce5cu: goto label_3cce5c;
        case 0x3cce60u: goto label_3cce60;
        case 0x3cce64u: goto label_3cce64;
        case 0x3cce68u: goto label_3cce68;
        case 0x3cce6cu: goto label_3cce6c;
        case 0x3cce70u: goto label_3cce70;
        case 0x3cce74u: goto label_3cce74;
        case 0x3cce78u: goto label_3cce78;
        case 0x3cce7cu: goto label_3cce7c;
        default: break;
    }

    ctx->pc = 0x3ccdc8u;

label_3ccdc8:
    // 0x3ccdc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ccdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ccdcc:
    // 0x3ccdcc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ccdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ccdd0:
    // 0x3ccdd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ccdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ccdd4:
    // 0x3ccdd4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ccdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ccdd8:
    // 0x3ccdd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ccdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ccddc:
    // 0x3ccddc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ccddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ccde0:
    // 0x3ccde0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ccde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ccde4:
    // 0x3ccde4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ccde4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ccde8:
    // 0x3ccde8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ccde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ccdec:
    // 0x3ccdec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ccdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ccdf0:
    // 0x3ccdf0: 0xc117a02  jal         func_45E808
label_3ccdf4:
    if (ctx->pc == 0x3CCDF4u) {
        ctx->pc = 0x3CCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDF0u;
        // 0x3ccdf4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCDF8u;
        goto label_3ccdf8;
    }
    ctx->pc = 0x3CCDF0u;
    SET_GPR_U32(ctx, 31, 0x3CCDF8u);
    ctx->pc = 0x3CCDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCDF0u;
    // 0x3ccdf4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CCDF0u, 0x3CCDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCDF8u;
label_3ccdf8:
    // 0x3ccdf8: 0xc117170  jal         func_45C5C0
label_3ccdfc:
    if (ctx->pc == 0x3CCDFCu) {
        ctx->pc = 0x3CCDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCDF8u;
        // 0x3ccdfc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE00u;
        goto label_3cce00;
    }
    ctx->pc = 0x3CCDF8u;
    SET_GPR_U32(ctx, 31, 0x3CCE00u);
    ctx->pc = 0x3CCDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCDF8u;
    // 0x3ccdfc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CCDF8u, 0x3CCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCE00u;
label_3cce00:
    // 0x3cce00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cce00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cce04:
    // 0x3cce04: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cce04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cce08:
    // 0x3cce08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cce08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cce0c:
    // 0x3cce0c: 0xc115ce6  jal         func_457398
label_3cce10:
    if (ctx->pc == 0x3CCE10u) {
        ctx->pc = 0x3CCE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE0Cu;
        // 0x3cce10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE14u;
        goto label_3cce14;
    }
    ctx->pc = 0x3CCE0Cu;
    SET_GPR_U32(ctx, 31, 0x3CCE14u);
    ctx->pc = 0x3CCE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCE0Cu;
    // 0x3cce10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CCE0Cu, 0x3CCE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCE14u;
label_3cce14:
    // 0x3cce14: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x3cce14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3cce18:
    // 0x3cce18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cce18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cce1c:
    // 0x3cce1c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3cce1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cce20:
    // 0x3cce20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3cce20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cce24:
    // 0x3cce24: 0xc0f37c2  jal         func_3CDF08
label_3cce28:
    if (ctx->pc == 0x3CCE28u) {
        ctx->pc = 0x3CCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE24u;
        // 0x3cce28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE2Cu;
        goto label_3cce2c;
    }
    ctx->pc = 0x3CCE24u;
    SET_GPR_U32(ctx, 31, 0x3CCE2Cu);
    ctx->pc = 0x3CCE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCE24u;
    // 0x3cce28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDF08u, 0x3CCE24u, 0x3CCE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCE2Cu;
label_3cce2c:
    // 0x3cce2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cce2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cce30:
    // 0x3cce30: 0xc117a4c  jal         func_45E930
label_3cce34:
    if (ctx->pc == 0x3CCE34u) {
        ctx->pc = 0x3CCE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE30u;
        // 0x3cce34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE38u;
        goto label_3cce38;
    }
    ctx->pc = 0x3CCE30u;
    SET_GPR_U32(ctx, 31, 0x3CCE38u);
    ctx->pc = 0x3CCE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCE30u;
    // 0x3cce34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CCE30u, 0x3CCE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCE38u;
label_3cce38:
    // 0x3cce38: 0x8e880010  lw          $t0, 0x10($s4)
    ctx->pc = 0x3cce38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3cce3c:
    // 0x3cce3c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cce40:
    // 0x3cce40: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cce40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cce44:
    // 0x3cce44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cce44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cce48:
    // 0x3cce48: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cce48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cce4c:
    // 0x3cce4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cce4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cce50:
    // 0x3cce50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cce50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cce54:
    // 0x3cce54: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cce54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cce58:
    // 0x3cce58: 0x40f809  jalr        $v0
label_3cce5c:
    if (ctx->pc == 0x3CCE5Cu) {
        ctx->pc = 0x3CCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE58u;
        // 0x3cce5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE60u;
        goto label_3cce60;
    }
    ctx->pc = 0x3CCE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CCE60u);
        ctx->pc = 0x3CCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE58u;
        // 0x3cce5c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCE58u, 0x3CCE60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCE60u;
label_3cce60:
    // 0x3cce60: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cce60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cce64:
    // 0x3cce64: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3cce64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cce68:
    // 0x3cce68: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3cce68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cce6c:
    // 0x3cce6c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3cce6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cce70:
    // 0x3cce70: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3cce70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cce74:
    // 0x3cce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cce78:
    // 0x3cce78: 0x3e00008  jr          $ra
label_3cce7c:
    if (ctx->pc == 0x3CCE7Cu) {
        ctx->pc = 0x3CCE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE78u;
        // 0x3cce7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCE80u;
        goto label_fallthrough_0x3cce78;
    }
    ctx->pc = 0x3CCE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCE78u;
        // 0x3cce7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cce78:
    ctx->pc = 0x3CCE80u;
}
