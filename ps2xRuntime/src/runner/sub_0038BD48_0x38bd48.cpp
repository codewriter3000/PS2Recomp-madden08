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

// Function: sub_0038BD48
// Address: 0x38bd48 - 0x38be90
void sub_0038BD48_0x38bd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038BD48_0x38bd48");
#endif

    switch (ctx->pc) {
        case 0x38bd48u: goto label_38bd48;
        case 0x38bd4cu: goto label_38bd4c;
        case 0x38bd50u: goto label_38bd50;
        case 0x38bd54u: goto label_38bd54;
        case 0x38bd58u: goto label_38bd58;
        case 0x38bd5cu: goto label_38bd5c;
        case 0x38bd60u: goto label_38bd60;
        case 0x38bd64u: goto label_38bd64;
        case 0x38bd68u: goto label_38bd68;
        case 0x38bd6cu: goto label_38bd6c;
        case 0x38bd70u: goto label_38bd70;
        case 0x38bd74u: goto label_38bd74;
        case 0x38bd78u: goto label_38bd78;
        case 0x38bd7cu: goto label_38bd7c;
        case 0x38bd80u: goto label_38bd80;
        case 0x38bd84u: goto label_38bd84;
        case 0x38bd88u: goto label_38bd88;
        case 0x38bd8cu: goto label_38bd8c;
        case 0x38bd90u: goto label_38bd90;
        case 0x38bd94u: goto label_38bd94;
        case 0x38bd98u: goto label_38bd98;
        case 0x38bd9cu: goto label_38bd9c;
        case 0x38bda0u: goto label_38bda0;
        case 0x38bda4u: goto label_38bda4;
        case 0x38bda8u: goto label_38bda8;
        case 0x38bdacu: goto label_38bdac;
        case 0x38bdb0u: goto label_38bdb0;
        case 0x38bdb4u: goto label_38bdb4;
        case 0x38bdb8u: goto label_38bdb8;
        case 0x38bdbcu: goto label_38bdbc;
        case 0x38bdc0u: goto label_38bdc0;
        case 0x38bdc4u: goto label_38bdc4;
        case 0x38bdc8u: goto label_38bdc8;
        case 0x38bdccu: goto label_38bdcc;
        case 0x38bdd0u: goto label_38bdd0;
        case 0x38bdd4u: goto label_38bdd4;
        case 0x38bdd8u: goto label_38bdd8;
        case 0x38bddcu: goto label_38bddc;
        case 0x38bde0u: goto label_38bde0;
        case 0x38bde4u: goto label_38bde4;
        case 0x38bde8u: goto label_38bde8;
        case 0x38bdecu: goto label_38bdec;
        case 0x38bdf0u: goto label_38bdf0;
        case 0x38bdf4u: goto label_38bdf4;
        case 0x38bdf8u: goto label_38bdf8;
        case 0x38bdfcu: goto label_38bdfc;
        case 0x38be00u: goto label_38be00;
        case 0x38be04u: goto label_38be04;
        case 0x38be08u: goto label_38be08;
        case 0x38be0cu: goto label_38be0c;
        case 0x38be10u: goto label_38be10;
        case 0x38be14u: goto label_38be14;
        case 0x38be18u: goto label_38be18;
        case 0x38be1cu: goto label_38be1c;
        case 0x38be20u: goto label_38be20;
        case 0x38be24u: goto label_38be24;
        case 0x38be28u: goto label_38be28;
        case 0x38be2cu: goto label_38be2c;
        case 0x38be30u: goto label_38be30;
        case 0x38be34u: goto label_38be34;
        case 0x38be38u: goto label_38be38;
        case 0x38be3cu: goto label_38be3c;
        case 0x38be40u: goto label_38be40;
        case 0x38be44u: goto label_38be44;
        case 0x38be48u: goto label_38be48;
        case 0x38be4cu: goto label_38be4c;
        case 0x38be50u: goto label_38be50;
        case 0x38be54u: goto label_38be54;
        case 0x38be58u: goto label_38be58;
        case 0x38be5cu: goto label_38be5c;
        case 0x38be60u: goto label_38be60;
        case 0x38be64u: goto label_38be64;
        case 0x38be68u: goto label_38be68;
        case 0x38be6cu: goto label_38be6c;
        case 0x38be70u: goto label_38be70;
        case 0x38be74u: goto label_38be74;
        case 0x38be78u: goto label_38be78;
        case 0x38be7cu: goto label_38be7c;
        case 0x38be80u: goto label_38be80;
        case 0x38be84u: goto label_38be84;
        case 0x38be88u: goto label_38be88;
        case 0x38be8cu: goto label_38be8c;
        default: break;
    }

    ctx->pc = 0x38bd48u;

