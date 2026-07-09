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

// Function: sub_004D2FE8
// Address: 0x4d2fe8 - 0x4d32e8
void sub_004D2FE8_0x4d2fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2FE8_0x4d2fe8");
#endif

    switch (ctx->pc) {
        case 0x4d3034u: goto label_4d3034;
        case 0x4d306cu: goto label_4d306c;
        case 0x4d3080u: goto label_4d3080;
        case 0x4d30a8u: goto label_4d30a8;
        case 0x4d30fcu: goto label_4d30fc;
        case 0x4d3124u: goto label_4d3124;
        case 0x4d3140u: goto label_4d3140;
        case 0x4d3158u: goto label_4d3158;
        case 0x4d3168u: goto label_4d3168;
        case 0x4d3174u: goto label_4d3174;
        case 0x4d3184u: goto label_4d3184;
        case 0x4d3194u: goto label_4d3194;
        case 0x4d31a4u: goto label_4d31a4;
        case 0x4d3274u: goto label_4d3274;
        case 0x4d3288u: goto label_4d3288;
        default: break;
    }

    ctx->pc = 0x4d2fe8u;

    // 0x4d2fe8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4d2fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4d2fec: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x4d2fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x4d2ff0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4d2ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4d2ff4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4d2ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4d2ff8: 0x24950150  addiu       $s5, $a0, 0x150
    ctx->pc = 0x4d2ff8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4d2ffc: 0x24840154  addiu       $a0, $a0, 0x154
    ctx->pc = 0x4d2ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 340));
    // 0x4d3000: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4d3000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4d3004: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4d3004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4d3008: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4d3008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d300c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4d300cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4d3010: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4d3010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4d3014: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4d3014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4d3018: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4d3018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4d301c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4d301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4d3020: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d3020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d3024: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x4d3024u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4d3028: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x4d3028u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4d302c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D302Cu;
    SET_GPR_U32(ctx, 31, 0x4D3034u);
    ctx->pc = 0x4D3030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D302Cu;
    // 0x4d3030: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D302Cu, 0x4D3034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3034u;
label_4d3034:
    // 0x4d3034: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d3034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d3038: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x4d3038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4d303c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x4d303cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4d3040: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4d3040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d3044: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4d3044u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d3048: 0x54820095  bnel        $a0, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x4D3048u;
    {
        const bool branch_taken_0x4d3048 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3048) {
            ctx->pc = 0x4D304Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3048u;
            // 0x4d304c: 0xaea00004  sw          $zero, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D32A0u;
            goto label_4d32a0;
        }
    }
    ctx->pc = 0x4D3050u;
    // 0x4d3050: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x4d3050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4d3054: 0x24570150  addiu       $s7, $v0, 0x150
    ctx->pc = 0x4d3054u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x4d3058: 0x92e20024  lbu         $v0, 0x24($s7)
    ctx->pc = 0x4d3058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 36)));
    // 0x4d305c: 0x50400090  beql        $v0, $zero, . + 4 + (0x90 << 2)
    ctx->pc = 0x4D305Cu;
    {
        const bool branch_taken_0x4d305c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d305c) {
            ctx->pc = 0x4D3060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D305Cu;
            // 0x4d3060: 0xaea00004  sw          $zero, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D32A0u;
            goto label_4d32a0;
        }
    }
    ctx->pc = 0x4D3064u;
    // 0x4d3064: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3064u;
    SET_GPR_U32(ctx, 31, 0x4D306Cu);
    ctx->pc = 0x4D3068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3064u;
    // 0x4d3068: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3064u, 0x4D306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D306Cu;
label_4d306c:
    // 0x4d306c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4d306cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3070: 0x53c0008b  beql        $fp, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x4D3070u;
    {
        const bool branch_taken_0x4d3070 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3070) {
            ctx->pc = 0x4D3074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3070u;
            // 0x4d3074: 0xaea00004  sw          $zero, 0x4($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D32A0u;
            goto label_4d32a0;
        }
    }
    ctx->pc = 0x4D3078u;
    // 0x4d3078: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3078u;
    SET_GPR_U32(ctx, 31, 0x4D3080u);
    ctx->pc = 0x4D307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3078u;
    // 0x4d307c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3078u, 0x4D3080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3080u;
