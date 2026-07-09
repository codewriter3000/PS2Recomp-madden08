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

// Function: FUN_0031af80
// Address: 0x31af80 - 0x31b0ac
void FUN_0031af80_0x31af80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031af80_0x31af80");
#endif

    switch (ctx->pc) {
        case 0x31af80u: goto label_31af80;
        case 0x31af84u: goto label_31af84;
        case 0x31af88u: goto label_31af88;
        case 0x31af8cu: goto label_31af8c;
        case 0x31af90u: goto label_31af90;
        case 0x31af94u: goto label_31af94;
        case 0x31af98u: goto label_31af98;
        case 0x31af9cu: goto label_31af9c;
        case 0x31afa0u: goto label_31afa0;
        case 0x31afa4u: goto label_31afa4;
        case 0x31afa8u: goto label_31afa8;
        case 0x31afacu: goto label_31afac;
        case 0x31afb0u: goto label_31afb0;
        case 0x31afb4u: goto label_31afb4;
        case 0x31afb8u: goto label_31afb8;
        case 0x31afbcu: goto label_31afbc;
        case 0x31afc0u: goto label_31afc0;
        case 0x31afc4u: goto label_31afc4;
        case 0x31afc8u: goto label_31afc8;
        case 0x31afccu: goto label_31afcc;
        case 0x31afd0u: goto label_31afd0;
        case 0x31afd4u: goto label_31afd4;
        case 0x31afd8u: goto label_31afd8;
        case 0x31afdcu: goto label_31afdc;
        case 0x31afe0u: goto label_31afe0;
        case 0x31afe4u: goto label_31afe4;
        case 0x31afe8u: goto label_31afe8;
        case 0x31afecu: goto label_31afec;
        case 0x31aff0u: goto label_31aff0;
        case 0x31aff4u: goto label_31aff4;
        case 0x31aff8u: goto label_31aff8;
        case 0x31affcu: goto label_31affc;
        case 0x31b000u: goto label_31b000;
        case 0x31b004u: goto label_31b004;
        case 0x31b008u: goto label_31b008;
        case 0x31b00cu: goto label_31b00c;
        case 0x31b010u: goto label_31b010;
        case 0x31b014u: goto label_31b014;
        case 0x31b018u: goto label_31b018;
        case 0x31b01cu: goto label_31b01c;
        case 0x31b020u: goto label_31b020;
        case 0x31b024u: goto label_31b024;
        case 0x31b028u: goto label_31b028;
        case 0x31b02cu: goto label_31b02c;
        case 0x31b030u: goto label_31b030;
        case 0x31b034u: goto label_31b034;
        case 0x31b038u: goto label_31b038;
        case 0x31b03cu: goto label_31b03c;
        case 0x31b040u: goto label_31b040;
        case 0x31b044u: goto label_31b044;
        case 0x31b048u: goto label_31b048;
        case 0x31b04cu: goto label_31b04c;
        case 0x31b050u: goto label_31b050;
        case 0x31b054u: goto label_31b054;
        case 0x31b058u: goto label_31b058;
        case 0x31b05cu: goto label_31b05c;
        case 0x31b060u: goto label_31b060;
        case 0x31b064u: goto label_31b064;
        case 0x31b068u: goto label_31b068;
        case 0x31b06cu: goto label_31b06c;
        case 0x31b070u: goto label_31b070;
        case 0x31b074u: goto label_31b074;
        case 0x31b078u: goto label_31b078;
        case 0x31b07cu: goto label_31b07c;
        case 0x31b080u: goto label_31b080;
        case 0x31b084u: goto label_31b084;
        case 0x31b088u: goto label_31b088;
        case 0x31b08cu: goto label_31b08c;
        case 0x31b090u: goto label_31b090;
        case 0x31b094u: goto label_31b094;
        case 0x31b098u: goto label_31b098;
        case 0x31b09cu: goto label_31b09c;
        case 0x31b0a0u: goto label_31b0a0;
        case 0x31b0a4u: goto label_31b0a4;
        case 0x31b0a8u: goto label_31b0a8;
        default: break;
    }

    ctx->pc = 0x31af80u;

