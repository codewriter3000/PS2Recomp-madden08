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

// Function: sub_005DF010
// Address: 0x5df010 - 0x5df228
void sub_005DF010_0x5df010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DF010_0x5df010");
#endif

    switch (ctx->pc) {
        case 0x5df030u: goto label_5df030;
        case 0x5df03cu: goto label_5df03c;
        case 0x5df060u: goto label_5df060;
        case 0x5df074u: goto label_5df074;
        case 0x5df084u: goto label_5df084;
        case 0x5df100u: goto label_5df100;
        case 0x5df118u: goto label_5df118;
        case 0x5df170u: goto label_5df170;
        case 0x5df17cu: goto label_5df17c;
        case 0x5df1ccu: goto label_5df1cc;
        case 0x5df1ecu: goto label_5df1ec;
        case 0x5df208u: goto label_5df208;
        default: break;
    }

    ctx->pc = 0x5df010u;

    // 0x5df010: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5df010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5df014: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5df014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5df018: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5df018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5df01c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5df01cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df020: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5df020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5df024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5df024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5df028: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DF028u;
    SET_GPR_U32(ctx, 31, 0x5DF030u);
    ctx->pc = 0x5DF02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF028u;
    // 0x5df02c: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DF028u, 0x5DF030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF030u;
label_5df030:
    // 0x5df030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5df030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df034: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5DF034u;
    SET_GPR_U32(ctx, 31, 0x5DF03Cu);
    ctx->pc = 0x5DF038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF034u;
    // 0x5df038: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5DF034u, 0x5DF03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF03Cu;
label_5df03c:
    // 0x5df03c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5df03cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df040: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5df040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5df044: 0x14620071  bne         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5DF044u;
    {
        const bool branch_taken_0x5df044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DF048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF044u;
        // 0x5df048: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df044) {
            ctx->pc = 0x5DF20Cu;
            goto label_5df20c;
        }
    }
    ctx->pc = 0x5DF04Cu;
    // 0x5df04c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5df04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df050: 0x1043006f  beq         $v0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x5DF050u;
    {
        const bool branch_taken_0x5df050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF050u;
        // 0x5df054: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df050) {
            ctx->pc = 0x5DF210u;
            goto label_5df210;
        }
    }
    ctx->pc = 0x5DF058u;
    // 0x5df058: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DF058u;
    SET_GPR_U32(ctx, 31, 0x5DF060u);
    ctx->pc = 0x5DF05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF058u;
    // 0x5df05c: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DF058u, 0x5DF060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF060u;
label_5df060:
    // 0x5df060: 0x1602006a  bne         $s0, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x5DF060u;
    {
        const bool branch_taken_0x5df060 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF060u;
        // 0x5df064: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df060) {
            ctx->pc = 0x5DF20Cu;
            goto label_5df20c;
        }
    }
    ctx->pc = 0x5DF068u;
    // 0x5df068: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x5df068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5df06c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DF06Cu;
    SET_GPR_U32(ctx, 31, 0x5DF074u);
    ctx->pc = 0x5DF070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF06Cu;
    // 0x5df070: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DF06Cu, 0x5DF074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF074u;
label_5df074:
    // 0x5df074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5df074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df078: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5df078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df07c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5DF07Cu;
    SET_GPR_U32(ctx, 31, 0x5DF084u);
    ctx->pc = 0x5DF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF07Cu;
    // 0x5df080: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5DF07Cu, 0x5DF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF084u;
