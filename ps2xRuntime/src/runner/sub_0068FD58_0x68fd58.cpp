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

// Function: sub_0068FD58
// Address: 0x68fd58 - 0x6900a0
void sub_0068FD58_0x68fd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068FD58_0x68fd58");
#endif

    switch (ctx->pc) {
        case 0x68fdb8u: goto label_68fdb8;
        case 0x68fdc8u: goto label_68fdc8;
        case 0x68fdd8u: goto label_68fdd8;
        case 0x68fe08u: goto label_68fe08;
        case 0x68fe2cu: goto label_68fe2c;
        case 0x68fe3cu: goto label_68fe3c;
        case 0x68fe4cu: goto label_68fe4c;
        case 0x68fe78u: goto label_68fe78;
        case 0x68fe8cu: goto label_68fe8c;
        case 0x68fec4u: goto label_68fec4;
        case 0x68fed4u: goto label_68fed4;
        case 0x68fee8u: goto label_68fee8;
        case 0x68fef4u: goto label_68fef4;
        case 0x68ff40u: goto label_68ff40;
        case 0x68ff48u: goto label_68ff48;
        case 0x68ff54u: goto label_68ff54;
        case 0x68ff74u: goto label_68ff74;
        case 0x68ff9cu: goto label_68ff9c;
        case 0x68ffb4u: goto label_68ffb4;
        case 0x68ffbcu: goto label_68ffbc;
        case 0x68fffcu: goto label_68fffc;
        case 0x690020u: goto label_690020;
        case 0x690028u: goto label_690028;
        case 0x690044u: goto label_690044;
        case 0x690050u: goto label_690050;
        case 0x690070u: goto label_690070;
        default: break;
    }

    ctx->pc = 0x68fd58u;

    // 0x68fd58: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x68fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x68fd5c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68fd5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68fd60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68fd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68fd64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68fd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68fd68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68fd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68fd6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x68fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68fd70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68fd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68fd74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68fd74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68fd78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68fd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68fd7c: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x68fd7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x68fd80: 0x106000bd  beqz        $v1, . + 4 + (0xBD << 2)
    ctx->pc = 0x68FD80u;
    {
        const bool branch_taken_0x68fd80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FD80u;
        // 0x68fd84: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fd80) {
            ctx->pc = 0x690078u;
            goto label_690078;
        }
    }
    ctx->pc = 0x68FD88u;
    // 0x68fd88: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x68fd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x68fd8c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x68fd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x68fd90: 0x2442d460  addiu       $v0, $v0, -0x2BA0
    ctx->pc = 0x68fd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956128));
    // 0x68fd94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68fd98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68fd9c: 0x800008  jr          $a0
    ctx->pc = 0x68FD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x68FDA4u: goto label_68fda4;
            case 0x68FDB0u: goto label_68fdb0;
            case 0x68FDC0u: goto label_68fdc0;
            case 0x68FDD0u: goto label_68fdd0;
            case 0x68FDE0u: goto label_68fde0;
            case 0x68FE34u: goto label_68fe34;
            case 0x68FE44u: goto label_68fe44;
            case 0x68FE70u: goto label_68fe70;
            case 0x68FECCu: goto label_68fecc;
            case 0x68FF1Cu: goto label_68ff1c;
            case 0x68FF94u: goto label_68ff94;
            case 0x68FFACu: goto label_68ffac;
            case 0x69003Cu: goto label_69003c;
            case 0x69005Cu: goto label_69005c;
            case 0x690068u: goto label_690068;
            case 0x690080u: goto label_690080;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68FD9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x68FDA4u;
label_68fda4:
    // 0x68fda4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68fda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68fda8: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x68FDA8u;
    {
        const bool branch_taken_0x68fda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FDA8u;
        // 0x68fdac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fda8) {
            ctx->pc = 0x690084u;
            goto label_690084;
        }
    }
    ctx->pc = 0x68FDB0u;
label_68fdb0:
    // 0x68fdb0: 0xc1a3f36  jal         func_68FCD8
    ctx->pc = 0x68FDB0u;
    SET_GPR_U32(ctx, 31, 0x68FDB8u);
    ctx->pc = 0x68FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FCD8u, 0x68FDB0u, 0x68FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FDB8u;