label_4d3080:
    // 0x4d3080: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4d3080u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3084: 0x12c00085  beqz        $s6, . + 4 + (0x85 << 2)
    ctx->pc = 0x4D3084u;
    {
        const bool branch_taken_0x4d3084 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3084u;
        // 0x4d3088: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3084) {
            ctx->pc = 0x4D329Cu;
            goto label_4d329c;
        }
    }
    ctx->pc = 0x4D308Cu;
    // 0x4d308c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d308cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d3090: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d3090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d3094: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d3094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d3098: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4d3098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4d309c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4d309cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d30a0: 0xc18415c  jal         func_610570
    ctx->pc = 0x4D30A0u;
    SET_GPR_U32(ctx, 31, 0x4D30A8u);
    ctx->pc = 0x4D30A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D30A0u;
    // 0x4d30a4: 0x3c060060  lui         $a2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610570u, 0x4D30A0u, 0x4D30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D30A8u;
label_4d30a8:
    // 0x4d30a8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4D30A8u;
    {
        const bool branch_taken_0x4d30a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d30a8) {
            ctx->pc = 0x4D3104u;
            goto label_4d3104;
        }
    }
    ctx->pc = 0x4D30B0u;
    // 0x4d30b0: 0xc7c101b0  lwc1        $f1, 0x1B0($fp)
    ctx->pc = 0x4d30b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d30b4: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x4d30b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d30b8: 0x92a20024  lbu         $v0, 0x24($s5)
    ctx->pc = 0x4d30b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 36)));
    // 0x4d30bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d30bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d30c0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d30c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d30c4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D30C4u;
    {
        const bool branch_taken_0x4d30c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D30C4u;
        // 0x4d30c8: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d30c4) {
            ctx->pc = 0x4D30E0u;
            goto label_4d30e0;
        }
    }
    ctx->pc = 0x4D30CCu;
    // 0x4d30cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d30ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d30d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D30D0u;
    {
        const bool branch_taken_0x4d30d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d30d0) {
            ctx->pc = 0x4D30D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D30D0u;
            // 0x4d30d4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D30ECu;
            goto label_4d30ec;
        }
    }
    ctx->pc = 0x4D30D8u;
    // 0x4d30d8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D30D8u;
    {
        const bool branch_taken_0x4d30d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d30d8) {
            ctx->pc = 0x4D3104u;
            goto label_4d3104;
        }
    }
    ctx->pc = 0x4D30E0u;
label_4d30e0:
    // 0x4d30e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4D30E0u;
    {
        const bool branch_taken_0x4d30e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d30e0) {
            ctx->pc = 0x4D3104u;
            goto label_4d3104;
        }
    }
    ctx->pc = 0x4D30E8u;
    // 0x4d30e8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4d30e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4d30ec:
    // 0x4d30ec: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4d30ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d30f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4d30f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d30f4: 0xc1342ea  jal         func_4D0BA8
    ctx->pc = 0x4D30F4u;
    SET_GPR_U32(ctx, 31, 0x4D30FCu);
    ctx->pc = 0x4D30F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D30F4u;
    // 0x4d30f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D0BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D0BA8u, 0x4D30F4u, 0x4D30FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D30FCu;
label_4d30fc:
    // 0x4d30fc: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x4D30FCu;
    {
        const bool branch_taken_0x4d30fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D30FCu;
        // 0x4d3100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d30fc) {
            ctx->pc = 0x4D32A8u;
            goto label_4d32a8;
        }
    }
    ctx->pc = 0x4D3104u;
label_4d3104:
    // 0x4d3104: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d3104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d3108: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d3108u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d310c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3110: 0x8fc501c8  lw          $a1, 0x1C8($fp)
    ctx->pc = 0x4d3110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 456)));
    // 0x4d3114: 0x27d101b0  addiu       $s1, $fp, 0x1B0
    ctx->pc = 0x4d3114u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
    // 0x4d3118: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4d3118u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4d311c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D311Cu;
    SET_GPR_U32(ctx, 31, 0x4D3124u);
    ctx->pc = 0x4D3120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D311Cu;
    // 0x4d3120: 0x26d201b0  addiu       $s2, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D311Cu, 0x4D3124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3124u;
label_4d3124:
    // 0x4d3124: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x4d3124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d3128: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4d3128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d312c: 0x8ec501c8  lw          $a1, 0x1C8($s6)
    ctx->pc = 0x4d312cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4d3130: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4d3130u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4d3134: 0x247301b0  addiu       $s3, $v1, 0x1B0
    ctx->pc = 0x4d3134u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x4d3138: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D3138u;
    SET_GPR_U32(ctx, 31, 0x4D3140u);
    ctx->pc = 0x4D313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3138u;
    // 0x4d313c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D3138u, 0x4D3140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3140u;
