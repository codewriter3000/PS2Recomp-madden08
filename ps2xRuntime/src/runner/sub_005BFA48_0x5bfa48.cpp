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

// Function: sub_005BFA48
// Address: 0x5bfa48 - 0x5bfe98
void sub_005BFA48_0x5bfa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BFA48_0x5bfa48");
#endif

    switch (ctx->pc) {
        case 0x5bfa78u: goto label_5bfa78;
        case 0x5bfa80u: goto label_5bfa80;
        case 0x5bfa8cu: goto label_5bfa8c;
        case 0x5bfa94u: goto label_5bfa94;
        case 0x5bfaa4u: goto label_5bfaa4;
        case 0x5bfab4u: goto label_5bfab4;
        case 0x5bfac4u: goto label_5bfac4;
        case 0x5bfad4u: goto label_5bfad4;
        case 0x5bfae4u: goto label_5bfae4;
        case 0x5bfaf4u: goto label_5bfaf4;
        default: break;
    }

    ctx->pc = 0x5bfa48u;

    // 0x5bfa48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5bfa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5bfa4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5bfa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5bfa50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5bfa50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bfa54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5bfa54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5bfa58: 0x24900b98  addiu       $s0, $a0, 0xB98
    ctx->pc = 0x5bfa58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2968));
    // 0x5bfa5c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5bfa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5bfa60: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x5bfa60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x5bfa64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bfa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bfa68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5bfa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5bfa6c: 0x94910b1e  lhu         $s1, 0xB1E($a0)
    ctx->pc = 0x5bfa6cu;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x5bfa70: 0xc19939a  jal         func_664E68
    ctx->pc = 0x5BFA70u;
    SET_GPR_U32(ctx, 31, 0x5BFA78u);
    ctx->pc = 0x5BFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFA70u;
    // 0x5bfa74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x5BFA70u, 0x5BFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFA78u;
label_5bfa78:
    // 0x5bfa78: 0xc19911c  jal         func_664470
    ctx->pc = 0x5BFA78u;
    SET_GPR_U32(ctx, 31, 0x5BFA80u);
    ctx->pc = 0x5BFA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFA78u;
    // 0x5bfa7c: 0x93a40000  lbu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664470u, 0x5BFA78u, 0x5BFA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFA80u;
label_5bfa80:
    // 0x5bfa80: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x5bfa80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bfa84: 0xc199124  jal         func_664490
    ctx->pc = 0x5BFA84u;
    SET_GPR_U32(ctx, 31, 0x5BFA8Cu);
    ctx->pc = 0x5BFA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFA84u;
    // 0x5bfa88: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664490u, 0x5BFA84u, 0x5BFA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFA8Cu;
label_5bfa8c:
    // 0x5bfa8c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5BFA8Cu;
    SET_GPR_U32(ctx, 31, 0x5BFA94u);
    ctx->pc = 0x5BFA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFA8Cu;
    // 0x5bfa90: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5BFA8Cu, 0x5BFA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFA94u;
label_5bfa94:
    // 0x5bfa94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BFA94u;
    {
        const bool branch_taken_0x5bfa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bfa94) {
            ctx->pc = 0x5BFAACu;
            goto label_5bfaac;
        }
    }
    ctx->pc = 0x5BFA9Cu;
    // 0x5bfa9c: 0xc1994f4  jal         func_6653D0
    ctx->pc = 0x5BFA9Cu;
    SET_GPR_U32(ctx, 31, 0x5BFAA4u);
    ctx->pc = 0x5BFAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFA9Cu;
    // 0x5bfaa0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6653D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6653D0u, 0x5BFA9Cu, 0x5BFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAA4u;
label_5bfaa4:
    // 0x5bfaa4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BFAA4u;
    {
        const bool branch_taken_0x5bfaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bfaa4) {
            ctx->pc = 0x5BFACCu;
            goto label_5bfacc;
        }
    }
    ctx->pc = 0x5BFAACu;
