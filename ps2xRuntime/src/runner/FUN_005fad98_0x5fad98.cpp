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

// Function: FUN_005fad98
// Address: 0x5fad98 - 0x5fb058
void FUN_005fad98_0x5fad98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fad98_0x5fad98");
#endif

    switch (ctx->pc) {
        case 0x5fadccu: goto label_5fadcc;
        case 0x5faddcu: goto label_5faddc;
        case 0x5fadecu: goto label_5fadec;
        case 0x5fadfcu: goto label_5fadfc;
        case 0x5fae10u: goto label_5fae10;
        case 0x5fae24u: goto label_5fae24;
        case 0x5fae30u: goto label_5fae30;
        case 0x5faeb0u: goto label_5faeb0;
        case 0x5faeccu: goto label_5faecc;
        case 0x5faf44u: goto label_5faf44;
        case 0x5faf50u: goto label_5faf50;
        case 0x5faf64u: goto label_5faf64;
        case 0x5faf70u: goto label_5faf70;
        case 0x5faf80u: goto label_5faf80;
        case 0x5faf8cu: goto label_5faf8c;
        case 0x5fafe8u: goto label_5fafe8;
        case 0x5faff0u: goto label_5faff0;
        case 0x5fb004u: goto label_5fb004;
        case 0x5fb01cu: goto label_5fb01c;
        case 0x5fb02cu: goto label_5fb02c;
        default: break;
    }

    ctx->pc = 0x5fad98u;

    // 0x5fad98: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x5fad98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x5fad9c: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x5fad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x5fada0: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x5fada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x5fada4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5fada4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fada8: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x5fada8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x5fadac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5fadacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fadb0: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x5fadb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x5fadb4: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x5fadb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x5fadb8: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x5fadb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x5fadbc: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x5fadbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x5fadc0: 0xffbf01a0  sd          $ra, 0x1A0($sp)
    ctx->pc = 0x5fadc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 31));
    // 0x5fadc4: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FADC4u;
    SET_GPR_U32(ctx, 31, 0x5FADCCu);
    ctx->pc = 0x5FADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FADC4u;
    // 0x5fadc8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FADC4u, 0x5FADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FADCCu;
label_5fadcc:
    // 0x5fadcc: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x5FADCCu;
    {
        const bool branch_taken_0x5fadcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FADCCu;
        // 0x5fadd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fadcc) {
            ctx->pc = 0x5FB02Cu;
            goto label_5fb02c;
        }
    }
    ctx->pc = 0x5FADD4u;
    // 0x5fadd4: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x5FADD4u;
    SET_GPR_U32(ctx, 31, 0x5FADDCu);
    ctx->pc = 0x5FADD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FADD4u;
    // 0x5fadd8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x5FADD4u, 0x5FADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FADDCu;
label_5faddc:
    // 0x5faddc: 0x10500094  beq         $v0, $s0, . + 4 + (0x94 << 2)
    ctx->pc = 0x5FADDCu;
    {
        const bool branch_taken_0x5faddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FADDCu;
        // 0x5fade0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faddc) {
            ctx->pc = 0x5FB030u;
            goto label_5fb030;
        }
    }
    ctx->pc = 0x5FADE4u;
    // 0x5fade4: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x5FADE4u;
    SET_GPR_U32(ctx, 31, 0x5FADECu);
    ctx->pc = 0x5FADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FADE4u;
    // 0x5fade8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x5FADE4u, 0x5FADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FADECu;
label_5fadec:
    // 0x5fadec: 0x10500090  beq         $v0, $s0, . + 4 + (0x90 << 2)
    ctx->pc = 0x5FADECu;
    {
        const bool branch_taken_0x5fadec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FADF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FADECu;
        // 0x5fadf0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fadec) {
            ctx->pc = 0x5FB030u;
            goto label_5fb030;
        }
    }
    ctx->pc = 0x5FADF4u;
    // 0x5fadf4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FADF4u;
    SET_GPR_U32(ctx, 31, 0x5FADFCu);
    ctx->pc = 0x5FADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FADF4u;
    // 0x5fadf8: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FADF4u, 0x5FADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FADFCu;
label_5fadfc:
    // 0x5fadfc: 0x27b00190  addiu       $s0, $sp, 0x190
    ctx->pc = 0x5fadfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x5fae00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5fae00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fae04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5fae04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fae08: 0xc184082  jal         func_610208
    ctx->pc = 0x5FAE08u;
    SET_GPR_U32(ctx, 31, 0x5FAE10u);
    ctx->pc = 0x5FAE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAE08u;
    // 0x5fae0c: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x5FAE08u, 0x5FAE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAE10u;