label_31af80:
    // 0x31af80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31af80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31af84:
    // 0x31af84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31af84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31af88:
    // 0x31af88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31af88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31af8c:
    // 0x31af8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31af8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31af90:
    // 0x31af90: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x31af90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31af94:
    // 0x31af94: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
label_31af98:
    if (ctx->pc == 0x31AF98u) {
        ctx->pc = 0x31AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF94u;
        // 0x31af98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AF9Cu;
        goto label_31af9c;
    }
    ctx->pc = 0x31AF94u;
    {
        const bool branch_taken_0x31af94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF94u;
        // 0x31af98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31af94) {
            ctx->pc = 0x31B090u;
            goto label_31b090;
        }
    }
    ctx->pc = 0x31AF9Cu;
label_31af9c:
    // 0x31af9c: 0xc0bf082  jal         func_2FC208
label_31afa0:
    if (ctx->pc == 0x31AFA0u) {
        ctx->pc = 0x31AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AF9Cu;
        // 0x31afa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFA4u;
        goto label_31afa4;
    }
    ctx->pc = 0x31AF9Cu;
    SET_GPR_U32(ctx, 31, 0x31AFA4u);
    ctx->pc = 0x31AFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AF9Cu;
    // 0x31afa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AF9Cu, 0x31AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFA4u;
label_31afa4:
    // 0x31afa4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afa8:
    // 0x31afa8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afac:
    // 0x31afac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31afacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31afb0:
    // 0x31afb0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x31afb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_31afb4:
    // 0x31afb4: 0xc0bf082  jal         func_2FC208
label_31afb8:
    if (ctx->pc == 0x31AFB8u) {
        ctx->pc = 0x31AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFB4u;
        // 0x31afb8: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFBCu;
        goto label_31afbc;
    }
    ctx->pc = 0x31AFB4u;
    SET_GPR_U32(ctx, 31, 0x31AFBCu);
    ctx->pc = 0x31AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFB4u;
    // 0x31afb8: 0x28c00  sll         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AFB4u, 0x31AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFBCu;
label_31afbc:
    // 0x31afbc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afc0:
    // 0x31afc0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afc4:
    // 0x31afc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31afc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31afc8:
    // 0x31afc8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x31afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_31afcc:
    // 0x31afcc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x31afccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_31afd0:
    // 0x31afd0: 0xc0bf082  jal         func_2FC208
label_31afd4:
    if (ctx->pc == 0x31AFD4u) {
        ctx->pc = 0x31AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFD0u;
        // 0x31afd4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFD8u;
        goto label_31afd8;
    }
    ctx->pc = 0x31AFD0u;
    SET_GPR_U32(ctx, 31, 0x31AFD8u);
    ctx->pc = 0x31AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AFD0u;
    // 0x31afd4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC208u, 0x31AFD0u, 0x31AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AFD8u;
label_31afd8:
    // 0x31afd8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31afd8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31afdc:
    // 0x31afdc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x31afdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_31afe0:
    // 0x31afe0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31afe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31afe4:
    // 0x31afe4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31afe4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31afe8:
    // 0x31afe8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_31afec:
    if (ctx->pc == 0x31AFECu) {
        ctx->pc = 0x31AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFE8u;
        // 0x31afec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31AFF0u;
        goto label_31aff0;
    }
    ctx->pc = 0x31AFE8u;
    {
        const bool branch_taken_0x31afe8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AFE8u;
        // 0x31afec: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31afe8) {
            ctx->pc = 0x31B058u;
            goto label_31b058;
        }
    }
    ctx->pc = 0x31AFF0u;
label_31aff0:
    // 0x31aff0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31aff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31aff4:
    // 0x31aff4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31aff8:
    // 0x31aff8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31affc:
    // 0x31affc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31affcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b000:
    // 0x31b000: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31b000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b004:
    // 0x31b004: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b008:
    // 0x31b008: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31b008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31b00c:
    // 0x31b00c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31b00cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31b010:
    // 0x31b010: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31b010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31b014:
    // 0x31b014: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31b014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b018:
    // 0x31b018: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b01c:
    // 0x31b01c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b020:
    if (ctx->pc == 0x31B020u) {
        ctx->pc = 0x31B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B01Cu;
        // 0x31b020: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B024u;
        goto label_31b024;
    }
    ctx->pc = 0x31B01Cu;
    {
        const bool branch_taken_0x31b01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b01c) {
            ctx->pc = 0x31B020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B01Cu;
            // 0x31b020: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B038u;
            goto label_31b038;
        }
    }
    ctx->pc = 0x31B024u;