label_5bfaac:
    // 0x5bfaac: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5BFAACu;
    SET_GPR_U32(ctx, 31, 0x5BFAB4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5BFAACu, 0x5BFAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAB4u;
label_5bfab4:
    // 0x5bfab4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5BFAB4u;
    {
        const bool branch_taken_0x5bfab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bfab4) {
            ctx->pc = 0x5BFAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BFAB4u;
            // 0x5bfab8: 0x86020028  lh          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BFB0Cu;
            goto label_5bfb0c;
        }
    }
    ctx->pc = 0x5BFABCu;
    // 0x5bfabc: 0xc199506  jal         func_665418
    ctx->pc = 0x5BFABCu;
    SET_GPR_U32(ctx, 31, 0x5BFAC4u);
    ctx->pc = 0x5BFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFABCu;
    // 0x5bfac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x5BFABCu, 0x5BFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAC4u;
label_5bfac4:
    // 0x5bfac4: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5BFAC4u;
    {
        const bool branch_taken_0x5bfac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bfac4) {
            ctx->pc = 0x5BFAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BFAC4u;
            // 0x5bfac8: 0x86020028  lh          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BFB0Cu;
            goto label_5bfb0c;
        }
    }
    ctx->pc = 0x5BFACCu;
label_5bfacc:
    // 0x5bfacc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5BFACCu;
    SET_GPR_U32(ctx, 31, 0x5BFAD4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5BFACCu, 0x5BFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAD4u;
label_5bfad4:
    // 0x5bfad4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BFAD4u;
    {
        const bool branch_taken_0x5bfad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bfad4) {
            ctx->pc = 0x5BFAECu;
            goto label_5bfaec;
        }
    }
    ctx->pc = 0x5BFADCu;
    // 0x5bfadc: 0xc19952c  jal         func_6654B0
    ctx->pc = 0x5BFADCu;
    SET_GPR_U32(ctx, 31, 0x5BFAE4u);
    ctx->pc = 0x5BFAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFADCu;
    // 0x5bfae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6654B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6654B0u, 0x5BFADCu, 0x5BFAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAE4u;
label_5bfae4:
    // 0x5bfae4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BFAE4u;
    {
        const bool branch_taken_0x5bfae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bfae4) {
            ctx->pc = 0x5BFAF4u;
            goto label_5bfaf4;
        }
    }
    ctx->pc = 0x5BFAECu;
label_5bfaec:
    // 0x5bfaec: 0xc199544  jal         func_665510
    ctx->pc = 0x5BFAECu;
    SET_GPR_U32(ctx, 31, 0x5BFAF4u);
    ctx->pc = 0x5BFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BFAECu;
    // 0x5bfaf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665510u, 0x5BFAECu, 0x5BFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BFAF4u;
label_5bfaf4:
    // 0x5bfaf4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5bfaf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5bfaf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bfaf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfafc: 0x0  nop
    ctx->pc = 0x5bfafcu;
    // NOP
    // 0x5bfb00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5bfb00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5bfb04: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5BFB04u;
    {
        const bool branch_taken_0x5bfb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFB04u;
        // 0x5bfb08: 0x460102c0  add.s       $f11, $f0, $f1 (Delay Slot)
        ctx->f[11] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfb04) {
            ctx->pc = 0x5BFB8Cu;
            goto label_5bfb8c;
        }
    }
    ctx->pc = 0x5BFB0Cu;
label_5bfb0c:
    // 0x5bfb0c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5bfb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5bfb10: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5bfb10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5bfb14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bfb14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfb18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5bfb18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfb1c: 0x0  nop
    ctx->pc = 0x5bfb1cu;
    // NOP
    // 0x5bfb20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bfb20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bfb24: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BFB24u;
    {
        const bool branch_taken_0x5bfb24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFB24u;
        // 0x5bfb28: 0x46010082  mul.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfb24) {
            ctx->pc = 0x5BFB40u;
            goto label_5bfb40;
        }
    }
    ctx->pc = 0x5BFB2Cu;
    // 0x5bfb2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5bfb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bfb30: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BFB30u;
    {
        const bool branch_taken_0x5bfb30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x5bfb30) {
            ctx->pc = 0x5BFB60u;
            goto label_5bfb60;
        }
    }
    ctx->pc = 0x5BFB38u;
    // 0x5bfb38: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x5BFB38u;
    {
        const bool branch_taken_0x5bfb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bfb38) {
            ctx->pc = 0x5BFB84u;
            goto label_5bfb84;
        }
    }
    ctx->pc = 0x5BFB40u;