label_68fdb8:
    // 0x68fdb8: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x68FDB8u;
    {
        const bool branch_taken_0x68fdb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FDB8u;
        // 0x68fdbc: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fdb8) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FDC0u;
label_68fdc0:
    // 0x68fdc0: 0xc1a3f48  jal         func_68FD20
    ctx->pc = 0x68FDC0u;
    SET_GPR_U32(ctx, 31, 0x68FDC8u);
    ctx->pc = 0x68FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68FD20u, 0x68FDC0u, 0x68FDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FDC8u;
label_68fdc8:
    // 0x68fdc8: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x68FDC8u;
    {
        const bool branch_taken_0x68fdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FDC8u;
        // 0x68fdcc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fdc8) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FDD0u;
label_68fdd0:
    // 0x68fdd0: 0xc1a052c  jal         func_6814B0
    ctx->pc = 0x68FDD0u;
    SET_GPR_U32(ctx, 31, 0x68FDD8u);
    ctx->pc = 0x6814B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814B0u, 0x68FDD0u, 0x68FDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FDD8u;
label_68fdd8:
    // 0x68fdd8: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x68FDD8u;
    {
        const bool branch_taken_0x68fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FDD8u;
        // 0x68fddc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fdd8) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FDE0u;
label_68fde0:
    // 0x68fde0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x68fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x68fde4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x68fde4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68fde8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68FDE8u;
    {
        const bool branch_taken_0x68fde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FDE8u;
        // 0x68fdec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fde8) {
            ctx->pc = 0x68FDF8u;
            goto label_68fdf8;
        }
    }
    ctx->pc = 0x68FDF0u;
    // 0x68fdf0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x68fdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x68fdf4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x68fdf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_68fdf8:
    // 0x68fdf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x68FDF8u;
    {
        const bool branch_taken_0x68fdf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68fdf8) {
            ctx->pc = 0x68FE24u;
            goto label_68fe24;
        }
    }
    ctx->pc = 0x68FE00u;
    // 0x68fe00: 0xc1a0402  jal         func_681008
    ctx->pc = 0x68FE00u;
    SET_GPR_U32(ctx, 31, 0x68FE08u);
    ctx->pc = 0x681008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681008u, 0x68FE00u, 0x68FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE08u;
label_68fe08:
    // 0x68fe08: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x68fe08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x68fe0c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x68fe0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x68fe10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x68fe10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68fe14: 0x0  nop
    ctx->pc = 0x68fe14u;
    // NOP
    // 0x68fe18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x68fe18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x68fe1c: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x68FE1Cu;
    {
        const bool branch_taken_0x68fe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FE1Cu;
        // 0x68fe20: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fe1c) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FE24u;
label_68fe24:
    // 0x68fe24: 0xc1a03fe  jal         func_680FF8
    ctx->pc = 0x68FE24u;
    SET_GPR_U32(ctx, 31, 0x68FE2Cu);
    ctx->pc = 0x680FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680FF8u, 0x68FE24u, 0x68FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE2Cu;
label_68fe2c:
    // 0x68fe2c: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x68FE2Cu;
    {
        const bool branch_taken_0x68fe2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FE2Cu;
        // 0x68fe30: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fe2c) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FE34u;
label_68fe34:
    // 0x68fe34: 0xc1a0824  jal         func_682090
    ctx->pc = 0x68FE34u;
    SET_GPR_U32(ctx, 31, 0x68FE3Cu);
    ctx->pc = 0x682090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682090u, 0x68FE34u, 0x68FE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE3Cu;
label_68fe3c:
    // 0x68fe3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68FE3Cu;
    {
        const bool branch_taken_0x68fe3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68fe3c) {
            ctx->pc = 0x68FE4Cu;
            goto label_68fe4c;
        }
    }
    ctx->pc = 0x68FE44u;
label_68fe44:
    // 0x68fe44: 0xc1a0828  jal         func_6820A0
    ctx->pc = 0x68FE44u;
    SET_GPR_U32(ctx, 31, 0x68FE4Cu);
    ctx->pc = 0x6820A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820A0u, 0x68FE44u, 0x68FE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE4Cu;
label_68fe4c:
    // 0x68fe4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x68fe4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68fe50: 0x0  nop
    ctx->pc = 0x68fe50u;
    // NOP
    // 0x68fe54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x68fe54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x68fe58: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x68fe58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x68fe5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x68fe5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68fe60: 0x0  nop
    ctx->pc = 0x68fe60u;
    // NOP
    // 0x68fe64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x68fe64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x68fe68: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x68FE68u;
    {
        const bool branch_taken_0x68fe68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FE68u;
        // 0x68fe6c: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fe68) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FE70u;
label_68fe70:
    // 0x68fe70: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68FE70u;
    SET_GPR_U32(ctx, 31, 0x68FE78u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68FE70u, 0x68FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE78u;
label_68fe78:
    // 0x68fe78: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x68fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x68fe7c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x68fe7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x68fe80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68fe80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x68fe84: 0xc187908  jal         func_61E420
    ctx->pc = 0x68FE84u;
    SET_GPR_U32(ctx, 31, 0x68FE8Cu);
    ctx->pc = 0x68FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FE84u;
    // 0x68fe88: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x68FE84u, 0x68FE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FE8Cu;
label_68fe8c:
    // 0x68fe8c: 0x84430bac  lh          $v1, 0xBAC($v0)
    ctx->pc = 0x68fe8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2988)));
    // 0x68fe90: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x68fe90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x68fe94: 0x240201fe  addiu       $v0, $zero, 0x1FE
    ctx->pc = 0x68fe94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
    // 0x68fe98: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x68fe98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x68fe9c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x68fe9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x68fea0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68FEA0u;
    {
        const bool branch_taken_0x68fea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68fea0) {
            ctx->pc = 0x68FEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68FEA0u;
            // 0x68fea4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68FEA8u;
            goto label_68fea8;
        }
    }
    ctx->pc = 0x68FEA8u;