label_38bd48:
    // 0x38bd48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38bd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38bd4c:
    // 0x38bd4c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38bd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38bd50:
    // 0x38bd50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38bd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38bd54:
    // 0x38bd54: 0x24c60bc8  addiu       $a2, $a2, 0xBC8
    ctx->pc = 0x38bd54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3016));
label_38bd58:
    // 0x38bd58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38bd58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38bd5c:
    // 0x38bd5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bd60:
    // 0x38bd60: 0xc0e3caa  jal         func_38F2A8
label_38bd64:
    if (ctx->pc == 0x38BD64u) {
        ctx->pc = 0x38BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD60u;
        // 0x38bd64: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD68u;
        goto label_38bd68;
    }
    ctx->pc = 0x38BD60u;
    SET_GPR_U32(ctx, 31, 0x38BD68u);
    ctx->pc = 0x38BD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BD60u;
    // 0x38bd64: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38BD60u, 0x38BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BD68u;
label_38bd68:
    // 0x38bd68: 0xc0de3fc  jal         func_378FF0
label_38bd6c:
    if (ctx->pc == 0x38BD6Cu) {
        ctx->pc = 0x38BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BD68u;
        // 0x38bd6c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BD70u;
        goto label_38bd70;
    }
    ctx->pc = 0x38BD68u;
    SET_GPR_U32(ctx, 31, 0x38BD70u);
    ctx->pc = 0x38BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BD68u;
    // 0x38bd6c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x378FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x378FF0u, 0x38BD68u, 0x38BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BD70u;
label_38bd70:
    // 0x38bd70: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38bd74:
    // 0x38bd74: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38bd74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38bd78:
    // 0x38bd78: 0x2463df20  addiu       $v1, $v1, -0x20E0
    ctx->pc = 0x38bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958880));
label_38bd7c:
    // 0x38bd7c: 0x2484df40  addiu       $a0, $a0, -0x20C0
    ctx->pc = 0x38bd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958912));
label_38bd80:
    // 0x38bd80: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_38bd84:
    // 0x38bd84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38bd84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38bd88:
    // 0x38bd88: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x38bd88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_38bd8c:
    // 0x38bd8c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_38bd90:
    // 0x38bd90: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x38bd90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_38bd94:
    // 0x38bd94: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x38bd94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_38bd98:
    // 0x38bd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38bd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38bd9c:
    // 0x38bd9c: 0x8f835c18  lw          $v1, 0x5C18($gp)
    ctx->pc = 0x38bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23576)));
label_38bda0:
    // 0x38bda0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38bda4:
    // 0x38bda4: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x38bda4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_38bda8:
    // 0x38bda8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x38bda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_38bdac:
    // 0x38bdac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38bdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38bdb0:
    // 0x38bdb0: 0x3e00008  jr          $ra
label_38bdb4:
    if (ctx->pc == 0x38BDB4u) {
        ctx->pc = 0x38BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDB0u;
        // 0x38bdb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BDB8u;
        goto label_38bdb8;
    }
    ctx->pc = 0x38BDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDB0u;
        // 0x38bdb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38BDB8u;
label_38bdb8:
    // 0x38bdb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38bdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38bdbc:
    // 0x38bdbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38bdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38bdc0:
    // 0x38bdc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38bdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38bdc4:
    // 0x38bdc4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38bdc8:
    // 0x38bdc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38bdcc:
    // 0x38bdcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38bdccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38bdd0:
    // 0x38bdd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bdd4:
    // 0x38bdd4: 0x2442df20  addiu       $v0, $v0, -0x20E0
    ctx->pc = 0x38bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958880));
