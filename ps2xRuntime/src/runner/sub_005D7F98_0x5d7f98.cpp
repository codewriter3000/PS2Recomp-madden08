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

// Function: sub_005D7F98
// Address: 0x5d7f98 - 0x5d80c0
void sub_005D7F98_0x5d7f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7F98_0x5d7f98");
#endif

    switch (ctx->pc) {
        case 0x5d7fc0u: goto label_5d7fc0;
        case 0x5d800cu: goto label_5d800c;
        case 0x5d8024u: goto label_5d8024;
        case 0x5d8054u: goto label_5d8054;
        case 0x5d8098u: goto label_5d8098;
        default: break;
    }

    ctx->pc = 0x5d7f98u;

    // 0x5d7f98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d7f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d7f9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d7f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d7fa0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d7fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d7fa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d7fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d7fa8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d7fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d7fac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d7facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d7fb0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d7fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d7fb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d7fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d7fb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D7FB8u;
    SET_GPR_U32(ctx, 31, 0x5D7FC0u);
    ctx->pc = 0x5D7FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7FB8u;
    // 0x5d7fbc: 0x24130290  addiu       $s3, $zero, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D7FB8u, 0x5D7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7FC0u;
label_5d7fc0:
    // 0x5d7fc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d7fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7fc4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5d7fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5d7fc8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d7fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d7fcc: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d7fccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7fd0: 0x2472e5e0  addiu       $s2, $v1, -0x1A20
    ctx->pc = 0x5d7fd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960608));
    // 0x5d7fd4: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x5d7fd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7fd8: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x5d7fd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d7fdc: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x5d7fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5d7fe0: 0x94830284  lhu         $v1, 0x284($a0)
    ctx->pc = 0x5d7fe0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 644)));
    // 0x5d7fe4: 0x10710025  beq         $v1, $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D7FE4u;
    {
        const bool branch_taken_0x5d7fe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5D7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7FE4u;
        // 0x5d7fe8: 0x8f8550e8  lw          $a1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7fe4) {
            ctx->pc = 0x5D807Cu;
            goto label_5d807c;
        }
    }
    ctx->pc = 0x5D7FECu;
    // 0x5d7fec: 0x9082028b  lbu         $v0, 0x28B($a0)
    ctx->pc = 0x5d7fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 651)));
    // 0x5d7ff0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D7FF0u;
    {
        const bool branch_taken_0x5d7ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7FF0u;
        // 0x5d7ff4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ff0) {
            ctx->pc = 0x5D806Cu;
            goto label_5d806c;
        }
    }
    ctx->pc = 0x5D7FF8u;
    // 0x5d7ff8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D7FF8u;
    {
        const bool branch_taken_0x5d7ff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7FF8u;
        // 0x5d7ffc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ff8) {
            ctx->pc = 0x5D8004u;
            goto label_5d8004;
        }
    }
    ctx->pc = 0x5D8000u;
    // 0x5d8000: 0x9094028e  lbu         $s4, 0x28E($a0)
    ctx->pc = 0x5d8000u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 654)));
label_5d8004:
    // 0x5d8004: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x5D8004u;
    SET_GPR_U32(ctx, 31, 0x5D800Cu);
    ctx->pc = 0x5D8008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8004u;
    // 0x5d8008: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x5D8004u, 0x5D800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D800Cu;
label_5d800c:
    // 0x5d800c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d800cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d8010: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d8010u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8014: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x5d8014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8018: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x5d8018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5d801c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5D801Cu;
    SET_GPR_U32(ctx, 31, 0x5D8024u);
    ctx->pc = 0x5D8020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D801Cu;
    // 0x5d8020: 0xa4510284  sh          $s1, 0x284($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 644), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5D801Cu, 0x5D8024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8024u;
label_5d8024:
    // 0x5d8024: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d8024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d8028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d8028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d802c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d802cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d8030: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d8030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d8034: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5d8034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5d8038: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5d8038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5d803c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5d803cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d8040: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5d8040u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5d8044: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x5d8044u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x5d8048: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5d8048u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5d804c: 0xc1798d0  jal         func_5E6340
    ctx->pc = 0x5D804Cu;
    SET_GPR_U32(ctx, 31, 0x5D8054u);
    ctx->pc = 0x5D8050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D804Cu;
    // 0x5d8050: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6340u, 0x5D804Cu, 0x5D8054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8054u;
label_5d8054:
    // 0x5d8054: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5d8054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5d8058: 0x8c422858  lw          $v0, 0x2858($v0)
    ctx->pc = 0x5d8058u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912858u));
    // 0x5d805c: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x5d805cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8060: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x5d8060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5d8064: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5D8064u;
    {
        const bool branch_taken_0x5d8064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8064u;
        // 0x5d8068: 0xa054028e  sb          $s4, 0x28E($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 654), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8064) {
            ctx->pc = 0x5D8074u;
            goto label_5d8074;
        }
    }
    ctx->pc = 0x5D806Cu;
label_5d806c:
    // 0x5d806c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D806Cu;
    {
        const bool branch_taken_0x5d806c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d806c) {
            ctx->pc = 0x5D8070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D806Cu;
            // 0x5d8070: 0xa4910284  sh          $s1, 0x284($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 644), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D8074u;
            goto label_5d8074;
        }
    }
    ctx->pc = 0x5D8074u;
label_5d8074:
    // 0x5d8074: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5d8074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5d8078: 0x8ca52858  lw          $a1, 0x2858($a1)
    ctx->pc = 0x5d8078u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912858u));
label_5d807c:
    // 0x5d807c: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d807cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d8080: 0x26a3e5e0  addiu       $v1, $s5, -0x1A20
    ctx->pc = 0x5d8080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294960608));
    // 0x5d8084: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5d8084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5d8088: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x5d8088u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5d808c: 0x34844447  ori         $a0, $a0, 0x4447
    ctx->pc = 0x5d808cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    // 0x5d8090: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5D8090u;
    SET_GPR_U32(ctx, 31, 0x5D8098u);
    ctx->pc = 0x5D8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8090u;
    // 0x5d8094: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5D8090u, 0x5D8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8098u;
label_5d8098:
    // 0x5d8098: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d8098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d809c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d809cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d80a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d80a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d80a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d80a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d80a8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d80a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d80ac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d80acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d80b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d80b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d80b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D80B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D80B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D80B4u;
        // 0x5d80b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D80B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D80BCu;
    // 0x5d80bc: 0x0  nop
    ctx->pc = 0x5d80bcu;
    // NOP
}