label_68fea8:
    // 0x68fea8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68feac: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x68feacu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x68feb0: 0x1812  mflo        $v1
    ctx->pc = 0x68feb0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x68feb4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x68feb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x68feb8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x68feb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x68febc: 0xc1a04bc  jal         func_6812F0
    ctx->pc = 0x68FEBCu;
    SET_GPR_U32(ctx, 31, 0x68FEC4u);
    ctx->pc = 0x68FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FEBCu;
    // 0x68fec0: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812F0u, 0x68FEBCu, 0x68FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FEC4u;
label_68fec4:
    // 0x68fec4: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x68FEC4u;
    {
        const bool branch_taken_0x68fec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FEC4u;
        // 0x68fec8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fec4) {
            ctx->pc = 0x690084u;
            goto label_690084;
        }
    }
    ctx->pc = 0x68FECCu;
label_68fecc:
    // 0x68fecc: 0xc187908  jal         func_61E420
    ctx->pc = 0x68FECCu;
    SET_GPR_U32(ctx, 31, 0x68FED4u);
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x68FECCu, 0x68FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FED4u;
label_68fed4:
    // 0x68fed4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68fed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68fed8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x68FED8u;
    {
        const bool branch_taken_0x68fed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FED8u;
        // 0x68fedc: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68fed8) {
            ctx->pc = 0x68FF14u;
            goto label_68ff14;
        }
    }
    ctx->pc = 0x68FEE0u;
    // 0x68fee0: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x68FEE0u;
    SET_GPR_U32(ctx, 31, 0x68FEE8u);
    ctx->pc = 0x68FEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FEE0u;
    // 0x68fee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x68FEE0u, 0x68FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FEE8u;
label_68fee8:
    // 0x68fee8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68fee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68feec: 0xc1879ac  jal         func_61E6B0
    ctx->pc = 0x68FEECu;
    SET_GPR_U32(ctx, 31, 0x68FEF4u);
    ctx->pc = 0x68FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FEECu;
    // 0x68fef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E6B0u, 0x68FEECu, 0x68FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FEF4u;
label_68fef4:
    // 0x68fef4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x68fef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x68fef8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x68fef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x68fefc: 0x0  nop
    ctx->pc = 0x68fefcu;
    // NOP
    // 0x68ff00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x68ff00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x68ff04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x68ff04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x68ff08: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x68ff08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x68ff0c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x68FF0Cu;
    {
        const bool branch_taken_0x68ff0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FF0Cu;
        // 0x68ff10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ff0c) {
            ctx->pc = 0x690084u;
            goto label_690084;
        }
    }
    ctx->pc = 0x68FF14u;