label_5fae10:
    // 0x5fae10: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x5fae10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fae14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fae14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fae18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5fae18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fae1c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FAE1Cu;
    SET_GPR_U32(ctx, 31, 0x5FAE24u);
    ctx->pc = 0x5FAE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAE1Cu;
    // 0x5fae20: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FAE1Cu, 0x5FAE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAE24u;
label_5fae24:
    // 0x5fae24: 0xc7ac0194  lwc1        $f12, 0x194($sp)
    ctx->pc = 0x5fae24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 404)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fae28: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAE28u;
    SET_GPR_U32(ctx, 31, 0x5FAE30u);
    ctx->pc = 0x5FAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAE28u;
    // 0x5fae2c: 0xc7ad0190  lwc1        $f13, 0x190($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAE28u, 0x5FAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAE30u;
label_5fae30:
    // 0x5fae30: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x5fae30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5fae34: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5fae34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5fae38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5fae38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5fae3c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5fae3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5fae40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fae40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fae44: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x5fae44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5fae48: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5fae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5fae4c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5fae4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5fae50: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5FAE50u;
    {
        const bool branch_taken_0x5fae50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fae50) {
            ctx->pc = 0x5FAE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FAE50u;
            // 0x5fae54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAE58u;
            goto label_5fae58;
        }
    }
    ctx->pc = 0x5FAE58u;
label_5fae58:
    // 0x5fae58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5fae58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fae5c: 0x0  nop
    ctx->pc = 0x5fae5cu;
    // NOP
    // 0x5fae60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5fae60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5fae64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5fae64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5fae68: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5fae68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5fae6c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x5fae6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x5fae70: 0x204001a  div         $zero, $s0, $a0
    ctx->pc = 0x5fae70u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5fae74: 0x1810  mfhi        $v1
    ctx->pc = 0x5fae74u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x5fae78: 0x28620017  slti        $v0, $v1, 0x17
    ctx->pc = 0x5fae78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x5fae7c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FAE7Cu;
    {
        const bool branch_taken_0x5fae7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fae7c) {
            ctx->pc = 0x5FAE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FAE7Cu;
            // 0x5fae80: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAE8Cu;
            goto label_5fae8c;
        }
    }
    ctx->pc = 0x5FAE84u;
    // 0x5fae84: 0x2602002d  addiu       $v0, $s0, 0x2D
    ctx->pc = 0x5fae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
    // 0x5fae88: 0x438023  subu        $s0, $v0, $v1
    ctx->pc = 0x5fae88u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_5fae8c:
    // 0x5fae8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5fae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5fae90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5fae90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5fae94: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5fae94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5fae98: 0x24030168  addiu       $v1, $zero, 0x168
    ctx->pc = 0x5fae98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5fae9c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5fae9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5faea0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5faea0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faea4: 0x2a020169  slti        $v0, $s0, 0x169
    ctx->pc = 0x5faea4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)361) ? 1 : 0);
    // 0x5faea8: 0xc127a24  jal         func_49E890
    ctx->pc = 0x5FAEA8u;
    SET_GPR_U32(ctx, 31, 0x5FAEB0u);
    ctx->pc = 0x5FAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAEA8u;
    // 0x5faeac: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x5FAEA8u, 0x5FAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAEB0u;
label_5faeb0:
    // 0x5faeb0: 0x27a40160  addiu       $a0, $sp, 0x160
    ctx->pc = 0x5faeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x5faeb4: 0x240200a1  addiu       $v0, $zero, 0xA1
    ctx->pc = 0x5faeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x5faeb8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5faeb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faebc: 0xa7a20150  sh          $v0, 0x150($sp)
    ctx->pc = 0x5faebcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x5faec0: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x5faec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x5faec4: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x5FAEC4u;
    SET_GPR_U32(ctx, 31, 0x5FAECCu);
    ctx->pc = 0x5FAEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAEC4u;
    // 0x5faec8: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x5FAEC4u, 0x5FAECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAECCu;