label_5df084:
    // 0x5df084: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5df084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df088: 0x1200005f  beqz        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x5DF088u;
    {
        const bool branch_taken_0x5df088 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF088u;
        // 0x5df08c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df088) {
            ctx->pc = 0x5DF208u;
            goto label_5df208;
        }
    }
    ctx->pc = 0x5DF090u;
    // 0x5df090: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5df090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5df094: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5df094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df098: 0x0  nop
    ctx->pc = 0x5df098u;
    // NOP
    // 0x5df09c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5df09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df0a0: 0x0  nop
    ctx->pc = 0x5df0a0u;
    // NOP
    // 0x5df0a4: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x5DF0A4u;
    {
        const bool branch_taken_0x5df0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF0A4u;
        // 0x5df0a8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df0a4) {
            ctx->pc = 0x5DF208u;
            goto label_5df208;
        }
    }
    ctx->pc = 0x5DF0ACu;
    // 0x5df0ac: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5df0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5df0b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5df0b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5df0b4: 0x10640054  beq         $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x5DF0B4u;
    {
        const bool branch_taken_0x5df0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5DF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF0B4u;
        // 0x5df0b8: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df0b4) {
            ctx->pc = 0x5DF208u;
            goto label_5df208;
        }
    }
    ctx->pc = 0x5DF0BCu;
    // 0x5df0bc: 0x92030bfc  lbu         $v1, 0xBFC($s0)
    ctx->pc = 0x5df0bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x5df0c0: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5DF0C0u;
    {
        const bool branch_taken_0x5df0c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5df0c0) {
            ctx->pc = 0x5DF154u;
            goto label_5df154;
        }
    }
    ctx->pc = 0x5DF0C8u;
    // 0x5df0c8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5df0c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5df0cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5df0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5df0d0: 0x0  nop
    ctx->pc = 0x5df0d0u;
    // NOP
    // 0x5df0d4: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x5df0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df0d8: 0x0  nop
    ctx->pc = 0x5df0d8u;
    // NOP
    // 0x5df0dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF0DCu;
    {
        const bool branch_taken_0x5df0dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5df0dc) {
            ctx->pc = 0x5DF0F8u;
            goto label_5df0f8;
        }
    }
    ctx->pc = 0x5DF0E4u;
    // 0x5df0e4: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x5df0e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x5df0e8: 0x2442ffe3  addiu       $v0, $v0, -0x1D
    ctx->pc = 0x5df0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
    // 0x5df0ec: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5df0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5df0f0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5DF0F0u;
    {
        const bool branch_taken_0x5df0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5df0f0) {
            ctx->pc = 0x5DF154u;
            goto label_5df154;
        }
    }
    ctx->pc = 0x5DF0F8u;
label_5df0f8:
    // 0x5df0f8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5DF0F8u;
    SET_GPR_U32(ctx, 31, 0x5DF100u);
    ctx->pc = 0x5DF0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF0F8u;
    // 0x5df0fc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5DF0F8u, 0x5DF100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF100u;
label_5df100:
    // 0x5df100: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5df100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5df104: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5df104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5df108: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5DF108u;
    {
        const bool branch_taken_0x5df108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5df108) {
            ctx->pc = 0x5DF154u;
            goto label_5df154;
        }
    }
    ctx->pc = 0x5DF110u;
    // 0x5df110: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5DF110u;
    SET_GPR_U32(ctx, 31, 0x5DF118u);
    ctx->pc = 0x5DF114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF110u;
    // 0x5df114: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5DF110u, 0x5DF118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF118u;
label_5df118:
    // 0x5df118: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5df118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5df11c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x5df11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5df120: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5DF120u;
    {
        const bool branch_taken_0x5df120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5df120) {
            ctx->pc = 0x5DF154u;
            goto label_5df154;
        }
    }
    ctx->pc = 0x5DF128u;
    // 0x5df128: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x5df128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5df12c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5df12cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df130: 0x0  nop
    ctx->pc = 0x5df130u;
    // NOP
    // 0x5df134: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5df134u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df138: 0x0  nop
    ctx->pc = 0x5df138u;
    // NOP
    // 0x5df13c: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x5DF13Cu;
    {
        const bool branch_taken_0x5df13c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF13Cu;
        // 0x5df140: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df13c) {
            ctx->pc = 0x5DF208u;
            goto label_5df208;
        }
    }
    ctx->pc = 0x5DF144u;
    // 0x5df144: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5df144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df148: 0x0  nop
    ctx->pc = 0x5df148u;
    // NOP
    // 0x5df14c: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    ctx->pc = 0x5DF14Cu;
    {
        const bool branch_taken_0x5df14c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF14Cu;
        // 0x5df150: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df14c) {
            ctx->pc = 0x5DF20Cu;
            goto label_5df20c;
        }
    }
    ctx->pc = 0x5DF154u;
