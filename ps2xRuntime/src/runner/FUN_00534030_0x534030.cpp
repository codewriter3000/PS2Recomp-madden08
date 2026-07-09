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

// Function: FUN_00534030
// Address: 0x534030 - 0x5341c8
void FUN_00534030_0x534030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534030_0x534030");
#endif

    switch (ctx->pc) {
        case 0x534064u: goto label_534064;
        case 0x534070u: goto label_534070;
        case 0x534094u: goto label_534094;
        case 0x5340a8u: goto label_5340a8;
        case 0x5340b8u: goto label_5340b8;
        case 0x534160u: goto label_534160;
        default: break;
    }

    ctx->pc = 0x534030u;

    // 0x534030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x534030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x534034: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x534034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x534038: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x534038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53403c: 0x3411b60b  ori         $s1, $zero, 0xB60B
    ctx->pc = 0x53403cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x534040: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x534040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x534044: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x534044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534048: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x534048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53404c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53404cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534050: 0x8e420fa4  lw          $v0, 0xFA4($s2)
    ctx->pc = 0x534050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4004)));
    // 0x534054: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x534054u;
    {
        const bool branch_taken_0x534054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534054u;
        // 0x534058: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534054) {
            ctx->pc = 0x5341ACu;
            goto label_5341ac;
        }
    }
    ctx->pc = 0x53405Cu;
    // 0x53405c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x53405Cu;
    SET_GPR_U32(ctx, 31, 0x534064u);
    ctx->pc = 0x534060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53405Cu;
    // 0x534060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x53405Cu, 0x534064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534064u;
label_534064:
    // 0x534064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x534064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534068: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x534068u;
    SET_GPR_U32(ctx, 31, 0x534070u);
    ctx->pc = 0x53406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534068u;
    // 0x53406c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x534068u, 0x534070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534070u;
label_534070:
    // 0x534070: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x534070u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x534074: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x534074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x534078: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x534078u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x53407c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x53407cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x534080: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x534080u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x534084: 0x6010006  bgez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x534084u;
    {
        const bool branch_taken_0x534084 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x534084) {
            ctx->pc = 0x5340A0u;
            goto label_5340a0;
        }
    }
    ctx->pc = 0x53408Cu;
    // 0x53408c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x53408Cu;
    SET_GPR_U32(ctx, 31, 0x534094u);
    ctx->pc = 0x534090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53408Cu;
    // 0x534090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x53408Cu, 0x534094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534094u;
label_534094:
    // 0x534094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x534094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x534098u;
    {
        const bool branch_taken_0x534098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534098u;
        // 0x53409c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534098) {
            ctx->pc = 0x5340B0u;
            goto label_5340b0;
        }
    }
    ctx->pc = 0x5340A0u;
label_5340a0:
    // 0x5340a0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5340A0u;
    SET_GPR_U32(ctx, 31, 0x5340A8u);
    ctx->pc = 0x5340A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5340A0u;
    // 0x5340a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5340A0u, 0x5340A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5340A8u;