label_5faecc:
    // 0x5faecc: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x5faeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5faed0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5faed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5faed4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5faed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5faed8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5faed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5faedc: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x5faedcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5faee0: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x5faee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x5faee4: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x5faee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x5faee8: 0xe7a00164  swc1        $f0, 0x164($sp)
    ctx->pc = 0x5faee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x5faeec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5FAEECu;
    {
        const bool branch_taken_0x5faeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5faeec) {
            ctx->pc = 0x5FAEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FAEECu;
            // 0x5faef0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FAEF4u;
            goto label_5faef4;
        }
    }
    ctx->pc = 0x5FAEF4u;
label_5faef4:
    // 0x5faef4: 0x2012  mflo        $a0
    ctx->pc = 0x5faef4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x5faef8: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x5faef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5faefc: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5FAEFCu;
    {
        const bool branch_taken_0x5faefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAEFCu;
        // 0x5faf00: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faefc) {
            ctx->pc = 0x5FAFD4u;
            goto label_5fafd4;
        }
    }
    ctx->pc = 0x5FAF04u;
    // 0x5faf04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5faf04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5faf08: 0x2442f770  addiu       $v0, $v0, -0x890
    ctx->pc = 0x5faf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965104));
    // 0x5faf0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5faf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5faf10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5faf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5faf14: 0x800008  jr          $a0
    ctx->pc = 0x5FAF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5FAF1Cu: goto label_5faf1c;
            case 0x5FAF24u: goto label_5faf24;
            case 0x5FAF2Cu: goto label_5faf2c;
            case 0x5FAFB4u: goto label_5fafb4;
            case 0x5FAFBCu: goto label_5fafbc;
            case 0x5FAFC4u: goto label_5fafc4;
            case 0x5FAFCCu: goto label_5fafcc;
            case 0x5FAFD4u: goto label_5fafd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FAF14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5FAF1Cu;