label_68ff14:
    // 0x68ff14: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x68FF14u;
    {
        const bool branch_taken_0x68ff14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FF14u;
        // 0x68ff18: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ff14) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FF1Cu;
label_68ff1c:
    // 0x68ff1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x68ff1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x68ff20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x68ff20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68ff24: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x68ff24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x68ff28: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x68ff28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x68ff2c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x68ff2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x68ff30: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x68ff30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x68ff34: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x68ff34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x68ff38: 0xc1a04a8  jal         func_6812A0
    ctx->pc = 0x68FF38u;
    SET_GPR_U32(ctx, 31, 0x68FF40u);
    ctx->pc = 0x68FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FF38u;
    // 0x68ff3c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6812A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6812A0u, 0x68FF38u, 0x68FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FF40u;
label_68ff40:
    // 0x68ff40: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x68FF40u;
    SET_GPR_U32(ctx, 31, 0x68FF48u);
    ctx->pc = 0x68FF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FF40u;
    // 0x68ff44: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x68FF40u, 0x68FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FF48u;
label_68ff48:
    // 0x68ff48: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x68ff48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x68ff4c: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x68FF4Cu;
    SET_GPR_U32(ctx, 31, 0x68FF54u);
    ctx->pc = 0x68FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FF4Cu;
    // 0x68ff50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x68FF4Cu, 0x68FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FF54u;
label_68ff54:
    // 0x68ff54: 0x3c014238  lui         $at, 0x4238
    ctx->pc = 0x68ff54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16952 << 16));
    // 0x68ff58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x68ff58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x68ff5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x68ff5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ff60: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x68ff60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
    // 0x68ff64: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x68ff64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x68ff68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68ff68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ff6c: 0xc1879cc  jal         func_61E730
    ctx->pc = 0x68FF6Cu;
    SET_GPR_U32(ctx, 31, 0x68FF74u);
    ctx->pc = 0x68FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FF6Cu;
    // 0x68ff70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E730u, 0x68FF6Cu, 0x68FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FF74u;
label_68ff74:
    // 0x68ff74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x68ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x68ff78: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x68ff78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x68ff7c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x68ff7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x68ff80: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x68ff80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68ff84: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x68ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x68ff88: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x68ff88u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x68ff8c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x68FF8Cu;
    {
        const bool branch_taken_0x68ff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FF8Cu;
        // 0x68ff90: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ff8c) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FF94u;
label_68ff94:
    // 0x68ff94: 0xc187750  jal         func_61DD40
    ctx->pc = 0x68FF94u;
    SET_GPR_U32(ctx, 31, 0x68FF9Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x68FF94u, 0x68FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FF9Cu;
label_68ff9c:
    // 0x68ff9c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x68ff9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x68ffa0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68ffa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x68ffa4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x68FFA4u;
    {
        const bool branch_taken_0x68ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68FFA4u;
        // 0x68ffa8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68ffa4) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x68FFACu;
label_68ffac:
    // 0x68ffac: 0xc1a07fe  jal         func_681FF8
    ctx->pc = 0x68FFACu;
    SET_GPR_U32(ctx, 31, 0x68FFB4u);
    ctx->pc = 0x681FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681FF8u, 0x68FFACu, 0x68FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FFB4u;
label_68ffb4:
    // 0x68ffb4: 0xc1a03fe  jal         func_680FF8
    ctx->pc = 0x68FFB4u;
    SET_GPR_U32(ctx, 31, 0x68FFBCu);
    ctx->pc = 0x68FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FFB4u;
    // 0x68ffb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680FF8u, 0x68FFB4u, 0x68FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FFBCu;
label_68ffbc:
    // 0x68ffbc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x68ffbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68ffc0: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x68ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x68ffc4: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x68ffc4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x68ffc8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x68ffc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x68ffcc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x68ffccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x68ffd0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x68FFD0u;
    {
        const bool branch_taken_0x68ffd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x68ffd0) {
            ctx->pc = 0x68FFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68FFD0u;
            // 0x68ffd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68FFD8u;
            goto label_68ffd8;
        }
    }
    ctx->pc = 0x68FFD8u;
label_68ffd8:
    // 0x68ffd8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x68ffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68ffdc: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x68ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x68ffe0: 0x2012  mflo        $a0
    ctx->pc = 0x68ffe0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x68ffe4: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x68ffe4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x68ffe8: 0x1012  mflo        $v0
    ctx->pc = 0x68ffe8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x68ffec: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x68ffecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x68fff0: 0x2a030006  slti        $v1, $s0, 0x6
    ctx->pc = 0x68fff0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x68fff4: 0xc1a082c  jal         func_6820B0
    ctx->pc = 0x68FFF4u;
    SET_GPR_U32(ctx, 31, 0x68FFFCu);
    ctx->pc = 0x68FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68FFF4u;
    // 0x68fff8: 0xa3800a  movz        $s0, $a1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6820B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820B0u, 0x68FFF4u, 0x68FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68FFFCu;
label_68fffc:
    // 0x68fffc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68fffcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x690000: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x690000u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x690004: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x690004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x690008: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x690008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x69000c: 0x2442b820  addiu       $v0, $v0, -0x47E0
    ctx->pc = 0x69000cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948896));
    // 0x690010: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x690010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x690014: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x690014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x690018: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x690018u;
    SET_GPR_U32(ctx, 31, 0x690020u);
    ctx->pc = 0x69001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690018u;
    // 0x69001c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x690018u, 0x690020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690020u;