label_5bfb40:
    // 0x5bfb40: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5bfb40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5bfb44: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5bfb44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5bfb48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bfb48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfb4c: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x5bfb4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x5bfb50: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5bfb50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5bfb54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bfb54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfb58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5BFB58u;
    {
        const bool branch_taken_0x5bfb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFB58u;
        // 0x5bfb5c: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfb58) {
            ctx->pc = 0x5BFB7Cu;
            goto label_5bfb7c;
        }
    }
    ctx->pc = 0x5BFB60u;
label_5bfb60:
    // 0x5bfb60: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5bfb60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5bfb64: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5bfb64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5bfb68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bfb68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfb6c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5bfb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5bfb70: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5bfb70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5bfb74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bfb74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfb78: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x5bfb78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_5bfb7c:
    // 0x5bfb7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BFB7Cu;
    {
        const bool branch_taken_0x5bfb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFB7Cu;
        // 0x5bfb80: 0x460102c0  add.s       $f11, $f0, $f1 (Delay Slot)
        ctx->f[11] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfb7c) {
            ctx->pc = 0x5BFB8Cu;
            goto label_5bfb8c;
        }
    }
    ctx->pc = 0x5BFB84u;
label_5bfb84:
    // 0x5bfb84: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5bfb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5bfb88: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x5bfb88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
label_5bfb8c:
    // 0x5bfb8c: 0x2e62000c  sltiu       $v0, $s3, 0xC
    ctx->pc = 0x5bfb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5bfb90: 0x104000a9  beqz        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x5BFB90u;
    {
        const bool branch_taken_0x5bfb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFB90u;
        // 0x5bfb94: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfb90) {
            ctx->pc = 0x5BFE38u;
            goto label_5bfe38;
        }
    }
    ctx->pc = 0x5BFB98u;
    // 0x5bfb98: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x5bfb98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5bfb9c: 0x2442bf90  addiu       $v0, $v0, -0x4070
    ctx->pc = 0x5bfb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950800));
    // 0x5bfba0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5bfba4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5bfba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bfba8: 0x800008  jr          $a0
    ctx->pc = 0x5BFBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BFBB0u: goto label_5bfbb0;
            case 0x5BFD14u: goto label_5bfd14;
            case 0x5BFE38u: goto label_5bfe38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFBA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BFBB0u;