label_38bdd8:
    // 0x38bdd8: 0x2463df40  addiu       $v1, $v1, -0x20C0
    ctx->pc = 0x38bdd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958912));
label_38bddc:
    // 0x38bddc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38bddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38bde0:
    // 0x38bde0: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x38bde0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38bde4:
    // 0x38bde4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38bde4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38bde8:
    // 0x38bde8: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_38bdec:
    if (ctx->pc == 0x38BDECu) {
        ctx->pc = 0x38BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDE8u;
        // 0x38bdec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BDF0u;
        goto label_38bdf0;
    }
    ctx->pc = 0x38BDE8u;
    {
        const bool branch_taken_0x38bde8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDE8u;
        // 0x38bdec: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bde8) {
            ctx->pc = 0x38BE14u;
            goto label_38be14;
        }
    }
    ctx->pc = 0x38BDF0u;
label_38bdf0:
    // 0x38bdf0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x38bdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38bdf4:
    // 0x38bdf4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38bdf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38bdf8:
    // 0x38bdf8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38bdfc:
    // 0x38bdfc: 0x60f809  jalr        $v1
label_38be00:
    if (ctx->pc == 0x38BE00u) {
        ctx->pc = 0x38BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDFCu;
        // 0x38be00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE04u;
        goto label_38be04;
    }
    ctx->pc = 0x38BDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38BE04u);
        ctx->pc = 0x38BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BDFCu;
        // 0x38be00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BDFCu, 0x38BE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BE04u;
label_38be04:
    // 0x38be04: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x38be04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38be08:
    // 0x38be08: 0xc115d5a  jal         func_457568
label_38be0c:
    if (ctx->pc == 0x38BE0Cu) {
        ctx->pc = 0x38BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE08u;
        // 0x38be0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE10u;
        goto label_38be10;
    }
    ctx->pc = 0x38BE08u;
    SET_GPR_U32(ctx, 31, 0x38BE10u);
    ctx->pc = 0x38BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BE08u;
    // 0x38be0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38BE08u, 0x38BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE10u;
label_38be10:
    // 0x38be10: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x38be10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_38be14:
    // 0x38be14: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x38be14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38be18:
    // 0x38be18: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38be1c:
    if (ctx->pc == 0x38BE1Cu) {
        ctx->pc = 0x38BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE18u;
        // 0x38be1c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE20u;
        goto label_38be20;
    }
    ctx->pc = 0x38BE18u;
    {
        const bool branch_taken_0x38be18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38be18) {
            ctx->pc = 0x38BE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BE18u;
            // 0x38be1c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BE2Cu;
            goto label_38be2c;
        }
    }
    ctx->pc = 0x38BE20u;
label_38be20:
    // 0x38be20: 0xc115d3c  jal         func_4574F0
label_38be24:
    if (ctx->pc == 0x38BE24u) {
        ctx->pc = 0x38BE28u;
        goto label_38be28;
    }
    ctx->pc = 0x38BE20u;
    SET_GPR_U32(ctx, 31, 0x38BE28u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38BE20u, 0x38BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE28u;
label_38be28:
    // 0x38be28: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x38be28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_38be2c:
    // 0x38be2c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38be30:
    if (ctx->pc == 0x38BE30u) {
        ctx->pc = 0x38BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE2Cu;
        // 0x38be30: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE34u;
        goto label_38be34;
    }
    ctx->pc = 0x38BE2Cu;
    {
        const bool branch_taken_0x38be2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38be2c) {
            ctx->pc = 0x38BE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BE2Cu;
            // 0x38be30: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BE40u;
            goto label_38be40;
        }
    }
    ctx->pc = 0x38BE34u;
label_38be34:
    // 0x38be34: 0xc115d3c  jal         func_4574F0