label_5df154:
    // 0x5df154: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5df154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5df158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5df158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df15c: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x5df15cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5df160: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5df160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5df164: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5df164u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5df168: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DF168u;
    SET_GPR_U32(ctx, 31, 0x5DF170u);
    ctx->pc = 0x5DF16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF168u;
    // 0x5df16c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DF168u, 0x5DF170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF170u;
label_5df170:
    // 0x5df170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df174: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DF174u;
    SET_GPR_U32(ctx, 31, 0x5DF17Cu);
    ctx->pc = 0x5DF178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF174u;
    // 0x5df178: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DF174u, 0x5DF17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF17Cu;
label_5df17c:
    // 0x5df17c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF17Cu;
    {
        const bool branch_taken_0x5df17c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DF180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF17Cu;
        // 0x5df180: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df17c) {
            ctx->pc = 0x5DF198u;
            goto label_5df198;
        }
    }
    ctx->pc = 0x5DF184u;
    // 0x5df184: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df188: 0x0  nop
    ctx->pc = 0x5df188u;
    // NOP
    // 0x5df18c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df18cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df190: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DF190u;
    {
        const bool branch_taken_0x5df190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5df190) {
            ctx->pc = 0x5DF1B4u;
            goto label_5df1b4;
        }
    }
    ctx->pc = 0x5DF198u;
label_5df198:
    // 0x5df198: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5df198u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5df19c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5df19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5df1a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5df1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5df1a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5df1a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5df1a8: 0x0  nop
    ctx->pc = 0x5df1a8u;
    // NOP
    // 0x5df1ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5df1acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5df1b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5df1b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5df1b4:
    // 0x5df1b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5df1b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5df1b8: 0x0  nop
    ctx->pc = 0x5df1b8u;
    // NOP
    // 0x5df1bc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x5DF1BCu;
    {
        const bool branch_taken_0x5df1bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF1BCu;
        // 0x5df1c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df1bc) {
            ctx->pc = 0x5DF20Cu;
            goto label_5df20c;
        }
    }
    ctx->pc = 0x5DF1C4u;
    // 0x5df1c4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DF1C4u;
    SET_GPR_U32(ctx, 31, 0x5DF1CCu);
    ctx->pc = 0x5DF1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF1C4u;
    // 0x5df1c8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DF1C4u, 0x5DF1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF1CCu;
label_5df1cc:
    // 0x5df1cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5df1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5df1d0: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DF1D0u;
    {
        const bool branch_taken_0x5df1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF1D0u;
        // 0x5df1d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df1d0) {
            ctx->pc = 0x5DF1F4u;
            goto label_5df1f4;
        }
    }
    ctx->pc = 0x5DF1D8u;
    // 0x5df1d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df1dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df1e0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5df1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5df1e4: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF1E4u;
    SET_GPR_U32(ctx, 31, 0x5DF1ECu);
    ctx->pc = 0x5DF1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF1E4u;
    // 0x5df1e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF1E4u, 0x5DF1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF1ECu;
label_5df1ec:
    // 0x5df1ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF1ECu;
    {
        const bool branch_taken_0x5df1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF1ECu;
        // 0x5df1f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df1ec) {
            ctx->pc = 0x5DF20Cu;
            goto label_5df20c;
        }
    }
    ctx->pc = 0x5DF1F4u;
label_5df1f4:
    // 0x5df1f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df1f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df1fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5df1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5df200: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF200u;
    SET_GPR_U32(ctx, 31, 0x5DF208u);
    ctx->pc = 0x5DF204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF200u;
    // 0x5df204: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF200u, 0x5DF208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF208u;
label_5df208:
    // 0x5df208: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5df208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5df20c:
    // 0x5df20c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5df20cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5df210:
    // 0x5df210: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5df210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5df214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5df214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df218: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5df218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5df21c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF21Cu;
        // 0x5df220: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF224u;
    // 0x5df224: 0x0  nop
    ctx->pc = 0x5df224u;
    // NOP
}
