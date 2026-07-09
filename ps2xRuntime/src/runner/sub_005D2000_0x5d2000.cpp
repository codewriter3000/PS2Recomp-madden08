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

// Function: sub_005D2000
// Address: 0x5d2000 - 0x5d2118
void sub_005D2000_0x5d2000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D2000_0x5d2000");
#endif

    switch (ctx->pc) {
        case 0x5d201cu: goto label_5d201c;
        case 0x5d2030u: goto label_5d2030;
        case 0x5d2040u: goto label_5d2040;
        case 0x5d2048u: goto label_5d2048;
        case 0x5d2050u: goto label_5d2050;
        case 0x5d20a4u: goto label_5d20a4;
        case 0x5d20b0u: goto label_5d20b0;
        case 0x5d20dcu: goto label_5d20dc;
        case 0x5d20e4u: goto label_5d20e4;
        case 0x5d20ecu: goto label_5d20ec;
        case 0x5d20f4u: goto label_5d20f4;
        case 0x5d20fcu: goto label_5d20fc;
        default: break;
    }

    ctx->pc = 0x5d2000u;

    // 0x5d2000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d2000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d2004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d2004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d2008: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d2008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d200c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d200cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d2010: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5d2010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5d2014: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5D2014u;
    SET_GPR_U32(ctx, 31, 0x5D201Cu);
    ctx->pc = 0x5D2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2014u;
    // 0x5d2018: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5D2014u, 0x5D201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D201Cu;
label_5d201c:
    // 0x5d201c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5d201cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d2020: 0x14430037  bne         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x5D2020u;
    {
        const bool branch_taken_0x5d2020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2020u;
        // 0x5d2024: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2020) {
            ctx->pc = 0x5D2100u;
            goto label_5d2100;
        }
    }
    ctx->pc = 0x5D2028u;
    // 0x5d2028: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D2028u;
    SET_GPR_U32(ctx, 31, 0x5D2030u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D2028u, 0x5D2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2030u;
label_5d2030:
    // 0x5d2030: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d2030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2034: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d2034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2038: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D2038u;
    SET_GPR_U32(ctx, 31, 0x5D2040u);
    ctx->pc = 0x5D203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2038u;
    // 0x5d203c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D2038u, 0x5D2040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2040u;
label_5d2040:
    // 0x5d2040: 0xc147494  jal         func_51D250
    ctx->pc = 0x5D2040u;
    SET_GPR_U32(ctx, 31, 0x5D2048u);
    ctx->pc = 0x5D2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2040u;
    // 0x5d2044: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x5D2040u, 0x5D2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2048u;
label_5d2048:
    // 0x5d2048: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D2048u;
    SET_GPR_U32(ctx, 31, 0x5D2050u);
    ctx->pc = 0x5D204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2048u;
    // 0x5d204c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D2048u, 0x5D2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2050u;
label_5d2050:
    // 0x5d2050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d2050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2054: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5d2054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5d2058: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d2058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d205c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d205cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d2060: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d2060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d2064: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d2064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2068: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x5D2068u;
    {
        const bool branch_taken_0x5d2068 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2068u;
        // 0x5d206c: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2068) {
            ctx->pc = 0x5D20B8u;
            goto label_5d20b8;
        }
    }
    ctx->pc = 0x5D2070u;
    // 0x5d2070: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5d2070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d2074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d2074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d2078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d207c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5d207cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d2080: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d2080u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d2084: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d2084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d2088: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x5d2088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d208c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5d208cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d2090: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d2090u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d2094: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x5d2094u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5d2098: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x5d2098u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d209c: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x5D209Cu;
    SET_GPR_U32(ctx, 31, 0x5D20A4u);
    ctx->pc = 0x5D20A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D209Cu;
    // 0x5d20a0: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x5D209Cu, 0x5D20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20A4u;
label_5d20a4:
    // 0x5d20a4: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x5d20a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d20a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5D20A8u;
    SET_GPR_U32(ctx, 31, 0x5D20B0u);
    ctx->pc = 0x5D20ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D20A8u;
    // 0x5d20ac: 0x46006305  abs.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5D20A8u, 0x5D20B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20B0u;
label_5d20b0:
    // 0x5d20b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D20B0u;
    {
        const bool branch_taken_0x5d20b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D20B0u;
        // 0x5d20b4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d20b0) {
            ctx->pc = 0x5D20D4u;
            goto label_5d20d4;
        }
    }
    ctx->pc = 0x5D20B8u;
label_5d20b8:
    // 0x5d20b8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5d20b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d20bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d20bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d20c0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5d20c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5d20c4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5d20c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d20c8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5d20c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5d20cc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d20ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5d20d0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5d20d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_5d20d4:
    // 0x5d20d4: 0xc14769a  jal         func_51DA68
    ctx->pc = 0x5D20D4u;
    SET_GPR_U32(ctx, 31, 0x5D20DCu);
    ctx->pc = 0x5D20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D20D4u;
    // 0x5d20d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA68u, 0x5D20D4u, 0x5D20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20DCu;
label_5d20dc:
    // 0x5d20dc: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D20DCu;
    SET_GPR_U32(ctx, 31, 0x5D20E4u);
    ctx->pc = 0x5D20E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D20DCu;
    // 0x5d20e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D20DCu, 0x5D20E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20E4u;
label_5d20e4:
    // 0x5d20e4: 0xc153a56  jal         func_54E958
    ctx->pc = 0x5D20E4u;
    SET_GPR_U32(ctx, 31, 0x5D20ECu);
    ctx->pc = 0x5D20E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D20E4u;
    // 0x5d20e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54E958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E958u, 0x5D20E4u, 0x5D20ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20ECu;
label_5d20ec:
    // 0x5d20ec: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x5D20ECu;
    SET_GPR_U32(ctx, 31, 0x5D20F4u);
    ctx->pc = 0x5D20F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D20ECu;
    // 0x5d20f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x5D20ECu, 0x5D20F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20F4u;
label_5d20f4:
    // 0x5d20f4: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5D20F4u;
    SET_GPR_U32(ctx, 31, 0x5D20FCu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5D20F4u, 0x5D20FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D20FCu;
label_5d20fc:
    // 0x5d20fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d20fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5d2100:
    // 0x5d2100: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d2100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d2104: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d2104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d2108: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5d2108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d210c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D210Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D2110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D210Cu;
        // 0x5d2110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D210Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D2114u;
    // 0x5d2114: 0x0  nop
    ctx->pc = 0x5d2114u;
    // NOP
}