label_690020:
    // 0x690020: 0xc187750  jal         func_61DD40
    ctx->pc = 0x690020u;
    SET_GPR_U32(ctx, 31, 0x690028u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x690020u, 0x690028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690028u;
label_690028:
    // 0x690028: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x690028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x69002c: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x69002Cu;
    {
        const bool branch_taken_0x69002c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x69002c) {
            ctx->pc = 0x690030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69002Cu;
            // 0x690030: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x690034u;
    // 0x690034: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x690034u;
    {
        const bool branch_taken_0x690034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690034u;
        // 0x690038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690034) {
            ctx->pc = 0x690084u;
            goto label_690084;
        }
    }
    ctx->pc = 0x69003Cu;
label_69003c:
    // 0x69003c: 0xc1a081e  jal         func_682078
    ctx->pc = 0x69003Cu;
    SET_GPR_U32(ctx, 31, 0x690044u);
    ctx->pc = 0x682078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682078u, 0x69003Cu, 0x690044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690044u;
label_690044:
    // 0x690044: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x690044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x690048: 0xc1a0518  jal         func_681460
    ctx->pc = 0x690048u;
    SET_GPR_U32(ctx, 31, 0x690050u);
    ctx->pc = 0x69004Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690048u;
    // 0x69004c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681460u, 0x690048u, 0x690050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690050u;
label_690050:
    // 0x690050: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x690050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x690054: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x690054u;
    {
        const bool branch_taken_0x690054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690054u;
        // 0x690058: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690054) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x69005Cu;
label_69005c:
    // 0x69005c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69005cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x690060: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x690060u;
    {
        const bool branch_taken_0x690060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690060u;
        // 0x690064: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690060) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x690068u;
label_690068:
    // 0x690068: 0xc1a081e  jal         func_682078
    ctx->pc = 0x690068u;
    SET_GPR_U32(ctx, 31, 0x690070u);
    ctx->pc = 0x682078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682078u, 0x690068u, 0x690070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690070u;
label_690070:
    // 0x690070: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x690070u;
    {
        const bool branch_taken_0x690070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690070u;
        // 0x690074: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690070) {
            ctx->pc = 0x690080u;
            goto label_690080;
        }
    }
    ctx->pc = 0x690078u;
label_690078:
    // 0x690078: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x690078u;
    {
        const bool branch_taken_0x690078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690078u;
        // 0x69007c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690078) {
            ctx->pc = 0x690084u;
            goto label_690084;
        }
    }
    ctx->pc = 0x690080u;
label_690080:
    // 0x690080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x690080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_690084:
    // 0x690084: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x690084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x690088: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x690088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69008c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x69008cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x690090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x690090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x690094: 0x3e00008  jr          $ra
    ctx->pc = 0x690094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690094u;
        // 0x690098: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69009Cu;
    // 0x69009c: 0x0  nop
    ctx->pc = 0x69009cu;
    // NOP
}
