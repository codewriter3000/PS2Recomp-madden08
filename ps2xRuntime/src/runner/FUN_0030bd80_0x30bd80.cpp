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

// Function: FUN_0030bd80
// Address: 0x30bd80 - 0x30bec8
void FUN_0030bd80_0x30bd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030bd80_0x30bd80");
#endif

    switch (ctx->pc) {
        case 0x30bd80u: goto label_30bd80;
        case 0x30bd84u: goto label_30bd84;
        case 0x30bd88u: goto label_30bd88;
        case 0x30bd8cu: goto label_30bd8c;
        case 0x30bd90u: goto label_30bd90;
        case 0x30bd94u: goto label_30bd94;
        case 0x30bd98u: goto label_30bd98;
        case 0x30bd9cu: goto label_30bd9c;
        case 0x30bda0u: goto label_30bda0;
        case 0x30bda4u: goto label_30bda4;
        case 0x30bda8u: goto label_30bda8;
        case 0x30bdacu: goto label_30bdac;
        case 0x30bdb0u: goto label_30bdb0;
        case 0x30bdb4u: goto label_30bdb4;
        case 0x30bdb8u: goto label_30bdb8;
        case 0x30bdbcu: goto label_30bdbc;
        case 0x30bdc0u: goto label_30bdc0;
        case 0x30bdc4u: goto label_30bdc4;
        case 0x30bdc8u: goto label_30bdc8;
        case 0x30bdccu: goto label_30bdcc;
        case 0x30bdd0u: goto label_30bdd0;
        case 0x30bdd4u: goto label_30bdd4;
        case 0x30bdd8u: goto label_30bdd8;
        case 0x30bddcu: goto label_30bddc;
        case 0x30bde0u: goto label_30bde0;
        case 0x30bde4u: goto label_30bde4;
        case 0x30bde8u: goto label_30bde8;
        case 0x30bdecu: goto label_30bdec;
        case 0x30bdf0u: goto label_30bdf0;
        case 0x30bdf4u: goto label_30bdf4;
        case 0x30bdf8u: goto label_30bdf8;
        case 0x30bdfcu: goto label_30bdfc;
        case 0x30be00u: goto label_30be00;
        case 0x30be04u: goto label_30be04;
        case 0x30be08u: goto label_30be08;
        case 0x30be0cu: goto label_30be0c;
        case 0x30be10u: goto label_30be10;
        case 0x30be14u: goto label_30be14;
        case 0x30be18u: goto label_30be18;
        case 0x30be1cu: goto label_30be1c;
        case 0x30be20u: goto label_30be20;
        case 0x30be24u: goto label_30be24;
        case 0x30be28u: goto label_30be28;
        case 0x30be2cu: goto label_30be2c;
        case 0x30be30u: goto label_30be30;
        case 0x30be34u: goto label_30be34;
        case 0x30be38u: goto label_30be38;
        case 0x30be3cu: goto label_30be3c;
        case 0x30be40u: goto label_30be40;
        case 0x30be44u: goto label_30be44;
        case 0x30be48u: goto label_30be48;
        case 0x30be4cu: goto label_30be4c;
        case 0x30be50u: goto label_30be50;
        case 0x30be54u: goto label_30be54;
        case 0x30be58u: goto label_30be58;
        case 0x30be5cu: goto label_30be5c;
        case 0x30be60u: goto label_30be60;
        case 0x30be64u: goto label_30be64;
        case 0x30be68u: goto label_30be68;
        case 0x30be6cu: goto label_30be6c;
        case 0x30be70u: goto label_30be70;
        case 0x30be74u: goto label_30be74;
        case 0x30be78u: goto label_30be78;
        case 0x30be7cu: goto label_30be7c;
        case 0x30be80u: goto label_30be80;
        case 0x30be84u: goto label_30be84;
        case 0x30be88u: goto label_30be88;
        case 0x30be8cu: goto label_30be8c;
        case 0x30be90u: goto label_30be90;
        case 0x30be94u: goto label_30be94;
        case 0x30be98u: goto label_30be98;
        case 0x30be9cu: goto label_30be9c;
        case 0x30bea0u: goto label_30bea0;
        case 0x30bea4u: goto label_30bea4;
        case 0x30bea8u: goto label_30bea8;
        case 0x30beacu: goto label_30beac;
        case 0x30beb0u: goto label_30beb0;
        case 0x30beb4u: goto label_30beb4;
        case 0x30beb8u: goto label_30beb8;
        case 0x30bebcu: goto label_30bebc;
        case 0x30bec0u: goto label_30bec0;
        case 0x30bec4u: goto label_30bec4;
        default: break;
    }

    ctx->pc = 0x30bd80u;