label_5340a8:
    // 0x5340a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5340a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5340ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5340acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5340b0:
    // 0x5340b0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5340B0u;
    SET_GPR_U32(ctx, 31, 0x5340B8u);
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5340B0u, 0x5340B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5340B8u;
label_5340b8:
    // 0x5340b8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5340b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5340bc: 0x108400  sll         $s0, $s0, 16
    ctx->pc = 0x5340bcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x5340c0: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x5340c0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x5340c4: 0xc6410f70  lwc1        $f1, 0xF70($s2)
    ctx->pc = 0x5340c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5340c8: 0x2a100008  slti        $s0, $s0, 0x8
    ctx->pc = 0x5340c8u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x5340cc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5340ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5340d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5340d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5340d4: 0x0  nop
    ctx->pc = 0x5340d4u;
    // NOP
    // 0x5340d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5340d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5340dc: 0x0  nop
    ctx->pc = 0x5340dcu;
    // NOP
    // 0x5340e0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5340E0u;
    {
        const bool branch_taken_0x5340e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5340E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5340E0u;
        // 0x5340e4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5340e0) {
            ctx->pc = 0x5340ECu;
            goto label_5340ec;
        }
    }
    ctx->pc = 0x5340E8u;
    // 0x5340e8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5340e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5340ec:
    // 0x5340ec: 0xc6410f60  lwc1        $f1, 0xF60($s2)
    ctx->pc = 0x5340ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5340f0: 0xc6400f88  lwc1        $f0, 0xF88($s2)
    ctx->pc = 0x5340f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5340f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5340f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5340f8: 0x0  nop
    ctx->pc = 0x5340f8u;
    // NOP
    // 0x5340fc: 0x45020010  bc1fl       . + 4 + (0x10 << 2)
    ctx->pc = 0x5340FCu;
    {
        const bool branch_taken_0x5340fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5340fc) {
            ctx->pc = 0x534100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5340FCu;
            // 0x534100: 0xc6410f8c  lwc1        $f1, 0xF8C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x534140u;
            goto label_534140;
        }
    }
    ctx->pc = 0x534104u;
    // 0x534104: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x534104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x534108: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x534108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53410c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x53410Cu;
    {
        const bool branch_taken_0x53410c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53410c) {
            ctx->pc = 0x534110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53410Cu;
            // 0x534110: 0xc6410f8c  lwc1        $f1, 0xF8C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x534140u;
            goto label_534140;
        }
    }
    ctx->pc = 0x534114u;
    // 0x534114: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x534114u;
    {
        const bool branch_taken_0x534114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x534114) {
            ctx->pc = 0x53412Cu;
            goto label_53412c;
        }
    }
    ctx->pc = 0x53411Cu;
    // 0x53411c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x53411Cu;
    {
        const bool branch_taken_0x53411c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x534120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53411Cu;
        // 0x534120: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53411c) {
            ctx->pc = 0x534134u;
            goto label_534134;
        }
    }
    ctx->pc = 0x534124u;
    // 0x534124: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x534124u;
    {
        const bool branch_taken_0x534124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534124u;
        // 0x534128: 0x36312222  ori         $s1, $s1, 0x2222 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8738);
        ctx->in_delay_slot = false;
        if (branch_taken_0x534124) {
            ctx->pc = 0x53413Cu;
            goto label_53413c;
        }
    }
    ctx->pc = 0x53412Cu;
label_53412c:
    // 0x53412c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x53412Cu;
    {
        const bool branch_taken_0x53412c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x53412c) {
            ctx->pc = 0x534130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53412Cu;
            // 0x534130: 0xc6410f8c  lwc1        $f1, 0xF8C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x534140u;
            goto label_534140;
        }
    }
    ctx->pc = 0x534134u;
label_534134:
    // 0x534134: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x534134u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x534138: 0x36316c16  ori         $s1, $s1, 0x6C16
    ctx->pc = 0x534138u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27670);
label_53413c:
    // 0x53413c: 0xc6410f8c  lwc1        $f1, 0xF8C($s2)
    ctx->pc = 0x53413cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_534140:
    // 0x534140: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x534140u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x534144: 0x0  nop
    ctx->pc = 0x534144u;
    // NOP
    // 0x534148: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x534148u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53414c: 0x0  nop
    ctx->pc = 0x53414cu;
    // NOP
    // 0x534150: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x534150u;
    {
        const bool branch_taken_0x534150 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x534154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534150u;
        // 0x534154: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534150) {
            ctx->pc = 0x53417Cu;
            goto label_53417c;
        }
    }
    ctx->pc = 0x534158u;
    // 0x534158: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x534158u;
    SET_GPR_U32(ctx, 31, 0x534160u);
    ctx->pc = 0x53415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534158u;
    // 0x53415c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x534158u, 0x534160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534160u;
label_534160:
    // 0x534160: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x534160u;
    {
        const bool branch_taken_0x534160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x534160) {
            ctx->pc = 0x534164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534160u;
            // 0x534164: 0xc6410f8c  lwc1        $f1, 0xF8C($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x534180u;
            goto label_534180;
        }
    }
    ctx->pc = 0x534168u;
    // 0x534168: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x534168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x53416c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x53416cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x534170: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x534170u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x534174: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x534174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x534178: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x534178u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_53417c:
    // 0x53417c: 0xc6410f8c  lwc1        $f1, 0xF8C($s2)
    ctx->pc = 0x53417cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 3980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_534180:
    // 0x534180: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x534180u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x534184: 0x0  nop
    ctx->pc = 0x534184u;
    // NOP
    // 0x534188: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x534188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53418c: 0x0  nop
    ctx->pc = 0x53418cu;
    // NOP
    // 0x534190: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x534190u;
    {
        const bool branch_taken_0x534190 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x534194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534190u;
        // 0x534194: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534190) {
            ctx->pc = 0x5341A8u;
            goto label_5341a8;
        }
    }
    ctx->pc = 0x534198u;
    // 0x534198: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x534198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x53419c: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x53419cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5341a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5341a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5341a4: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x5341a4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_5341a8:
    // 0x5341a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5341a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5341ac:
    // 0x5341ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5341acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5341b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5341b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5341b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5341b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5341b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5341b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5341bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5341bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5341c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5341C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5341C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5341C0u;
        // 0x5341c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5341C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5341C8u;
}