label_5bfbb0:
    // 0x5bfbb0: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x5bfbb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x5bfbb4: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x5bfbb4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5bfbb8: 0x44825000  mtc1        $v0, $f10
    ctx->pc = 0x5bfbb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x5bfbbc: 0x0  nop
    ctx->pc = 0x5bfbbcu;
    // NOP
    // 0x5bfbc0: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x5bfbc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x5bfbc4: 0x86040016  lh          $a0, 0x16($s0)
    ctx->pc = 0x5bfbc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x5bfbc8: 0x44834000  mtc1        $v1, $f8
    ctx->pc = 0x5bfbc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x5bfbcc: 0x0  nop
    ctx->pc = 0x5bfbccu;
    // NOP
    // 0x5bfbd0: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x5bfbd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x5bfbd4: 0x86020012  lh          $v0, 0x12($s0)
    ctx->pc = 0x5bfbd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x5bfbd8: 0x86030014  lh          $v1, 0x14($s0)
    ctx->pc = 0x5bfbd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5bfbdc: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x5bfbdcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x5bfbe0: 0x0  nop
    ctx->pc = 0x5bfbe0u;
    // NOP
    // 0x5bfbe4: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x5bfbe4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x5bfbe8: 0x8605001e  lh          $a1, 0x1E($s0)
    ctx->pc = 0x5bfbe8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x5bfbec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5bfbecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfbf0: 0x0  nop
    ctx->pc = 0x5bfbf0u;
    // NOP
    // 0x5bfbf4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5bfbf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5bfbf8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x5bfbf8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bfbfc: 0x0  nop
    ctx->pc = 0x5bfbfcu;
    // NOP
    // 0x5bfc00: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5bfc00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5bfc04: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x5bfc04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5bfc08: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x5bfc08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bfc0c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x5bfc0cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfc10: 0x0  nop
    ctx->pc = 0x5bfc10u;
    // NOP
    // 0x5bfc14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bfc14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bfc18: 0x460b5282  mul.s       $f10, $f10, $f11
    ctx->pc = 0x5bfc18u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[11]);
    // 0x5bfc1c: 0x8604001a  lh          $a0, 0x1A($s0)
    ctx->pc = 0x5bfc1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x5bfc20: 0x460b4202  mul.s       $f8, $f8, $f11
    ctx->pc = 0x5bfc20u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[11]);
    // 0x5bfc24: 0x8605001c  lh          $a1, 0x1C($s0)
    ctx->pc = 0x5bfc24u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5bfc28: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x5bfc28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x5bfc2c: 0x0  nop
    ctx->pc = 0x5bfc2cu;
    // NOP
    // 0x5bfc30: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x5bfc30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x5bfc34: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x5bfc34u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5bfc38: 0x44824800  mtc1        $v0, $f9
    ctx->pc = 0x5bfc38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x5bfc3c: 0x0  nop
    ctx->pc = 0x5bfc3cu;
    // NOP
    // 0x5bfc40: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x5bfc40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x5bfc44: 0x460b3182  mul.s       $f6, $f6, $f11
    ctx->pc = 0x5bfc44u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[11]);
    // 0x5bfc48: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x5bfc48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x5bfc4c: 0x46005324  .word       0x46005324                   # cvt.w.s     $f12, $f10 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfc4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[10]); std::memcpy(&ctx->f[12], &tmp, sizeof(tmp)); }
    // 0x5bfc50: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x5bfc50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfc54: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x5bfc54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5bfc58: 0x0  nop
    ctx->pc = 0x5bfc58u;
    // NOP
    // 0x5bfc5c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5bfc5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5bfc60: 0x460042a4  .word       0x460042A4                   # cvt.w.s     $f10, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfc60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[10], &tmp, sizeof(tmp)); }
    // 0x5bfc64: 0x44035000  mfc1        $v1, $f10
    ctx->pc = 0x5bfc64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[10], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5bfc68: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x5bfc68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5bfc6c: 0x0  nop
    ctx->pc = 0x5bfc6cu;
    // NOP
    // 0x5bfc70: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x5bfc70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x5bfc74: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x5bfc74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x5bfc78: 0x460b0842  mul.s       $f1, $f1, $f11
    ctx->pc = 0x5bfc78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[11]);
    // 0x5bfc7c: 0x44862800  mtc1        $a2, $f5
    ctx->pc = 0x5bfc7cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5bfc80: 0x0  nop
    ctx->pc = 0x5bfc80u;
    // NOP
    // 0x5bfc84: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x5bfc84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x5bfc88: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x5bfc88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x5bfc8c: 0x46003224  .word       0x46003224                   # cvt.w.s     $f8, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfc8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x5bfc90: 0x44044000  mfc1        $a0, $f8
    ctx->pc = 0x5bfc90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5bfc94: 0x460b1082  mul.s       $f2, $f2, $f11
    ctx->pc = 0x5bfc94u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[11]);
    // 0x5bfc98: 0x460001a4  .word       0x460001A4                   # cvt.w.s     $f6, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfc98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x5bfc9c: 0x44053000  mfc1        $a1, $f6
    ctx->pc = 0x5bfc9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5bfca0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfca0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfca4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x5bfca4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5bfca8: 0xa6040016  sh          $a0, 0x16($s0)
    ctx->pc = 0x5bfca8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 4));
    // 0x5bfcac: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfcacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfcb0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5bfcb0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfcb4: 0x460b18c2  mul.s       $f3, $f3, $f11
    ctx->pc = 0x5bfcb4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[11]);
    // 0x5bfcb8: 0xa605001e  sh          $a1, 0x1E($s0)
    ctx->pc = 0x5bfcb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x5bfcbc: 0x460b2102  mul.s       $f4, $f4, $f11
    ctx->pc = 0x5bfcbcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[11]);
    // 0x5bfcc0: 0xa6060012  sh          $a2, 0x12($s0)
    ctx->pc = 0x5bfcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x5bfcc4: 0x460b2942  mul.s       $f5, $f5, $f11
    ctx->pc = 0x5bfcc4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[11]);
    // 0x5bfcc8: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x5bfcc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x5bfccc: 0x460b39c2  mul.s       $f7, $f7, $f11
    ctx->pc = 0x5bfcccu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[11]);
    // 0x5bfcd0: 0x460b4a42  mul.s       $f9, $f9, $f11
    ctx->pc = 0x5bfcd0u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[11]);
    // 0x5bfcd4: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfcd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfcd8: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x5bfcd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5bfcdc: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfcdcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfce0: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x5bfce0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x5bfce4: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfce4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfce8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x5bfce8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5bfcec: 0x46003824  .word       0x46003824                   # cvt.w.s     $f0, $f7 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfcecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[7]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfcf0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x5bfcf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5bfcf4: 0xa607001a  sh          $a3, 0x1A($s0)
    ctx->pc = 0x5bfcf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x5bfcf8: 0x46004824  .word       0x46004824                   # cvt.w.s     $f0, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfcf8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[9]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfcfc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5bfcfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfd00: 0xa608001c  sh          $t0, 0x1C($s0)
    ctx->pc = 0x5bfd00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 8));
    // 0x5bfd04: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x5bfd04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x5bfd08: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x5bfd08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x5bfd0c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x5BFD0Cu;
    {
        const bool branch_taken_0x5bfd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFD0Cu;
        // 0x5bfd10: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfd0c) {
            ctx->pc = 0x5BFE58u;
            goto label_5bfe58;
        }
    }
    ctx->pc = 0x5BFD14u;
