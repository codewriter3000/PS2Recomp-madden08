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

// Function: sub_00697FB0
// Address: 0x697fb0 - 0x698118
void sub_00697FB0_0x697fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00697FB0_0x697fb0");
#endif

    switch (ctx->pc) {
        case 0x698038u: goto label_698038;
        case 0x698054u: goto label_698054;
        case 0x6980ccu: goto label_6980cc;
        case 0x6980d4u: goto label_6980d4;
        case 0x6980f4u: goto label_6980f4;
        default: break;
    }

    ctx->pc = 0x697fb0u;

    // 0x697fb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x697fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x697fb4: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x697fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x697fb8: 0x8d0875f0  lw          $t0, 0x75F0($t0)
    ctx->pc = 0x697fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9075F0u));
    // 0x697fbc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x697fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x697fc0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x697fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x697fc4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x697fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x697fc8: 0x2442ecc0  addiu       $v0, $v0, -0x1340
    ctx->pc = 0x697fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962368));
    // 0x697fcc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x697fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x697fd0: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x697fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x697fd4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x697fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x697fd8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x697fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x697fdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x697fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x697fe0: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x697fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x697fe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x697fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x697fe8: 0x24e7ec20  addiu       $a3, $a3, -0x13E0
    ctx->pc = 0x697fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962208));
    // 0x697fec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x697fecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697ff0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x697ff0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697ff4: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x697ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x697ff8: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x697ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x697ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x697ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x698000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x698000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x698004: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x698004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x698008: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x698008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x69800c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x698010: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x698010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x698014: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x698014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x698018: 0x16050004  bne         $s0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x698018u;
    {
        const bool branch_taken_0x698018 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x69801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698018u;
        // 0x69801c: 0x8d120018  lw          $s2, 0x18($t0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698018) {
            ctx->pc = 0x69802Cu;
            goto label_69802c;
        }
    }
    ctx->pc = 0x698020u;
    // 0x698020: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x698020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x698024: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x698024u;
    {
        const bool branch_taken_0x698024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698024u;
        // 0x698028: 0x94438928  lhu         $v1, -0x76D8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294936872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698024) {
            ctx->pc = 0x6980E0u;
            goto label_6980e0;
        }
    }
    ctx->pc = 0x69802Cu;
label_69802c:
    // 0x69802c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698030: 0xc1a1442  jal         func_685108
    ctx->pc = 0x698030u;
    SET_GPR_U32(ctx, 31, 0x698038u);
    ctx->pc = 0x698034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698030u;
    // 0x698034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x698030u, 0x698038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698038u;
label_698038:
    // 0x698038: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x698038u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69803c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69803cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698040: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x698040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x698044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698048: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x698048u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69804c: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x69804Cu;
    SET_GPR_U32(ctx, 31, 0x698054u);
    ctx->pc = 0x698050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69804Cu;
    // 0x698050: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x69804Cu, 0x698054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698054u;
label_698054:
    // 0x698054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x698054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x698058: 0x0  nop
    ctx->pc = 0x698058u;
    // NOP
    // 0x69805c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x69805cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x698060: 0x3c026373  lui         $v0, 0x6373
    ctx->pc = 0x698060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25459 << 16));
    // 0x698064: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x698064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x698068: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x698068u;
    {
        const bool branch_taken_0x698068 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x69806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698068u;
        // 0x69806c: 0x3c026172  lui         $v0, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698068) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x698070u;
    // 0x698070: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x698070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x698074: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x698074u;
    {
        const bool branch_taken_0x698074 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x698078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698074u;
        // 0x698078: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698074) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x69807Cu;
    // 0x69807c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x69807cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x698080: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x698080u;
    {
        const bool branch_taken_0x698080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x698084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698080u;
        // 0x698084: 0x3c027270  lui         $v0, 0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29296 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698080) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x698088u;
    // 0x698088: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x698088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x69808c: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69808Cu;
    {
        const bool branch_taken_0x69808c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x698090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69808Cu;
        // 0x698090: 0x3c026e75  lui         $v0, 0x6E75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28277 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69808c) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x698094u;
    // 0x698094: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x698094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x698098: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x698098u;
    {
        const bool branch_taken_0x698098 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x69809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698098u;
        // 0x69809c: 0x3c02616b  lui         $v0, 0x616B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24939 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698098) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x6980A0u;
    // 0x6980a0: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x6980a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x6980a4: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6980A4u;
    {
        const bool branch_taken_0x6980a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6980A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6980A4u;
        // 0x6980a8: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6980a4) {
            ctx->pc = 0x6980B8u;
            goto label_6980b8;
        }
    }
    ctx->pc = 0x6980ACu;
    // 0x6980ac: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x6980acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x6980b0: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6980B0u;
    {
        const bool branch_taken_0x6980b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6980b0) {
            ctx->pc = 0x6980CCu;
            goto label_6980cc;
        }
    }
    ctx->pc = 0x6980B8u;
label_6980b8:
    // 0x6980b8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6980b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6980bc: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6980bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6980c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6980c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6980c4: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6980C4u;
    SET_GPR_U32(ctx, 31, 0x6980CCu);
    ctx->pc = 0x6980C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6980C4u;
    // 0x6980c8: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6980C4u, 0x6980CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6980CCu;
label_6980cc:
    // 0x6980cc: 0xc1a12ee  jal         func_684BB8
    ctx->pc = 0x6980CCu;
    SET_GPR_U32(ctx, 31, 0x6980D4u);
    ctx->pc = 0x684BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BB8u, 0x6980CCu, 0x6980D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6980D4u;
label_6980d4:
    // 0x6980d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6980D4u;
    {
        const bool branch_taken_0x6980d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6980D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6980D4u;
        // 0x6980d8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6980d4) {
            ctx->pc = 0x6980E4u;
            goto label_6980e4;
        }
    }
    ctx->pc = 0x6980DCu;
    // 0x6980dc: 0x94438930  lhu         $v1, -0x76D0($v0)
    ctx->pc = 0x6980dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294936880)));
label_6980e0:
    // 0x6980e0: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x6980e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_6980e4:
    // 0x6980e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6980e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6980e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6980e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6980ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6980ECu;
    SET_GPR_U32(ctx, 31, 0x6980F4u);
    ctx->pc = 0x6980F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6980ECu;
    // 0x6980f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6980ECu, 0x6980F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6980F4u;
label_6980f4:
    // 0x6980f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6980f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6980f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6980f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6980fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6980fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x698100: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x698100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x698104: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x698104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698108: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x698108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69810c: 0x3e00008  jr          $ra
    ctx->pc = 0x69810Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69810Cu;
        // 0x698110: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69810Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x698114u;
    // 0x698114: 0x0  nop
    ctx->pc = 0x698114u;
    // NOP
}