label_38be38:
    if (ctx->pc == 0x38BE38u) {
        ctx->pc = 0x38BE3Cu;
        goto label_38be3c;
    }
    ctx->pc = 0x38BE34u;
    SET_GPR_U32(ctx, 31, 0x38BE3Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38BE34u, 0x38BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE3Cu;
label_38be3c:
    // 0x38be3c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x38be3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38be40:
    // 0x38be40: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38be44:
    if (ctx->pc == 0x38BE44u) {
        ctx->pc = 0x38BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE40u;
        // 0x38be44: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE48u;
        goto label_38be48;
    }
    ctx->pc = 0x38BE40u;
    {
        const bool branch_taken_0x38be40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38be40) {
            ctx->pc = 0x38BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BE40u;
            // 0x38be44: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BE54u;
            goto label_38be54;
        }
    }
    ctx->pc = 0x38BE48u;
label_38be48:
    // 0x38be48: 0xc115d3c  jal         func_4574F0
label_38be4c:
    if (ctx->pc == 0x38BE4Cu) {
        ctx->pc = 0x38BE50u;
        goto label_38be50;
    }
    ctx->pc = 0x38BE48u;
    SET_GPR_U32(ctx, 31, 0x38BE50u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38BE48u, 0x38BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE50u;
label_38be50:
    // 0x38be50: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38be50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38be54:
    // 0x38be54: 0xc0de402  jal         func_379008
label_38be58:
    if (ctx->pc == 0x38BE58u) {
        ctx->pc = 0x38BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE54u;
        // 0x38be58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE5Cu;
        goto label_38be5c;
    }
    ctx->pc = 0x38BE54u;
    SET_GPR_U32(ctx, 31, 0x38BE5Cu);
    ctx->pc = 0x38BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BE54u;
    // 0x38be58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379008u, 0x38BE54u, 0x38BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE5Cu;
label_38be5c:
    // 0x38be5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38be5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38be60:
    // 0x38be60: 0xc0e3ccc  jal         func_38F330
label_38be64:
    if (ctx->pc == 0x38BE64u) {
        ctx->pc = 0x38BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE60u;
        // 0x38be64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE68u;
        goto label_38be68;
    }
    ctx->pc = 0x38BE60u;
    SET_GPR_U32(ctx, 31, 0x38BE68u);
    ctx->pc = 0x38BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BE60u;
    // 0x38be64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38BE60u, 0x38BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE68u;
label_38be68:
    // 0x38be68: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38be68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38be6c:
    // 0x38be6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38be70:
    if (ctx->pc == 0x38BE70u) {
        ctx->pc = 0x38BE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE6Cu;
        // 0x38be70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE74u;
        goto label_38be74;
    }
    ctx->pc = 0x38BE6Cu;
    {
        const bool branch_taken_0x38be6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38be6c) {
            ctx->pc = 0x38BE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BE6Cu;
            // 0x38be70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BE80u;
            goto label_38be80;
        }
    }
    ctx->pc = 0x38BE74u;
label_38be74:
    // 0x38be74: 0xc115cfa  jal         func_4573E8
label_38be78:
    if (ctx->pc == 0x38BE78u) {
        ctx->pc = 0x38BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE74u;
        // 0x38be78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE7Cu;
        goto label_38be7c;
    }
    ctx->pc = 0x38BE74u;
    SET_GPR_U32(ctx, 31, 0x38BE7Cu);
    ctx->pc = 0x38BE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BE74u;
    // 0x38be78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38BE74u, 0x38BE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BE7Cu;
label_38be7c:
    // 0x38be7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38be7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38be80:
    // 0x38be80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38be80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38be84:
    // 0x38be84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38be84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38be88:
    // 0x38be88: 0x3e00008  jr          $ra
label_38be8c:
    if (ctx->pc == 0x38BE8Cu) {
        ctx->pc = 0x38BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE88u;
        // 0x38be8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BE90u;
        goto label_fallthrough_0x38be88;
    }
    ctx->pc = 0x38BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BE88u;
        // 0x38be8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38be88:
    ctx->pc = 0x38BE90u;
}
