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

// Function: sub_0038EC68
// Address: 0x38ec68 - 0x38ed98
void sub_0038EC68_0x38ec68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038EC68_0x38ec68");
#endif

    switch (ctx->pc) {
        case 0x38ec68u: goto label_38ec68;
        case 0x38ec6cu: goto label_38ec6c;
        case 0x38ec70u: goto label_38ec70;
        case 0x38ec74u: goto label_38ec74;
        case 0x38ec78u: goto label_38ec78;
        case 0x38ec7cu: goto label_38ec7c;
        case 0x38ec80u: goto label_38ec80;
        case 0x38ec84u: goto label_38ec84;
        case 0x38ec88u: goto label_38ec88;
        case 0x38ec8cu: goto label_38ec8c;
        case 0x38ec90u: goto label_38ec90;
        case 0x38ec94u: goto label_38ec94;
        case 0x38ec98u: goto label_38ec98;
        case 0x38ec9cu: goto label_38ec9c;
        case 0x38eca0u: goto label_38eca0;
        case 0x38eca4u: goto label_38eca4;
        case 0x38eca8u: goto label_38eca8;
        case 0x38ecacu: goto label_38ecac;
        case 0x38ecb0u: goto label_38ecb0;
        case 0x38ecb4u: goto label_38ecb4;
        case 0x38ecb8u: goto label_38ecb8;
        case 0x38ecbcu: goto label_38ecbc;
        case 0x38ecc0u: goto label_38ecc0;
        case 0x38ecc4u: goto label_38ecc4;
        case 0x38ecc8u: goto label_38ecc8;
        case 0x38ecccu: goto label_38eccc;
        case 0x38ecd0u: goto label_38ecd0;
        case 0x38ecd4u: goto label_38ecd4;
        case 0x38ecd8u: goto label_38ecd8;
        case 0x38ecdcu: goto label_38ecdc;
        case 0x38ece0u: goto label_38ece0;
        case 0x38ece4u: goto label_38ece4;
        case 0x38ece8u: goto label_38ece8;
        case 0x38ececu: goto label_38ecec;
        case 0x38ecf0u: goto label_38ecf0;
        case 0x38ecf4u: goto label_38ecf4;
        case 0x38ecf8u: goto label_38ecf8;
        case 0x38ecfcu: goto label_38ecfc;
        case 0x38ed00u: goto label_38ed00;
        case 0x38ed04u: goto label_38ed04;
        case 0x38ed08u: goto label_38ed08;
        case 0x38ed0cu: goto label_38ed0c;
        case 0x38ed10u: goto label_38ed10;
        case 0x38ed14u: goto label_38ed14;
        case 0x38ed18u: goto label_38ed18;
        case 0x38ed1cu: goto label_38ed1c;
        case 0x38ed20u: goto label_38ed20;
        case 0x38ed24u: goto label_38ed24;
        case 0x38ed28u: goto label_38ed28;
        case 0x38ed2cu: goto label_38ed2c;
        case 0x38ed30u: goto label_38ed30;
        case 0x38ed34u: goto label_38ed34;
        case 0x38ed38u: goto label_38ed38;
        case 0x38ed3cu: goto label_38ed3c;
        case 0x38ed40u: goto label_38ed40;
        case 0x38ed44u: goto label_38ed44;
        case 0x38ed48u: goto label_38ed48;
        case 0x38ed4cu: goto label_38ed4c;
        case 0x38ed50u: goto label_38ed50;
        case 0x38ed54u: goto label_38ed54;
        case 0x38ed58u: goto label_38ed58;
        case 0x38ed5cu: goto label_38ed5c;
        case 0x38ed60u: goto label_38ed60;
        case 0x38ed64u: goto label_38ed64;
        case 0x38ed68u: goto label_38ed68;
        case 0x38ed6cu: goto label_38ed6c;
        case 0x38ed70u: goto label_38ed70;
        case 0x38ed74u: goto label_38ed74;
        case 0x38ed78u: goto label_38ed78;
        case 0x38ed7cu: goto label_38ed7c;
        case 0x38ed80u: goto label_38ed80;
        case 0x38ed84u: goto label_38ed84;
        case 0x38ed88u: goto label_38ed88;
        case 0x38ed8cu: goto label_38ed8c;
        case 0x38ed90u: goto label_38ed90;
        case 0x38ed94u: goto label_38ed94;
        default: break;
    }

    ctx->pc = 0x38ec68u;

label_38ec68:
    // 0x38ec68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38ec68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38ec6c:
    // 0x38ec6c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38ec6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38ec70:
    // 0x38ec70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38ec70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38ec74:
    // 0x38ec74: 0x24c60ef0  addiu       $a2, $a2, 0xEF0
    ctx->pc = 0x38ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3824));
label_38ec78:
    // 0x38ec78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38ec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38ec7c:
    // 0x38ec7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38ec7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38ec80:
    // 0x38ec80: 0xc0e3caa  jal         func_38F2A8
