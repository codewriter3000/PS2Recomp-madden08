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

// Function: sub_00535040
// Address: 0x535040 - 0x535268
void sub_00535040_0x535040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00535040_0x535040");
#endif

    switch (ctx->pc) {
        case 0x535078u: goto label_535078;
        case 0x5350bcu: goto label_5350bc;
        case 0x5350d8u: goto label_5350d8;
        case 0x5350ecu: goto label_5350ec;
        case 0x53511cu: goto label_53511c;
        case 0x53514cu: goto label_53514c;
        case 0x53517cu: goto label_53517c;
        case 0x5351a8u: goto label_5351a8;
        case 0x5351d8u: goto label_5351d8;
        case 0x535210u: goto label_535210;
        case 0x535248u: goto label_535248;
        default: break;
    }

    ctx->pc = 0x535040u;

    // 0x535040: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x535040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x535044: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x535044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x535048: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x535048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x53504c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x53504cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535050: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x535050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x535054: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x535054u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535058: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x535058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x53505c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x53505cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x535060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x535064: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x535064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x535068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53506c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53506cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535070: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x535070u;
    SET_GPR_U32(ctx, 31, 0x535078u);
    ctx->pc = 0x535074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535070u;
    // 0x535074: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x535070u, 0x535078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535078u;
label_535078:
    // 0x535078: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x535078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x53507c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53507cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x535080: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x535080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x535084: 0xae420140  sw          $v0, 0x140($s2)
    ctx->pc = 0x535084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 320), GPR_U32(ctx, 2));
    // 0x535088: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x535088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x53508c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x53508cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x535090: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x535090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535094: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x535094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x535098: 0x92620fc0  lbu         $v0, 0xFC0($s3)
    ctx->pc = 0x535098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4032)));
    // 0x53509c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x53509cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5350a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5350A0u;
    {
        const bool branch_taken_0x5350a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5350A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5350A0u;
        // 0x5350a4: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5350a0) {
            ctx->pc = 0x5350C4u;
            goto label_5350c4;
        }
    }
    ctx->pc = 0x5350A8u;
    // 0x5350a8: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x5350a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x5350ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5350acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5350b0: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x5350b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x5350b4: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x5350B4u;
    SET_GPR_U32(ctx, 31, 0x5350BCu);
    ctx->pc = 0x5350B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5350B4u;
    // 0x5350b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x5350B4u, 0x5350BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5350BCu;
label_5350bc:
    // 0x5350bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5350BCu;
    {
        const bool branch_taken_0x5350bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5350C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5350BCu;
        // 0x5350c0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5350bc) {
            ctx->pc = 0x5350DCu;
            goto label_5350dc;
        }
    }
    ctx->pc = 0x5350C4u;
label_5350c4:
    // 0x5350c4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5350c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5350c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5350c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5350cc: 0x2252821  addu        $a1, $s1, $a1
    ctx->pc = 0x5350ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x5350d0: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x5350D0u;
    SET_GPR_U32(ctx, 31, 0x5350D8u);
    ctx->pc = 0x5350D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5350D0u;
    // 0x5350d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x5350D0u, 0x5350D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5350D8u;
label_5350d8:
    // 0x5350d8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x5350d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
label_5350dc:
    // 0x5350dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5350dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5350e0: 0x2253023  subu        $a2, $s1, $a1
    ctx->pc = 0x5350e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x5350e4: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x5350E4u;
    SET_GPR_U32(ctx, 31, 0x5350ECu);
    ctx->pc = 0x5350E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5350E4u;
    // 0x5350e8: 0x2252821  addu        $a1, $s1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x5350E4u, 0x5350ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5350ECu;
label_5350ec:
    // 0x5350ec: 0x92620fbc  lbu         $v0, 0xFBC($s3)
    ctx->pc = 0x5350ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4028)));
    // 0x5350f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5350F0u;
    {
        const bool branch_taken_0x5350f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5350F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5350F0u;
        // 0x5350f4: 0x3c060027  lui         $a2, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5350f0) {
            ctx->pc = 0x53511Cu;
            goto label_53511c;
        }
    }
    ctx->pc = 0x5350F8u;
    // 0x5350f8: 0x8e620fb4  lw          $v0, 0xFB4($s3)
    ctx->pc = 0x5350f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4020)));
    // 0x5350fc: 0x3c05ffd8  lui         $a1, 0xFFD8
    ctx->pc = 0x5350fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65496 << 16));
    // 0x535100: 0x34a5e38f  ori         $a1, $a1, 0xE38F
    ctx->pc = 0x535100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)58255);
    // 0x535104: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x535104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x535108: 0x34c61c71  ori         $a2, $a2, 0x1C71
    ctx->pc = 0x535108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)7281);
    // 0x53510c: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x53510cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x535110: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x535110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x535114: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x535114u;
    SET_GPR_U32(ctx, 31, 0x53511Cu);
    ctx->pc = 0x535118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535114u;
    // 0x535118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x535114u, 0x53511Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53511Cu;
label_53511c:
    // 0x53511c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x53511cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535120: 0x3c01419d  lui         $at, 0x419D
    ctx->pc = 0x535120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16797 << 16));
    // 0x535124: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x535124u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x535128: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535128u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53512c: 0x0  nop
    ctx->pc = 0x53512cu;
    // NOP
    // 0x535130: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x535130u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535134: 0x0  nop
    ctx->pc = 0x535134u;
    // NOP
    // 0x535138: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x535138u;
    {
        const bool branch_taken_0x535138 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535138u;
        // 0x53513c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535138) {
            ctx->pc = 0x535150u;
            goto label_535150;
        }
    }
    ctx->pc = 0x535140u;
    // 0x535140: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x535140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x535144: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x535144u;
    SET_GPR_U32(ctx, 31, 0x53514Cu);
    ctx->pc = 0x535148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535144u;
    // 0x535148: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x535144u, 0x53514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53514Cu;