label_4d3140:
    // 0x4d3140: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x4d3140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4d3144: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d3144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3148: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d3148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d314c: 0x249401b0  addiu       $s4, $a0, 0x1B0
    ctx->pc = 0x4d314cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4d3150: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D3150u;
    SET_GPR_U32(ctx, 31, 0x4D3158u);
    ctx->pc = 0x4D3154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3150u;
    // 0x4d3154: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D3150u, 0x4D3158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3158u;
label_4d3158:
    // 0x4d3158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d315c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4d315cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3160: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D3160u;
    SET_GPR_U32(ctx, 31, 0x4D3168u);
    ctx->pc = 0x4D3164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3160u;
    // 0x4d3164: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D3160u, 0x4D3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3168u;
label_4d3168:
    // 0x4d3168: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d3168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d316c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D316Cu;
    SET_GPR_U32(ctx, 31, 0x4D3174u);
    ctx->pc = 0x4D3170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D316Cu;
    // 0x4d3170: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D316Cu, 0x4D3174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3174u;
label_4d3174:
    // 0x4d3174: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4d3174u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4d3178: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d3178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d317c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D317Cu;
    SET_GPR_U32(ctx, 31, 0x4D3184u);
    ctx->pc = 0x4D3180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D317Cu;
    // 0x4d3180: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D317Cu, 0x4D3184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3184u;
label_4d3184:
    // 0x4d3184: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4d3184u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4d3188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d3188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d318c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D318Cu;
    SET_GPR_U32(ctx, 31, 0x4D3194u);
    ctx->pc = 0x4D3190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D318Cu;
    // 0x4d3190: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D318Cu, 0x4D3194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3194u;
label_4d3194:
    // 0x4d3194: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d3194u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d3198: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d3198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d319c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D319Cu;
    SET_GPR_U32(ctx, 31, 0x4D31A4u);
    ctx->pc = 0x4D31A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D319Cu;
    // 0x4d31a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D319Cu, 0x4D31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D31A4u;
label_4d31a4:
    // 0x4d31a4: 0x4615b034  c.lt.s      $f22, $f21
    ctx->pc = 0x4d31a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d31a8: 0xa2a00024  sb          $zero, 0x24($s5)
    ctx->pc = 0x4d31a8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d31ac: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x4d31acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
    // 0x4d31b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d31b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d31b4: 0xa2e00024  sb          $zero, 0x24($s7)
    ctx->pc = 0x4d31b4u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d31b8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D31B8u;
    {
        const bool branch_taken_0x4d31b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D31B8u;
        // 0x4d31bc: 0xaee00004  sw          $zero, 0x4($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d31b8) {
            ctx->pc = 0x4D31C4u;
            goto label_4d31c4;
        }
    }
    ctx->pc = 0x4D31C0u;
    // 0x4d31c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d31c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d31c4:
    // 0x4d31c4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d31c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d31c8: 0x0  nop
    ctx->pc = 0x4d31c8u;
    // NOP
    // 0x4d31cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D31CCu;
    {
        const bool branch_taken_0x4d31cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d31cc) {
            ctx->pc = 0x4D31E8u;
            goto label_4d31e8;
        }
    }
    ctx->pc = 0x4D31D4u;
    // 0x4d31d4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d31d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d31d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D31D8u;
    {
        const bool branch_taken_0x4d31d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D31D8u;
        // 0x4d31dc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d31d8) {
            ctx->pc = 0x4D31F0u;
            goto label_4d31f0;
        }
    }
    ctx->pc = 0x4D31E0u;
    // 0x4d31e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4D31E0u;
    {
        const bool branch_taken_0x4d31e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D31E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D31E0u;
        // 0x4d31e4: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d31e0) {
            ctx->pc = 0x4D320Cu;
            goto label_4d320c;
        }
    }
    ctx->pc = 0x4D31E8u;
label_4d31e8:
    // 0x4d31e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D31E8u;
    {
        const bool branch_taken_0x4d31e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D31E8u;
        // 0x4d31ec: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d31e8) {
            ctx->pc = 0x4D3208u;
            goto label_4d3208;
        }
    }
    ctx->pc = 0x4D31F0u;
label_4d31f0:
    // 0x4d31f0: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x4d31f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d31f4: 0x0  nop
    ctx->pc = 0x4d31f4u;
    // NOP
    // 0x4d31f8: 0x4502002b  bc1fl       . + 4 + (0x2B << 2)
    ctx->pc = 0x4D31F8u;
    {
        const bool branch_taken_0x4d31f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d31f8) {
            ctx->pc = 0x4D31FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D31F8u;
            // 0x4d31fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D32A8u;
            goto label_4d32a8;
        }
    }
    ctx->pc = 0x4D3200u;
    // 0x4d3200: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4D3200u;
    {
        const bool branch_taken_0x4d3200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3200u;
        // 0x4d3204: 0x8ee20000  lw          $v0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3200) {
            ctx->pc = 0x4D3260u;
            goto label_4d3260;
        }
    }
    ctx->pc = 0x4D3208u;