label_5bfd14:
    // 0x5bfd14: 0x86020016  lh          $v0, 0x16($s0)
    ctx->pc = 0x5bfd14u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x5bfd18: 0x8603000c  lh          $v1, 0xC($s0)
    ctx->pc = 0x5bfd18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5bfd1c: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x5bfd1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x5bfd20: 0x0  nop
    ctx->pc = 0x5bfd20u;
    // NOP
    // 0x5bfd24: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x5bfd24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x5bfd28: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x5bfd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x5bfd2c: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x5bfd2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x5bfd30: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x5bfd30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x5bfd34: 0x0  nop
    ctx->pc = 0x5bfd34u;
    // NOP
    // 0x5bfd38: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x5bfd38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x5bfd3c: 0x8605001a  lh          $a1, 0x1A($s0)
    ctx->pc = 0x5bfd3cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x5bfd40: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x5bfd40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5bfd44: 0x0  nop
    ctx->pc = 0x5bfd44u;
    // NOP
    // 0x5bfd48: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x5bfd48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x5bfd4c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5bfd4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bfd50: 0x0  nop
    ctx->pc = 0x5bfd50u;
    // NOP
    // 0x5bfd54: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5bfd54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5bfd58: 0x86040018  lh          $a0, 0x18($s0)
    ctx->pc = 0x5bfd58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5bfd5c: 0x8603000e  lh          $v1, 0xE($s0)
    ctx->pc = 0x5bfd5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x5bfd60: 0x460b4202  mul.s       $f8, $f8, $f11
    ctx->pc = 0x5bfd60u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[11]);
    // 0x5bfd64: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x5bfd64u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bfd68: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x5bfd68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfd6c: 0x0  nop
    ctx->pc = 0x5bfd6cu;
    // NOP
    // 0x5bfd70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bfd70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bfd74: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x5bfd74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5bfd78: 0x460b3182  mul.s       $f6, $f6, $f11
    ctx->pc = 0x5bfd78u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[11]);
    // 0x5bfd7c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x5bfd7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5bfd80: 0x0  nop
    ctx->pc = 0x5bfd80u;
    // NOP
    // 0x5bfd84: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5bfd84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5bfd88: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x5bfd88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5bfd8c: 0x0  nop
    ctx->pc = 0x5bfd8cu;
    // NOP
    // 0x5bfd90: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x5bfd90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x5bfd94: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x5bfd94u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5bfd98: 0x0  nop
    ctx->pc = 0x5bfd98u;
    // NOP
    // 0x5bfd9c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5bfd9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5bfda0: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x5bfda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x5bfda4: 0x0  nop
    ctx->pc = 0x5bfda4u;
    // NOP
    // 0x5bfda8: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x5bfda8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x5bfdac: 0x460b2102  mul.s       $f4, $f4, $f11
    ctx->pc = 0x5bfdacu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[11]);
    // 0x5bfdb0: 0x46004264  .word       0x46004264                   # cvt.w.s     $f9, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[9], &tmp, sizeof(tmp)); }
    // 0x5bfdb4: 0x44024800  mfc1        $v0, $f9
    ctx->pc = 0x5bfdb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[9], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfdb8: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x5bfdb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x5bfdbc: 0x46003224  .word       0x46003224                   # cvt.w.s     $f8, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x5bfdc0: 0x44034000  mfc1        $v1, $f8
    ctx->pc = 0x5bfdc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5bfdc4: 0x460021a4  .word       0x460021A4                   # cvt.w.s     $f6, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdc4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x5bfdc8: 0x44043000  mfc1        $a0, $f6
    ctx->pc = 0x5bfdc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5bfdcc: 0xa6020016  sh          $v0, 0x16($s0)
    ctx->pc = 0x5bfdccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x5bfdd0: 0x460b0842  mul.s       $f1, $f1, $f11
    ctx->pc = 0x5bfdd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[11]);
    // 0x5bfdd4: 0x460b1082  mul.s       $f2, $f2, $f11
    ctx->pc = 0x5bfdd4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[11]);
    // 0x5bfdd8: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x5bfdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x5bfddc: 0x460b18c2  mul.s       $f3, $f3, $f11
    ctx->pc = 0x5bfddcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[11]);
    // 0x5bfde0: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x5bfde0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x5bfde4: 0x460b2942  mul.s       $f5, $f5, $f11
    ctx->pc = 0x5bfde4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[11]);
    // 0x5bfde8: 0x460b39c2  mul.s       $f7, $f7, $f11
    ctx->pc = 0x5bfde8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[11]);
    // 0x5bfdec: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5bfdf0: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x5bfdf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5bfdf4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfdf8: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x5bfdf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5bfdfc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfdfcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfe00: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x5bfe00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x5bfe04: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfe04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfe08: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x5bfe08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5bfe0c: 0xa606001a  sh          $a2, 0x1A($s0)
    ctx->pc = 0x5bfe0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x5bfe10: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfe10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfe14: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x5bfe14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5bfe18: 0xa607001c  sh          $a3, 0x1C($s0)
    ctx->pc = 0x5bfe18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 7));
    // 0x5bfe1c: 0x46003824  .word       0x46003824                   # cvt.w.s     $f0, $f7 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfe1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[7]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5bfe20: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5bfe20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfe24: 0xa6080000  sh          $t0, 0x0($s0)
    ctx->pc = 0x5bfe24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x5bfe28: 0xa6050018  sh          $a1, 0x18($s0)
    ctx->pc = 0x5bfe28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x5bfe2c: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x5bfe2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x5bfe30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BFE30u;
    {
        const bool branch_taken_0x5bfe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFE30u;
        // 0x5bfe34: 0xa6020010  sh          $v0, 0x10($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bfe30) {
            ctx->pc = 0x5BFE58u;
            goto label_5bfe58;
        }
    }
    ctx->pc = 0x5BFE38u;
label_5bfe38:
    // 0x5bfe38: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x5bfe38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5bfe3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5bfe3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfe40: 0x0  nop
    ctx->pc = 0x5bfe40u;
    // NOP
    // 0x5bfe44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bfe44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bfe48: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x5bfe48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x5bfe4c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfe4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5bfe50: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5bfe50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfe54: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x5bfe54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
label_5bfe58:
    // 0x5bfe58: 0x86020024  lh          $v0, 0x24($s0)
    ctx->pc = 0x5bfe58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5bfe5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5bfe5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bfe60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5bfe60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bfe64: 0x0  nop
    ctx->pc = 0x5bfe64u;
    // NOP
    // 0x5bfe68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5bfe68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5bfe6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5bfe6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bfe70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5bfe70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bfe74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bfe74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bfe78: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x5bfe78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x5bfe7c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5bfe7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5bfe80: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5bfe80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5bfe84: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x5bfe84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x5bfe88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5bfe88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bfe8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BFE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BFE8Cu;
        // 0x5bfe90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BFE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BFE94u;
    // 0x5bfe94: 0x0  nop
    ctx->pc = 0x5bfe94u;
    // NOP
}