label_5faf1c:
    // 0x5faf1c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5FAF1Cu;
    {
        const bool branch_taken_0x5faf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAF1Cu;
        // 0x5faf20: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faf1c) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAF24u;
label_5faf24:
    // 0x5faf24: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5FAF24u;
    {
        const bool branch_taken_0x5faf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAF24u;
        // 0x5faf28: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5faf24) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAF2Cu;
label_5faf2c:
    // 0x5faf2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5faf2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5faf30: 0x0  nop
    ctx->pc = 0x5faf30u;
    // NOP
    // 0x5faf34: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5faf34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5faf38: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5faf38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5faf3c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5FAF3Cu;
    SET_GPR_U32(ctx, 31, 0x5FAF44u);
    ctx->pc = 0x5FAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF3Cu;
    // 0x5faf40: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5FAF3Cu, 0x5FAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF44u;
label_5faf44:
    // 0x5faf44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5faf44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faf48: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5FAF48u;
    SET_GPR_U32(ctx, 31, 0x5FAF50u);
    ctx->pc = 0x5FAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF48u;
    // 0x5faf4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5FAF48u, 0x5FAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF50u;
label_5faf50:
    // 0x5faf50: 0x27b00180  addiu       $s0, $sp, 0x180
    ctx->pc = 0x5faf50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x5faf54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5faf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faf58: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5faf58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faf5c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FAF5Cu;
    SET_GPR_U32(ctx, 31, 0x5FAF64u);
    ctx->pc = 0x5FAF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF5Cu;
    // 0x5faf60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FAF5Cu, 0x5FAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF64u;
label_5faf64:
    // 0x5faf64: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5faf64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5faf68: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAF68u;
    SET_GPR_U32(ctx, 31, 0x5FAF70u);
    ctx->pc = 0x5FAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF68u;
    // 0x5faf6c: 0xc7ad0180  lwc1        $f13, 0x180($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAF68u, 0x5FAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF70u;
label_5faf70:
    // 0x5faf70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5faf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faf74: 0x8e4601c8  lw          $a2, 0x1C8($s2)
    ctx->pc = 0x5faf74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x5faf78: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5FAF78u;
    SET_GPR_U32(ctx, 31, 0x5FAF80u);
    ctx->pc = 0x5FAF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF78u;
    // 0x5faf7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5FAF78u, 0x5FAF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF80u;
label_5faf80:
    // 0x5faf80: 0xc7ac0184  lwc1        $f12, 0x184($sp)
    ctx->pc = 0x5faf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 388)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5faf84: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FAF84u;
    SET_GPR_U32(ctx, 31, 0x5FAF8Cu);
    ctx->pc = 0x5FAF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAF84u;
    // 0x5faf88: 0xc7ad0180  lwc1        $f13, 0x180($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FAF84u, 0x5FAF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAF8Cu;
label_5faf8c:
    // 0x5faf8c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5faf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5faf90: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x5faf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x5faf94: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5faf94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5faf98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5faf98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5faf9c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5faf9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5fafa0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fafa0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fafa4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FAFA4u;
    {
        const bool branch_taken_0x5fafa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFA4u;
        // 0x5fafa8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafa4) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFACu;
    // 0x5fafac: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5FAFACu;
    {
        const bool branch_taken_0x5fafac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFACu;
        // 0x5fafb0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafac) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFB4u;
label_5fafb4:
    // 0x5fafb4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FAFB4u;
    {
        const bool branch_taken_0x5fafb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFB4u;
        // 0x5fafb8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafb4) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFBCu;
label_5fafbc:
    // 0x5fafbc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FAFBCu;
    {
        const bool branch_taken_0x5fafbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFBCu;
        // 0x5fafc0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafbc) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFC4u;
label_5fafc4:
    // 0x5fafc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5FAFC4u;
    {
        const bool branch_taken_0x5fafc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFC4u;
        // 0x5fafc8: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafc4) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFCCu;
label_5fafcc:
    // 0x5fafcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5FAFCCu;
    {
        const bool branch_taken_0x5fafcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FAFCCu;
        // 0x5fafd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fafcc) {
            ctx->pc = 0x5FAFD8u;
            goto label_5fafd8;
        }
    }
    ctx->pc = 0x5FAFD4u;
label_5fafd4:
    // 0x5fafd4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5fafd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5fafd8:
    // 0x5fafd8: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x5fafd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x5fafdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5fafdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fafe0: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x5FAFE0u;
    SET_GPR_U32(ctx, 31, 0x5FAFE8u);
    ctx->pc = 0x5FAFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAFE0u;
    // 0x5fafe4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x5FAFE0u, 0x5FAFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAFE8u;
label_5fafe8:
    // 0x5fafe8: 0xc127aae  jal         func_49EAB8
    ctx->pc = 0x5FAFE8u;
    SET_GPR_U32(ctx, 31, 0x5FAFF0u);
    ctx->pc = 0x49EAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EAB8u, 0x5FAFE8u, 0x5FAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FAFF0u;
label_5faff0:
    // 0x5faff0: 0xc7a10164  lwc1        $f1, 0x164($sp)
    ctx->pc = 0x5faff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5faff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5faff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5faff8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5faff8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5faffc: 0xc12795e  jal         func_49E578
    ctx->pc = 0x5FAFFCu;
    SET_GPR_U32(ctx, 31, 0x5FB004u);
    ctx->pc = 0x5FB000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FAFFCu;
    // 0x5fb000: 0xe7a1014c  swc1        $f1, 0x14C($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 332), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E578u, 0x5FAFFCu, 0x5FB004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB004u;
label_5fb004:
    // 0x5fb004: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FB004u;
    {
        const bool branch_taken_0x5fb004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB004u;
        // 0x5fb008: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fb004) {
            ctx->pc = 0x5FB02Cu;
            goto label_5fb02c;
        }
    }
    ctx->pc = 0x5FB00Cu;
    // 0x5fb00c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5fb00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb010: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5fb010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5fb014: 0xc181632  jal         func_6058C8
    ctx->pc = 0x5FB014u;
    SET_GPR_U32(ctx, 31, 0x5FB01Cu);
    ctx->pc = 0x5FB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB014u;
    // 0x5fb018: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x5FB014u, 0x5FB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB01Cu;
label_5fb01c:
    // 0x5fb01c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5fb01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb020: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5fb020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fb024: 0xc18168a  jal         func_605A28
    ctx->pc = 0x5FB024u;
    SET_GPR_U32(ctx, 31, 0x5FB02Cu);
    ctx->pc = 0x5FB028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FB024u;
    // 0x5fb028: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x5FB024u, 0x5FB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FB02Cu;
label_5fb02c:
    // 0x5fb02c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x5fb02cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5fb030:
    // 0x5fb030: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x5fb030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x5fb034: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x5fb034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x5fb038: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x5fb038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x5fb03c: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x5fb03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x5fb040: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x5fb040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x5fb044: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x5fb044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x5fb048: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x5fb048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x5fb04c: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    ctx->pc = 0x5fb04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x5fb050: 0x3e00008  jr          $ra
    ctx->pc = 0x5FB050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FB054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FB050u;
        // 0x5fb054: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FB050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FB058u;
}
