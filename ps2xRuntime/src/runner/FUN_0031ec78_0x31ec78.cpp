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

// Function: FUN_0031ec78
// Address: 0x31ec78 - 0x31ed10
void FUN_0031ec78_0x31ec78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031ec78_0x31ec78");
#endif

    switch (ctx->pc) {
        case 0x31ec78u: goto label_31ec78;
        case 0x31ec7cu: goto label_31ec7c;
        case 0x31ec80u: goto label_31ec80;
        case 0x31ec84u: goto label_31ec84;
        case 0x31ec88u: goto label_31ec88;
        case 0x31ec8cu: goto label_31ec8c;
        case 0x31ec90u: goto label_31ec90;
        case 0x31ec94u: goto label_31ec94;
        case 0x31ec98u: goto label_31ec98;
        case 0x31ec9cu: goto label_31ec9c;
        case 0x31eca0u: goto label_31eca0;
        case 0x31eca4u: goto label_31eca4;
        case 0x31eca8u: goto label_31eca8;
        case 0x31ecacu: goto label_31ecac;
        case 0x31ecb0u: goto label_31ecb0;
        case 0x31ecb4u: goto label_31ecb4;
        case 0x31ecb8u: goto label_31ecb8;
        case 0x31ecbcu: goto label_31ecbc;
        case 0x31ecc0u: goto label_31ecc0;
        case 0x31ecc4u: goto label_31ecc4;
        case 0x31ecc8u: goto label_31ecc8;
        case 0x31ecccu: goto label_31eccc;
        case 0x31ecd0u: goto label_31ecd0;
        case 0x31ecd4u: goto label_31ecd4;
        case 0x31ecd8u: goto label_31ecd8;
        case 0x31ecdcu: goto label_31ecdc;
        case 0x31ece0u: goto label_31ece0;
        case 0x31ece4u: goto label_31ece4;
        case 0x31ece8u: goto label_31ece8;
        case 0x31ececu: goto label_31ecec;
        case 0x31ecf0u: goto label_31ecf0;
        case 0x31ecf4u: goto label_31ecf4;
        case 0x31ecf8u: goto label_31ecf8;
        case 0x31ecfcu: goto label_31ecfc;
        case 0x31ed00u: goto label_31ed00;
        case 0x31ed04u: goto label_31ed04;
        case 0x31ed08u: goto label_31ed08;
        case 0x31ed0cu: goto label_31ed0c;
        default: break;
    }

    ctx->pc = 0x31ec78u;

label_31ec78:
    // 0x31ec78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31ec78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31ec7c:
    // 0x31ec7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31ec7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31ec80:
    // 0x31ec80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31ec80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31ec84:
    // 0x31ec84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31ec84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ec88:
    // 0x31ec88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31ec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31ec8c:
    // 0x31ec8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31ec8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31ec90:
    // 0x31ec90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31ec90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31ec94:
    // 0x31ec94: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_31ec98:
    if (ctx->pc == 0x31EC98u) {
        ctx->pc = 0x31EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC94u;
        // 0x31ec98: 0x3c120fff  lui         $s2, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EC9Cu;
        goto label_31ec9c;
    }
    ctx->pc = 0x31EC94u;
    {
        const bool branch_taken_0x31ec94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC94u;
        // 0x31ec98: 0x3c120fff  lui         $s2, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ec94) {
            ctx->pc = 0x31ECF8u;
            goto label_31ecf8;
        }
    }
    ctx->pc = 0x31EC9Cu;
label_31ec9c:
    // 0x31ec9c: 0x3c11bfff  lui         $s1, 0xBFFF
    ctx->pc = 0x31ec9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49151 << 16));
label_31eca0:
    // 0x31eca0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x31eca0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
label_31eca4:
    // 0x31eca4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x31eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31eca8:
    // 0x31eca8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31eca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31ecac:
    // 0x31ecac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x31ecacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_31ecb0:
    // 0x31ecb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x31ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31ecb4:
    // 0x31ecb4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31ecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31ecb8:
    // 0x31ecb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x31ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_31ecbc:
    // 0x31ecbc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x31ecbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31ecc0:
    // 0x31ecc0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31ecc4:
    // 0x31ecc4: 0x721024  and         $v0, $v1, $s2
    ctx->pc = 0x31ecc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
label_31ecc8:
    // 0x31ecc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31eccc:
    if (ctx->pc == 0x31ECCCu) {
        ctx->pc = 0x31ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECC8u;
        // 0x31eccc: 0x711024  and         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ECD0u;
        goto label_31ecd0;
    }
    ctx->pc = 0x31ECC8u;
    {
        const bool branch_taken_0x31ecc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECC8u;
        // 0x31eccc: 0x711024  and         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ecc8) {
            ctx->pc = 0x31ECD8u;
            goto label_31ecd8;
        }
    }
    ctx->pc = 0x31ECD0u;
label_31ecd0:
    // 0x31ecd0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31ecd4:
    if (ctx->pc == 0x31ECD4u) {
        ctx->pc = 0x31ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECD0u;
        // 0x31ecd4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ECD8u;
        goto label_31ecd8;
    }
    ctx->pc = 0x31ECD0u;
    {
        const bool branch_taken_0x31ecd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECD0u;
        // 0x31ecd4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ecd0) {
            ctx->pc = 0x31ECECu;
            goto label_31ecec;
        }
    }
    ctx->pc = 0x31ECD8u;
label_31ecd8:
    // 0x31ecd8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31ecdc:
    // 0x31ecdc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x31ecdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_31ece0:
    // 0x31ece0: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x31ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_31ece4:
    // 0x31ece4: 0x60f809  jalr        $v1
label_31ece8:
    if (ctx->pc == 0x31ECE8u) {
        ctx->pc = 0x31ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECE4u;
        // 0x31ece8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ECECu;
        goto label_31ecec;
    }
    ctx->pc = 0x31ECE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31ECECu);
        ctx->pc = 0x31ECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECE4u;
        // 0x31ece8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ECE4u, 0x31ECECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31ECECu;
label_31ecec:
    // 0x31ecec: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31ecf0:
    // 0x31ecf0: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
label_31ecf4:
    if (ctx->pc == 0x31ECF4u) {
        ctx->pc = 0x31ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ECF0u;
        // 0x31ecf4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ECF8u;
        goto label_31ecf8;
    }
    ctx->pc = 0x31ECF0u;
    {
        const bool branch_taken_0x31ecf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ecf0) {
            ctx->pc = 0x31ECF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31ECF0u;
            // 0x31ecf4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31ECA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31eca8;
        }
    }
    ctx->pc = 0x31ECF8u;
label_31ecf8:
    // 0x31ecf8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ecf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ecfc:
    // 0x31ecfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ecfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ed00:
    // 0x31ed00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ed00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ed04:
    // 0x31ed04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ed04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ed08:
    // 0x31ed08: 0x3e00008  jr          $ra
label_31ed0c:
    if (ctx->pc == 0x31ED0Cu) {
        ctx->pc = 0x31ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED08u;
        // 0x31ed0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31ED10u;
        goto label_fallthrough_0x31ed08;
    }
    ctx->pc = 0x31ED08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31ED08u;
        // 0x31ed0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31ED08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31ed08:
    ctx->pc = 0x31ED10u;
}