label_4d3208:
    // 0x4d3208: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4d3208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_4d320c:
    // 0x4d320c: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x4d320cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3210: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4d3210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3214: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3214u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3218: 0x0  nop
    ctx->pc = 0x4d3218u;
    // NOP
    // 0x4d321c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D321Cu;
    {
        const bool branch_taken_0x4d321c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D321Cu;
        // 0x4d3220: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d321c) {
            ctx->pc = 0x4D3228u;
            goto label_4d3228;
        }
    }
    ctx->pc = 0x4D3224u;
    // 0x4d3224: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3224u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3228:
    // 0x4d3228: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4d3228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d322c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4d322cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3230: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3234: 0x0  nop
    ctx->pc = 0x4d3234u;
    // NOP
    // 0x4d3238: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3238u;
    {
        const bool branch_taken_0x4d3238 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3238) {
            ctx->pc = 0x4D3254u;
            goto label_4d3254;
        }
    }
    ctx->pc = 0x4D3240u;
    // 0x4d3240: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d3240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d3244: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3244u;
    {
        const bool branch_taken_0x4d3244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3244) {
            ctx->pc = 0x4D3248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3244u;
            // 0x4d3248: 0x8ee20000  lw          $v0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3260u;
            goto label_4d3260;
        }
    }
    ctx->pc = 0x4D324Cu;
    // 0x4d324c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4D324Cu;
    {
        const bool branch_taken_0x4d324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D324Cu;
        // 0x4d3250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d324c) {
            ctx->pc = 0x4D32A8u;
            goto label_4d32a8;
        }
    }
    ctx->pc = 0x4D3254u;
label_4d3254:
    // 0x4d3254: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D3254u;
    {
        const bool branch_taken_0x4d3254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3254) {
            ctx->pc = 0x4D3258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3254u;
            // 0x4d3258: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D32A8u;
            goto label_4d32a8;
        }
    }
    ctx->pc = 0x4D325Cu;
    // 0x4d325c: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x4d325cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_4d3260:
    // 0x4d3260: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d3260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3264: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x4d3264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4d3268: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x4d3268u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x4d326c: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D326Cu;
    SET_GPR_U32(ctx, 31, 0x4D3274u);
    ctx->pc = 0x4D3270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D326Cu;
    // 0x4d3270: 0xaee30000  sw          $v1, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D326Cu, 0x4D3274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3274u;
label_4d3274:
    // 0x4d3274: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4d3274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d3278: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4d3278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d327c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4d327cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3280: 0xc189a64  jal         func_626990
    ctx->pc = 0x4D3280u;
    SET_GPR_U32(ctx, 31, 0x4D3288u);
    ctx->pc = 0x4D3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3280u;
    // 0x4d3284: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D3280u, 0x4D3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3288u;
label_4d3288:
    // 0x4d3288: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x4d3288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4d328c: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4d328cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d3290: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4d3290u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4d3294: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4D3294u;
    {
        const bool branch_taken_0x4d3294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3294u;
        // 0x4d3298: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3294) {
            ctx->pc = 0x4D32A8u;
            goto label_4d32a8;
        }
    }
    ctx->pc = 0x4D329Cu;
label_4d329c:
    // 0x4d329c: 0xaea00004  sw          $zero, 0x4($s5)
    ctx->pc = 0x4d329cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 0));
label_4d32a0:
    // 0x4d32a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d32a4: 0xa2a00024  sb          $zero, 0x24($s5)
    ctx->pc = 0x4d32a4u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 36), (uint8_t)GPR_U32(ctx, 0));
label_4d32a8:
    // 0x4d32a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4d32a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d32ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4d32acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d32b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4d32b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d32b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4d32b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d32b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4d32b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d32bc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4d32bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d32c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4d32c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d32c4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4d32c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d32c8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4d32c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d32cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d32ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d32d0: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x4d32d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4d32d4: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x4d32d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d32d8: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4d32d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d32dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D32DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D32E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D32DCu;
        // 0x4d32e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D32DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D32E4u;
    // 0x4d32e4: 0x0  nop
    ctx->pc = 0x4d32e4u;
    // NOP
}