label_30bd80:
    // 0x30bd80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30bd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_30bd84:
    // 0x30bd84: 0x28a50002  slti        $a1, $a1, 0x2
    ctx->pc = 0x30bd84u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_30bd88:
    // 0x30bd88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bd8c:
    // 0x30bd8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bd90:
    // 0x30bd90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30bd94:
    // 0x30bd94: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_30bd98:
    if (ctx->pc == 0x30BD98u) {
        ctx->pc = 0x30BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD94u;
        // 0x30bd98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BD9Cu;
        goto label_30bd9c;
    }
    ctx->pc = 0x30BD94u;
    {
        const bool branch_taken_0x30bd94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BD94u;
        // 0x30bd98: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bd94) {
            ctx->pc = 0x30BDA8u;
            goto label_30bda8;
        }
    }
    ctx->pc = 0x30BD9Cu;
label_30bd9c:
    // 0x30bd9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bda0:
    // 0x30bda0: 0x10000043  b           . + 4 + (0x43 << 2)
label_30bda4:
    if (ctx->pc == 0x30BDA4u) {
        ctx->pc = 0x30BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDA0u;
        // 0x30bda4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDA8u;
        goto label_30bda8;
    }
    ctx->pc = 0x30BDA0u;
    {
        const bool branch_taken_0x30bda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDA0u;
        // 0x30bda4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bda0) {
            ctx->pc = 0x30BEB0u;
            goto label_30beb0;
        }
    }
    ctx->pc = 0x30BDA8u;
label_30bda8:
    // 0x30bda8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bdac:
    // 0x30bdac: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bdb0:
    // 0x30bdb0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bdb4:
    // 0x30bdb4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x30bdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bdb8:
    // 0x30bdb8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x30bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bdbc:
    // 0x30bdbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30bdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_30bdc0:
    // 0x30bdc0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x30bdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_30bdc4:
    // 0x30bdc4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bdc8:
    // 0x30bdc8: 0x8c91fffc  lw          $s1, -0x4($a0)
    ctx->pc = 0x30bdc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_30bdcc:
    // 0x30bdcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_30bdd0:
    // 0x30bdd0: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x30bdd0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_30bdd4:
    // 0x30bdd4: 0xc0c5bba  jal         func_316EE8
label_30bdd8:
    if (ctx->pc == 0x30BDD8u) {
        ctx->pc = 0x30BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDD4u;
        // 0x30bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDDCu;
        goto label_30bddc;
    }
    ctx->pc = 0x30BDD4u;
    SET_GPR_U32(ctx, 31, 0x30BDDCu);
    ctx->pc = 0x30BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BDD4u;
    // 0x30bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDD4u, 0x30BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BDDCu;
label_30bddc:
    // 0x30bddc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30bddcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_30bde0:
    // 0x30bde0: 0xc0c5bba  jal         func_316EE8
label_30bde4:
    if (ctx->pc == 0x30BDE4u) {
        ctx->pc = 0x30BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDE0u;
        // 0x30bde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDE8u;
        goto label_30bde8;
    }
    ctx->pc = 0x30BDE0u;
    SET_GPR_U32(ctx, 31, 0x30BDE8u);
    ctx->pc = 0x30BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BDE0u;
    // 0x30bde4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDE0u, 0x30BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BDE8u;
label_30bde8:
    // 0x30bde8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x30bde8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bdec:
    // 0x30bdec: 0x0  nop
    ctx->pc = 0x30bdecu;
    // NOP
label_30bdf0:
    // 0x30bdf0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_30bdf4:
    if (ctx->pc == 0x30BDF4u) {
        ctx->pc = 0x30BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDF0u;
        // 0x30bdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BDF8u;
        goto label_30bdf8;
    }
    ctx->pc = 0x30BDF0u;
    {
        const bool branch_taken_0x30bdf0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BDF0u;
        // 0x30bdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bdf0) {
            ctx->pc = 0x30BDFCu;
            goto label_30bdfc;
        }
    }
    ctx->pc = 0x30BDF8u;
label_30bdf8:
    // 0x30bdf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30bdf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bdfc:
    // 0x30bdfc: 0xc0c5bba  jal         func_316EE8
label_30be00:
    if (ctx->pc == 0x30BE00u) {
        ctx->pc = 0x30BE04u;
        goto label_30be04;
    }
    ctx->pc = 0x30BDFCu;
    SET_GPR_U32(ctx, 31, 0x30BE04u);
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BDFCu, 0x30BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BE04u;
label_30be04:
    // 0x30be04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30be04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30be08:
    // 0x30be08: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30be08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30be0c:
    // 0x30be0c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30be10:
    if (ctx->pc == 0x30BE10u) {
        ctx->pc = 0x30BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE0Cu;
        // 0x30be10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE14u;
        goto label_30be14;
    }
    ctx->pc = 0x30BE0Cu;
    {
        const bool branch_taken_0x30be0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE0Cu;
        // 0x30be10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be0c) {
            ctx->pc = 0x30BE7Cu;
            goto label_30be7c;
        }
    }
    ctx->pc = 0x30BE14u;