label_31b024:
    // 0x31b024: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b028:
    // 0x31b028: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b02c:
    // 0x31b02c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b02cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b030:
    // 0x31b030: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b034:
    if (ctx->pc == 0x31B034u) {
        ctx->pc = 0x31B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B030u;
        // 0x31b034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B038u;
        goto label_31b038;
    }
    ctx->pc = 0x31B030u;
    {
        const bool branch_taken_0x31b030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B030u;
        // 0x31b034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b030) {
            ctx->pc = 0x31B04Cu;
            goto label_31b04c;
        }
    }
    ctx->pc = 0x31B038u;
label_31b038:
    // 0x31b038: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b03c:
    // 0x31b03c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b040:
    // 0x31b040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b044:
    // 0x31b044: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31b044u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31b048:
    // 0x31b048: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31b048u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31b04c:
    // 0x31b04c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31b050:
    // 0x31b050: 0x10000011  b           . + 4 + (0x11 << 2)
label_31b054:
    if (ctx->pc == 0x31B054u) {
        ctx->pc = 0x31B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B050u;
        // 0x31b054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B058u;
        goto label_31b058;
    }
    ctx->pc = 0x31B050u;
    {
        const bool branch_taken_0x31b050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B050u;
        // 0x31b054: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b050) {
            ctx->pc = 0x31B098u;
            goto label_31b098;
        }
    }
    ctx->pc = 0x31B058u;
label_31b058:
    // 0x31b058: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b05c:
    // 0x31b05c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b060:
    // 0x31b060: 0x40f809  jalr        $v0
label_31b064:
    if (ctx->pc == 0x31B064u) {
        ctx->pc = 0x31B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B060u;
        // 0x31b064: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B068u;
        goto label_31b068;
    }
    ctx->pc = 0x31B060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B068u);
        ctx->pc = 0x31B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B060u;
        // 0x31b064: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B060u, 0x31B068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B068u;
label_31b068:
    // 0x31b068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b06c:
    // 0x31b06c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b070:
    // 0x31b070: 0xc0ca318  jal         func_328C60
label_31b074:
    if (ctx->pc == 0x31B074u) {
        ctx->pc = 0x31B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B070u;
        // 0x31b074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B078u;
        goto label_31b078;
    }
    ctx->pc = 0x31B070u;
    SET_GPR_U32(ctx, 31, 0x31B078u);
    ctx->pc = 0x31B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B070u;
    // 0x31b074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B070u, 0x31B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B078u;
label_31b078:
    // 0x31b078: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b07c:
    // 0x31b07c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31b07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31b080:
    // 0x31b080: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b084:
    // 0x31b084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31b084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b088:
    // 0x31b088: 0x10000003  b           . + 4 + (0x3 << 2)
label_31b08c:
    if (ctx->pc == 0x31B08Cu) {
        ctx->pc = 0x31B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B088u;
        // 0x31b08c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B090u;
        goto label_31b090;
    }
    ctx->pc = 0x31B088u;
    {
        const bool branch_taken_0x31b088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B088u;
        // 0x31b08c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b088) {
            ctx->pc = 0x31B098u;
            goto label_31b098;
        }
    }
    ctx->pc = 0x31B090u;
label_31b090:
    // 0x31b090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b094:
    // 0x31b094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31b094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31b098:
    // 0x31b098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31b098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31b09c:
    // 0x31b09c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31b0a0:
    // 0x31b0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31b0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31b0a4:
    // 0x31b0a4: 0x3e00008  jr          $ra
label_31b0a8:
    if (ctx->pc == 0x31B0A8u) {
        ctx->pc = 0x31B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0A4u;
        // 0x31b0a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0ACu;
        goto label_fallthrough_0x31b0a4;
    }
    ctx->pc = 0x31B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0A4u;
        // 0x31b0a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31b0a4:
    ctx->pc = 0x31B0ACu;
}