label_53514c:
    // 0x53514c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x53514cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_535150:
    // 0x535150: 0x3c01c19d  lui         $at, 0xC19D
    ctx->pc = 0x535150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49565 << 16));
    // 0x535154: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x535154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x535158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53515c: 0x0  nop
    ctx->pc = 0x53515cu;
    // NOP
    // 0x535160: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x535160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535164: 0x0  nop
    ctx->pc = 0x535164u;
    // NOP
    // 0x535168: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x535168u;
    {
        const bool branch_taken_0x535168 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535168u;
        // 0x53516c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535168) {
            ctx->pc = 0x53517Cu;
            goto label_53517c;
        }
    }
    ctx->pc = 0x535170u;
    // 0x535170: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x535170u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x535174: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x535174u;
    SET_GPR_U32(ctx, 31, 0x53517Cu);
    ctx->pc = 0x535178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535174u;
    // 0x535178: 0x3c0600c0  lui         $a2, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x535174u, 0x53517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53517Cu;
label_53517c:
    // 0x53517c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x53517cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535180: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x535180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x535184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535188: 0x0  nop
    ctx->pc = 0x535188u;
    // NOP
    // 0x53518c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53518cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535190: 0x0  nop
    ctx->pc = 0x535190u;
    // NOP
    // 0x535194: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x535194u;
    {
        const bool branch_taken_0x535194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535194u;
        // 0x535198: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535194) {
            ctx->pc = 0x5351ACu;
            goto label_5351ac;
        }
    }
    ctx->pc = 0x53519Cu;
    // 0x53519c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53519cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5351a0: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x5351A0u;
    SET_GPR_U32(ctx, 31, 0x5351A8u);
    ctx->pc = 0x5351A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5351A0u;
    // 0x5351a4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x5351A0u, 0x5351A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5351A8u;
label_5351a8:
    // 0x5351a8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5351a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5351ac:
    // 0x5351ac: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x5351acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x5351b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5351b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5351b4: 0x0  nop
    ctx->pc = 0x5351b4u;
    // NOP
    // 0x5351b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5351b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5351bc: 0x0  nop
    ctx->pc = 0x5351bcu;
    // NOP
    // 0x5351c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5351C0u;
    {
        const bool branch_taken_0x5351c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5351C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5351C0u;
        // 0x5351c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5351c0) {
            ctx->pc = 0x5351D8u;
            goto label_5351d8;
        }
    }
    ctx->pc = 0x5351C8u;
    // 0x5351c8: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x5351c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x5351cc: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5351ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5351d0: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x5351D0u;
    SET_GPR_U32(ctx, 31, 0x5351D8u);
    ctx->pc = 0x5351D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5351D0u;
    // 0x5351d4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x5351D0u, 0x5351D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5351D8u;
label_5351d8:
    // 0x5351d8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5351d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5351dc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5351dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5351e0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5351e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5351e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5351e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5351e8: 0x0  nop
    ctx->pc = 0x5351e8u;
    // NOP
    // 0x5351ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5351ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5351f0: 0x0  nop
    ctx->pc = 0x5351f0u;
    // NOP
    // 0x5351f4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5351F4u;
    {
        const bool branch_taken_0x5351f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5351F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5351F4u;
        // 0x5351f8: 0x3c05006a  lui         $a1, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)106 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5351f4) {
            ctx->pc = 0x535214u;
            goto label_535214;
        }
    }
    ctx->pc = 0x5351FCu;
    // 0x5351fc: 0x3c060095  lui         $a2, 0x95
    ctx->pc = 0x5351fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)149 << 16));
    // 0x535200: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x535200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535204: 0x34a5aaab  ori         $a1, $a1, 0xAAAB
    ctx->pc = 0x535204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x535208: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x535208u;
    SET_GPR_U32(ctx, 31, 0x535210u);
    ctx->pc = 0x53520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535208u;
    // 0x53520c: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x535208u, 0x535210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535210u;
label_535210:
    // 0x535210: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x535210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_535214:
    // 0x535214: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x535214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x535218: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x535218u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x53521c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53521cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535220: 0x0  nop
    ctx->pc = 0x535220u;
    // NOP
    // 0x535224: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x535224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535228: 0x0  nop
    ctx->pc = 0x535228u;
    // NOP
    // 0x53522c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x53522Cu;
    {
        const bool branch_taken_0x53522c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53522Cu;
        // 0x535230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53522c) {
            ctx->pc = 0x535248u;
            goto label_535248;
        }
    }
    ctx->pc = 0x535234u;
    // 0x535234: 0x3c05ffea  lui         $a1, 0xFFEA
    ctx->pc = 0x535234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65514 << 16));
    // 0x535238: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x535238u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x53523c: 0x34a5aaab  ori         $a1, $a1, 0xAAAB
    ctx->pc = 0x53523cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x535240: 0xc14d39e  jal         func_534E78
    ctx->pc = 0x535240u;
    SET_GPR_U32(ctx, 31, 0x535248u);
    ctx->pc = 0x535244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535240u;
    // 0x535244: 0x34c65555  ori         $a2, $a2, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x534E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534E78u, 0x535240u, 0x535248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535248u;
label_535248:
    // 0x535248: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x535248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53524c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x53524cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x535250: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x535250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x535254: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x535254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x535258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x535258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53525c: 0x3e00008  jr          $ra
    ctx->pc = 0x53525Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x535260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53525Cu;
        // 0x535260: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53525Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x535264u;
    // 0x535264: 0x0  nop
    ctx->pc = 0x535264u;
    // NOP
}