label_38ec84:
    if (ctx->pc == 0x38EC84u) {
        ctx->pc = 0x38EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC80u;
        // 0x38ec84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC88u;
        goto label_38ec88;
    }
    ctx->pc = 0x38EC80u;
    SET_GPR_U32(ctx, 31, 0x38EC88u);
    ctx->pc = 0x38EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EC80u;
    // 0x38ec84: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38EC80u, 0x38EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EC88u;
label_38ec88:
    // 0x38ec88: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x38ec88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38ec8c:
    // 0x38ec8c: 0xc0de5f4  jal         func_3797D0
label_38ec90:
    if (ctx->pc == 0x38EC90u) {
        ctx->pc = 0x38EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC8Cu;
        // 0x38ec90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC94u;
        goto label_38ec94;
    }
    ctx->pc = 0x38EC8Cu;
    SET_GPR_U32(ctx, 31, 0x38EC94u);
    ctx->pc = 0x38EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EC8Cu;
    // 0x38ec90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797D0u, 0x38EC8Cu, 0x38EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EC94u;
label_38ec94:
    // 0x38ec94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38ec98:
    // 0x38ec98: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38ec98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38ec9c:
    // 0x38ec9c: 0x2463dbd0  addiu       $v1, $v1, -0x2430
    ctx->pc = 0x38ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958032));
label_38eca0:
    // 0x38eca0: 0x2442dbf0  addiu       $v0, $v0, -0x2410
    ctx->pc = 0x38eca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958064));
label_38eca4:
    // 0x38eca4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38eca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_38eca8:
    // 0x38eca8: 0xc115ad6  jal         func_456B58
label_38ecac:
    if (ctx->pc == 0x38ECACu) {
        ctx->pc = 0x38ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECA8u;
        // 0x38ecac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ECB0u;
        goto label_38ecb0;
    }
    ctx->pc = 0x38ECA8u;
    SET_GPR_U32(ctx, 31, 0x38ECB0u);
    ctx->pc = 0x38ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ECA8u;
    // 0x38ecac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38ECA8u, 0x38ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ECB0u;
label_38ecb0:
    // 0x38ecb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38ecb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38ecb4:
    // 0x38ecb4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38ecb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38ecb8:
    // 0x38ecb8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38ecbc:
    // 0x38ecbc: 0xa0f809  jalr        $a1
label_38ecc0:
    if (ctx->pc == 0x38ECC0u) {
        ctx->pc = 0x38ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECBCu;
        // 0x38ecc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ECC4u;
        goto label_38ecc4;
    }
    ctx->pc = 0x38ECBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38ECC4u);
        ctx->pc = 0x38ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECBCu;
        // 0x38ecc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ECBCu, 0x38ECC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38ECC4u;
label_38ecc4:
    // 0x38ecc4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38ecc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38ecc8:
    // 0x38ecc8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x38ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_38eccc:
    // 0x38eccc: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x38ecccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38ecd0:
    // 0x38ecd0: 0xc117028  jal         func_45C0A0
label_38ecd4:
    if (ctx->pc == 0x38ECD4u) {
        ctx->pc = 0x38ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECD0u;
        // 0x38ecd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ECD8u;
        goto label_38ecd8;
    }
    ctx->pc = 0x38ECD0u;
    SET_GPR_U32(ctx, 31, 0x38ECD8u);
    ctx->pc = 0x38ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ECD0u;
    // 0x38ecd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x38ECD0u, 0x38ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ECD8u;
label_38ecd8:
    // 0x38ecd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38ecd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38ecdc:
    // 0x38ecdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38ecdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ece0:
    // 0x38ece0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38ece0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ece4:
    // 0x38ece4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38ece4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38ece8:
    // 0x38ece8: 0x3e00008  jr          $ra
label_38ecec:
    if (ctx->pc == 0x38ECECu) {
        ctx->pc = 0x38ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECE8u;
        // 0x38ecec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ECF0u;
        goto label_38ecf0;
    }
    ctx->pc = 0x38ECE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38ECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ECE8u;
        // 0x38ecec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ECE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38ECF0u;
label_38ecf0:
    // 0x38ecf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38ecf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38ecf4:
    // 0x38ecf4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38ecf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38ecf8:
    // 0x38ecf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38ecf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38ecfc:
    // 0x38ecfc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38ecfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38ed00:
    // 0x38ed00: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38ed00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38ed04:
    // 0x38ed04: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38ed04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ed08:
    // 0x38ed08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38ed0c:
    // 0x38ed0c: 0x2463dbf0  addiu       $v1, $v1, -0x2410
    ctx->pc = 0x38ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958064));
label_38ed10:
    // 0x38ed10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38ed10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38ed14:
    // 0x38ed14: 0x2442dbd0  addiu       $v0, $v0, -0x2430
    ctx->pc = 0x38ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958032));
