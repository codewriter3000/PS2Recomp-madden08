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

// Function: sub_004E8FD8
// Address: 0x4e8fd8 - 0x4e9188
void sub_004E8FD8_0x4e8fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E8FD8_0x4e8fd8");
#endif

    switch (ctx->pc) {
        case 0x4e9014u: goto label_4e9014;
        case 0x4e90a8u: goto label_4e90a8;
        case 0x4e90ccu: goto label_4e90cc;
        case 0x4e90d8u: goto label_4e90d8;
        case 0x4e90e4u: goto label_4e90e4;
        case 0x4e9108u: goto label_4e9108;
        default: break;
    }

    ctx->pc = 0x4e8fd8u;

    // 0x4e8fd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4e8fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4e8fdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e8fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e8fe0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e8fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e8fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e8fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8fe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e8fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e8fec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e8fecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8ff0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e8ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e8ff4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4e8ff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8ff8: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x4e8ff8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4e8ffc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4e8ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9000: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4e9000u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4e9004: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e9004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e9008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e9008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e900c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E900Cu;
    SET_GPR_U32(ctx, 31, 0x4E9014u);
    ctx->pc = 0x4E9010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E900Cu;
    // 0x4e9010: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E900Cu, 0x4E9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9014u;
label_4e9014:
    // 0x4e9014: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e9014u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e9018: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e9018u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e901c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4e901cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e9020: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9020u;
    {
        const bool branch_taken_0x4e9020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E9024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9020u;
        // 0x4e9024: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9020) {
            ctx->pc = 0x4E9030u;
            goto label_4e9030;
        }
    }
    ctx->pc = 0x4E9028u;
    // 0x4e9028: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e9028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e902c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e902cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4e9030:
    // 0x4e9030: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4e9030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x4e9034: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x4e9034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x4e9038: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e9038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e903c: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4e903cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e9040: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x4e9040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9044: 0x3c013f21  lui         $at, 0x3F21
    ctx->pc = 0x4e9044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16161 << 16));
    // 0x4e9048: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x4e9048u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x4e904c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e904cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e9050: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x4e9050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4e9054: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e9054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e9058: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e9058u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e905c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e905cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e9060: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4e9060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9064: 0xe6030014  swc1        $f3, 0x14($s0)
    ctx->pc = 0x4e9064u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4e9068: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4e9068u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4e906c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4e906cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4e9070: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x4e9070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
    // 0x4e9074: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4e9074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4e9078: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e9078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e907c: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4e907cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9080: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x4e9080u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e9084: 0x0  nop
    ctx->pc = 0x4e9084u;
    // NOP
    // 0x4e9088: 0x0  nop
    ctx->pc = 0x4e9088u;
    // NOP
    // 0x4e908c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4e908cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4e9090: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4E9090u;
    {
        const bool branch_taken_0x4e9090 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9090u;
        // 0x4e9094: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9090) {
            ctx->pc = 0x4E9124u;
            goto label_4e9124;
        }
    }
    ctx->pc = 0x4E9098u;
    // 0x4e9098: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4e9098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e909c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e909cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e90a0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4E90A0u;
    SET_GPR_U32(ctx, 31, 0x4E90A8u);
    ctx->pc = 0x4E90A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E90A0u;
    // 0x4e90a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4E90A0u, 0x4E90A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E90A8u;
label_4e90a8:
    // 0x4e90a8: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x4e90a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x4e90ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e90acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e90b0: 0x0  nop
    ctx->pc = 0x4e90b0u;
    // NOP
    // 0x4e90b4: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x4E90B4u;
    {
        const bool branch_taken_0x4e90b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e90b4) {
            ctx->pc = 0x4E90B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E90B4u;
            // 0x4e90b8: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9128u;
            goto label_4e9128;
        }
    }
    ctx->pc = 0x4E90BCu;
    // 0x4e90bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e90bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e90c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e90c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e90c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E90C4u;
    SET_GPR_U32(ctx, 31, 0x4E90CCu);
    ctx->pc = 0x4E90C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E90C4u;
    // 0x4e90c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E90C4u, 0x4E90CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E90CCu;
label_4e90cc:
    // 0x4e90cc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e90ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e90d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E90D0u;
    SET_GPR_U32(ctx, 31, 0x4E90D8u);
    ctx->pc = 0x4E90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E90D0u;
    // 0x4e90d4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E90D0u, 0x4E90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E90D8u;
label_4e90d8:
    // 0x4e90d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e90d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e90dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E90DCu;
    SET_GPR_U32(ctx, 31, 0x4E90E4u);
    ctx->pc = 0x4E90E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E90DCu;
    // 0x4e90e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E90DCu, 0x4E90E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E90E4u;
label_4e90e4:
    // 0x4e90e4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x4e90e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x4e90e8: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4e90e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4e90ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e90ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e90f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E90F0u;
    {
        const bool branch_taken_0x4e90f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e90f0) {
            ctx->pc = 0x4E9100u;
            goto label_4e9100;
        }
    }
    ctx->pc = 0x4E90F8u;
    // 0x4e90f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4E90F8u;
    {
        const bool branch_taken_0x4e90f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E90FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E90F8u;
        // 0x4e90fc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e90f8) {
            ctx->pc = 0x4E9128u;
            goto label_4e9128;
        }
    }
    ctx->pc = 0x4E9100u;
label_4e9100:
    // 0x4e9100: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4E9100u;
    SET_GPR_U32(ctx, 31, 0x4E9108u);
    ctx->pc = 0x4E9104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9100u;
    // 0x4e9104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4E9100u, 0x4E9108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9108u;
label_4e9108:
    // 0x4e9108: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4e9108u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4e910c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e910cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e9110: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e9110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e9114: 0x0  nop
    ctx->pc = 0x4e9114u;
    // NOP
    // 0x4e9118: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e9118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e911c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E911Cu;
    {
        const bool branch_taken_0x4e911c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E911Cu;
        // 0x4e9120: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e911c) {
            ctx->pc = 0x4E9128u;
            goto label_4e9128;
        }
    }
    ctx->pc = 0x4E9124u;
label_4e9124:
    // 0x4e9124: 0xe615001c  swc1        $f21, 0x1C($s0)
    ctx->pc = 0x4e9124u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_4e9128:
    // 0x4e9128: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e9128u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e912c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e912cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9130: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4e9130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4e9134: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x4e9134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x4e9138: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x4e9138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x4e913c: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x4e913cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9140: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x4e9140u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9144: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4e9144u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e9148: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4e9148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e914c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e914cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e9150: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e9150u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e9154: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4e9154u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4e9158: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e9158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e915c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x4e915cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9160: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e9160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e9164: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4e9164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4e9168: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e9168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e916c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e916cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9170: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e9170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9174: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4e9174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e9178: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4e9178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e917c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E917Cu;
        // 0x4e9180: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9184u;
    // 0x4e9184: 0x0  nop
    ctx->pc = 0x4e9184u;
    // NOP
}