label_30be14:
    // 0x30be14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30be14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30be18:
    // 0x30be18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30be18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30be1c:
    // 0x30be1c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30be20:
    // 0x30be20: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30be20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30be24:
    // 0x30be24: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30be24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30be28:
    // 0x30be28: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30be28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30be2c:
    // 0x30be2c: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30be30:
    // 0x30be30: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30be30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30be34:
    // 0x30be34: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30be34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30be38:
    // 0x30be38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30be38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30be3c:
    // 0x30be3c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30be3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30be40:
    // 0x30be40: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30be44:
    if (ctx->pc == 0x30BE44u) {
        ctx->pc = 0x30BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE40u;
        // 0x30be44: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE48u;
        goto label_30be48;
    }
    ctx->pc = 0x30BE40u;
    {
        const bool branch_taken_0x30be40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30be40) {
            ctx->pc = 0x30BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BE40u;
            // 0x30be44: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BE5Cu;
            goto label_30be5c;
        }
    }
    ctx->pc = 0x30BE48u;
label_30be48:
    // 0x30be48: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30be48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30be4c:
    // 0x30be4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30be4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30be50:
    // 0x30be50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30be50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30be54:
    // 0x30be54: 0x10000006  b           . + 4 + (0x6 << 2)
label_30be58:
    if (ctx->pc == 0x30BE58u) {
        ctx->pc = 0x30BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE54u;
        // 0x30be58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE5Cu;
        goto label_30be5c;
    }
    ctx->pc = 0x30BE54u;
    {
        const bool branch_taken_0x30be54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE54u;
        // 0x30be58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be54) {
            ctx->pc = 0x30BE70u;
            goto label_30be70;
        }
    }
    ctx->pc = 0x30BE5Cu;
label_30be5c:
    // 0x30be5c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30be60:
    // 0x30be60: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30be60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30be64:
    // 0x30be64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30be64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30be68:
    // 0x30be68: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30be68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30be6c:
    // 0x30be6c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30be70:
    // 0x30be70: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30be70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30be74:
    // 0x30be74: 0x1000000e  b           . + 4 + (0xE << 2)
label_30be78:
    if (ctx->pc == 0x30BE78u) {
        ctx->pc = 0x30BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE74u;
        // 0x30be78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE7Cu;
        goto label_30be7c;
    }
    ctx->pc = 0x30BE74u;
    {
        const bool branch_taken_0x30be74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE74u;
        // 0x30be78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30be74) {
            ctx->pc = 0x30BEB0u;
            goto label_30beb0;
        }
    }
    ctx->pc = 0x30BE7Cu;
label_30be7c:
    // 0x30be7c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30be80:
    // 0x30be80: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30be80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30be84:
    // 0x30be84: 0x40f809  jalr        $v0
label_30be88:
    if (ctx->pc == 0x30BE88u) {
        ctx->pc = 0x30BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE84u;
        // 0x30be88: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE8Cu;
        goto label_30be8c;
    }
    ctx->pc = 0x30BE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BE8Cu);
        ctx->pc = 0x30BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE84u;
        // 0x30be88: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BE84u, 0x30BE8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BE8Cu;
label_30be8c:
    // 0x30be8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30be8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30be90:
    // 0x30be90: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30be90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30be94:
    // 0x30be94: 0xc0ca318  jal         func_328C60
label_30be98:
    if (ctx->pc == 0x30BE98u) {
        ctx->pc = 0x30BE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BE94u;
        // 0x30be98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BE9Cu;
        goto label_30be9c;
    }
    ctx->pc = 0x30BE94u;
    SET_GPR_U32(ctx, 31, 0x30BE9Cu);
    ctx->pc = 0x30BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BE94u;
    // 0x30be98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BE94u, 0x30BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BE9Cu;
label_30be9c:
    // 0x30be9c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30be9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bea0:
    // 0x30bea0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30bea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30bea4:
    // 0x30bea4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30bea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30bea8:
    // 0x30bea8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30beac:
    // 0x30beac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30beacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30beb0:
    // 0x30beb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30beb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30beb4:
    // 0x30beb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30beb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30beb8:
    // 0x30beb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30beb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bebc:
    // 0x30bebc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x30bebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30bec0:
    // 0x30bec0: 0x3e00008  jr          $ra
label_30bec4:
    if (ctx->pc == 0x30BEC4u) {
        ctx->pc = 0x30BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEC0u;
        // 0x30bec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BEC8u;
        goto label_fallthrough_0x30bec0;
    }
    ctx->pc = 0x30BEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BEC0u;
        // 0x30bec4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30bec0:
    ctx->pc = 0x30BEC8u;
}