label_38ed18:
    // 0x38ed18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38ed18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38ed1c:
    // 0x38ed1c: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x38ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_38ed20:
    // 0x38ed20: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x38ed20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_38ed24:
    // 0x38ed24: 0xc115ad6  jal         func_456B58
label_38ed28:
    if (ctx->pc == 0x38ED28u) {
        ctx->pc = 0x38ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED24u;
        // 0x38ed28: 0x26510018  addiu       $s1, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED2Cu;
        goto label_38ed2c;
    }
    ctx->pc = 0x38ED24u;
    SET_GPR_U32(ctx, 31, 0x38ED2Cu);
    ctx->pc = 0x38ED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ED24u;
    // 0x38ed28: 0x26510018  addiu       $s1, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38ED24u, 0x38ED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ED2Cu;
label_38ed2c:
    // 0x38ed2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38ed30:
    // 0x38ed30: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38ed30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38ed34:
    // 0x38ed34: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38ed38:
    // 0x38ed38: 0xa0f809  jalr        $a1
label_38ed3c:
    if (ctx->pc == 0x38ED3Cu) {
        ctx->pc = 0x38ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED38u;
        // 0x38ed3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED40u;
        goto label_38ed40;
    }
    ctx->pc = 0x38ED38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38ED40u);
        ctx->pc = 0x38ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED38u;
        // 0x38ed3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ED38u, 0x38ED40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38ED40u;
label_38ed40:
    // 0x38ed40: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38ed40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_38ed44:
    // 0x38ed44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38ed44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38ed48:
    // 0x38ed48: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x38ed48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38ed4c:
    // 0x38ed4c: 0xc11703a  jal         func_45C0E8
label_38ed50:
    if (ctx->pc == 0x38ED50u) {
        ctx->pc = 0x38ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED4Cu;
        // 0x38ed50: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED54u;
        goto label_38ed54;
    }
    ctx->pc = 0x38ED4Cu;
    SET_GPR_U32(ctx, 31, 0x38ED54u);
    ctx->pc = 0x38ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ED4Cu;
    // 0x38ed50: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38ED4Cu, 0x38ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ED54u;
label_38ed54:
    // 0x38ed54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ed58:
    // 0x38ed58: 0xc0de5fa  jal         func_3797E8
label_38ed5c:
    if (ctx->pc == 0x38ED5Cu) {
        ctx->pc = 0x38ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED58u;
        // 0x38ed5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED60u;
        goto label_38ed60;
    }
    ctx->pc = 0x38ED58u;
    SET_GPR_U32(ctx, 31, 0x38ED60u);
    ctx->pc = 0x38ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ED58u;
    // 0x38ed5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797E8u, 0x38ED58u, 0x38ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ED60u;
label_38ed60:
    // 0x38ed60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38ed60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38ed64:
    // 0x38ed64: 0xc0e3ccc  jal         func_38F330
label_38ed68:
    if (ctx->pc == 0x38ED68u) {
        ctx->pc = 0x38ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED64u;
        // 0x38ed68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED6Cu;
        goto label_38ed6c;
    }
    ctx->pc = 0x38ED64u;
    SET_GPR_U32(ctx, 31, 0x38ED6Cu);
    ctx->pc = 0x38ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ED64u;
    // 0x38ed68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38ED64u, 0x38ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ED6Cu;
label_38ed6c:
    // 0x38ed6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x38ed6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_38ed70:
    // 0x38ed70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_38ed74:
    if (ctx->pc == 0x38ED74u) {
        ctx->pc = 0x38ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED70u;
        // 0x38ed74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED78u;
        goto label_38ed78;
    }
    ctx->pc = 0x38ED70u;
    {
        const bool branch_taken_0x38ed70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED70u;
        // 0x38ed74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ed70) {
            ctx->pc = 0x38ED84u;
            goto label_38ed84;
        }
    }
    ctx->pc = 0x38ED78u;
label_38ed78:
    // 0x38ed78: 0xc115cfa  jal         func_4573E8
label_38ed7c:
    if (ctx->pc == 0x38ED7Cu) {
        ctx->pc = 0x38ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED78u;
        // 0x38ed7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED80u;
        goto label_38ed80;
    }
    ctx->pc = 0x38ED78u;
    SET_GPR_U32(ctx, 31, 0x38ED80u);
    ctx->pc = 0x38ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38ED78u;
    // 0x38ed7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38ED78u, 0x38ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38ED80u;
label_38ed80:
    // 0x38ed80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38ed80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38ed84:
    // 0x38ed84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38ed84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38ed88:
    // 0x38ed88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38ed88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ed8c:
    // 0x38ed8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38ed8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38ed90:
    // 0x38ed90: 0x3e00008  jr          $ra
label_38ed94:
    if (ctx->pc == 0x38ED94u) {
        ctx->pc = 0x38ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED90u;
        // 0x38ed94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38ED98u;
        goto label_fallthrough_0x38ed90;
    }
    ctx->pc = 0x38ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38ED90u;
        // 0x38ed94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38ed90:
    ctx->pc = 0x38ED98u;
}
