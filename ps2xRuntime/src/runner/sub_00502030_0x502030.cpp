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

// Function: sub_00502030
// Address: 0x502030 - 0x5023d0
void sub_00502030_0x502030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00502030_0x502030");
#endif

    switch (ctx->pc) {
        case 0x502054u: goto label_502054;
        case 0x502060u: goto label_502060;
        case 0x502074u: goto label_502074;
        case 0x502090u: goto label_502090;
        case 0x5020a4u: goto label_5020a4;
        case 0x5020b4u: goto label_5020b4;
        case 0x5020c4u: goto label_5020c4;
        case 0x5020dcu: goto label_5020dc;
        case 0x5020e8u: goto label_5020e8;
        case 0x50218cu: goto label_50218c;
        case 0x5021b0u: goto label_5021b0;
        case 0x502218u: goto label_502218;
        case 0x502224u: goto label_502224;
        case 0x5022a0u: goto label_5022a0;
        case 0x5022acu: goto label_5022ac;
        case 0x5022c0u: goto label_5022c0;
        case 0x5022d0u: goto label_5022d0;
        case 0x5022e0u: goto label_5022e0;
        case 0x5022f0u: goto label_5022f0;
        case 0x5022fcu: goto label_5022fc;
        case 0x502314u: goto label_502314;
        case 0x50231cu: goto label_50231c;
        case 0x50237cu: goto label_50237c;
        case 0x502388u: goto label_502388;
        default: break;
    }

    ctx->pc = 0x502030u;

    // 0x502030: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x502030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x502034: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x502034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x502038: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x502038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x50203c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x50203cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502040: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x502040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x502044: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x502044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x502048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x502048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50204c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50204Cu;
    SET_GPR_U32(ctx, 31, 0x502054u);
    ctx->pc = 0x502050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50204Cu;
    // 0x502050: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50204Cu, 0x502054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502054u;
label_502054:
    // 0x502054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x502054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502058: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x502058u;
    SET_GPR_U32(ctx, 31, 0x502060u);
    ctx->pc = 0x50205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502058u;
    // 0x50205c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x502058u, 0x502060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502060u;
label_502060:
    // 0x502060: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x502060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x502064: 0x144300d3  bne         $v0, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x502064u;
    {
        const bool branch_taken_0x502064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x502068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502064u;
        // 0x502068: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502064) {
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x50206Cu;
    // 0x50206c: 0xc15c62c  jal         func_5718B0
    ctx->pc = 0x50206Cu;
    SET_GPR_U32(ctx, 31, 0x502074u);
    ctx->pc = 0x5718B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718B0u, 0x50206Cu, 0x502074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502074u;
label_502074:
    // 0x502074: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x502074u;
    {
        const bool branch_taken_0x502074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502074u;
        // 0x502078: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502074) {
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x50207Cu;
    // 0x50207c: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x50207cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x502080: 0x104000cd  beqz        $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x502080u;
    {
        const bool branch_taken_0x502080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x502084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502080u;
        // 0x502084: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502080) {
            ctx->pc = 0x5023B8u;
            goto label_5023b8;
        }
    }
    ctx->pc = 0x502088u;
    // 0x502088: 0xc15c538  jal         func_5714E0
    ctx->pc = 0x502088u;
    SET_GPR_U32(ctx, 31, 0x502090u);
    ctx->pc = 0x50208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502088u;
    // 0x50208c: 0xa2600004  sb          $zero, 0x4($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714E0u, 0x502088u, 0x502090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502090u;
label_502090:
    // 0x502090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x502090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502094: 0x5620000e  bnel        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x502094u;
    {
        const bool branch_taken_0x502094 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x502094) {
            ctx->pc = 0x502098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502094u;
            // 0x502098: 0x86500ba0  lh          $s0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5020D0u;
            goto label_5020d0;
        }
    }
    ctx->pc = 0x50209Cu;
    // 0x50209c: 0xc15c62c  jal         func_5718B0
    ctx->pc = 0x50209Cu;
    SET_GPR_U32(ctx, 31, 0x5020A4u);
    ctx->pc = 0x5718B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718B0u, 0x50209Cu, 0x5020A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5020A4u;
label_5020a4:
    // 0x5020a4: 0x504000c3  beql        $v0, $zero, . + 4 + (0xC3 << 2)
    ctx->pc = 0x5020A4u;
    {
        const bool branch_taken_0x5020a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5020a4) {
            ctx->pc = 0x5020A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5020A4u;
            // 0x5020a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x5020ACu;
    // 0x5020ac: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x5020ACu;
    SET_GPR_U32(ctx, 31, 0x5020B4u);
    ctx->pc = 0x5020B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5020ACu;
    // 0x5020b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x5020ACu, 0x5020B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5020B4u;
label_5020b4:
    // 0x5020b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5020B4u;
    {
        const bool branch_taken_0x5020b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5020b4) {
            ctx->pc = 0x5020B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5020B4u;
            // 0x5020b8: 0x86500ba0  lh          $s0, 0xBA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5020D0u;
            goto label_5020d0;
        }
    }
    ctx->pc = 0x5020BCu;
    // 0x5020bc: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x5020BCu;
    SET_GPR_U32(ctx, 31, 0x5020C4u);
    ctx->pc = 0x5020C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5020BCu;
    // 0x5020c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x5020BCu, 0x5020C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5020C4u;
label_5020c4:
    // 0x5020c4: 0x104000bb  beqz        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x5020C4u;
    {
        const bool branch_taken_0x5020c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5020C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5020C4u;
        // 0x5020c8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5020c4) {
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x5020CCu;
    // 0x5020cc: 0x86500ba0  lh          $s0, 0xBA0($s2)
    ctx->pc = 0x5020ccu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
label_5020d0:
    // 0x5020d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5020d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5020d4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5020D4u;
    SET_GPR_U32(ctx, 31, 0x5020DCu);
    ctx->pc = 0x5020D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5020D4u;
    // 0x5020d8: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5020D4u, 0x5020DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5020DCu;
label_5020dc:
    // 0x5020dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5020dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5020e0: 0xc186462  jal         func_619188
    ctx->pc = 0x5020E0u;
    SET_GPR_U32(ctx, 31, 0x5020E8u);
    ctx->pc = 0x5020E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5020E0u;
    // 0x5020e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619188u, 0x5020E0u, 0x5020E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5020E8u;
label_5020e8:
    // 0x5020e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5020e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5020ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5020ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5020f0: 0x0  nop
    ctx->pc = 0x5020f0u;
    // NOP
    // 0x5020f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5020f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5020f8: 0x0  nop
    ctx->pc = 0x5020f8u;
    // NOP
    // 0x5020fc: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5020FCu;
    {
        const bool branch_taken_0x5020fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5020fc) {
            ctx->pc = 0x502148u;
            goto label_502148;
        }
    }
    ctx->pc = 0x502104u;
    // 0x502104: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x502104u;
    {
        const bool branch_taken_0x502104 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x502108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502104u;
        // 0x502108: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502104) {
            ctx->pc = 0x502120u;
            goto label_502120;
        }
    }
    ctx->pc = 0x50210Cu;
    // 0x50210c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x50210cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x502110: 0x0  nop
    ctx->pc = 0x502110u;
    // NOP
    // 0x502114: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x502114u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x502118: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x502118u;
    {
        const bool branch_taken_0x502118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x502118) {
            ctx->pc = 0x502138u;
            goto label_502138;
        }
    }
    ctx->pc = 0x502120u;
label_502120:
    // 0x502120: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x502120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x502124: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x502124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x502128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x502128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50212c: 0x0  nop
    ctx->pc = 0x50212cu;
    // NOP
    // 0x502130: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x502130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x502134: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x502134u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_502138:
    // 0x502138: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x502138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x50213c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50213cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502140: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x502140u;
    {
        const bool branch_taken_0x502140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x502140) {
            ctx->pc = 0x502184u;
            goto label_502184;
        }
    }
    ctx->pc = 0x502148u;
label_502148:
    // 0x502148: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x502148u;
    {
        const bool branch_taken_0x502148 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x50214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502148u;
        // 0x50214c: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502148) {
            ctx->pc = 0x502164u;
            goto label_502164;
        }
    }
    ctx->pc = 0x502150u;
    // 0x502150: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x502150u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x502154: 0x0  nop
    ctx->pc = 0x502154u;
    // NOP
    // 0x502158: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x502158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50215c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50215Cu;
    {
        const bool branch_taken_0x50215c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50215c) {
            ctx->pc = 0x50217Cu;
            goto label_50217c;
        }
    }
    ctx->pc = 0x502164u;
label_502164:
    // 0x502164: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x502164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x502168: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x502168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x50216c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50216cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x502170: 0x0  nop
    ctx->pc = 0x502170u;
    // NOP
    // 0x502174: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x502174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x502178: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x502178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_50217c:
    // 0x50217c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50217cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x502180: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x502180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_502184:
    // 0x502184: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x502184u;
    SET_GPR_U32(ctx, 31, 0x50218Cu);
    ctx->pc = 0x502188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502184u;
    // 0x502188: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x502184u, 0x50218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50218Cu;
label_50218c:
    // 0x50218c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50218Cu;
    {
        const bool branch_taken_0x50218c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x502190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50218Cu;
        // 0x502190: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50218c) {
            ctx->pc = 0x5021A8u;
            goto label_5021a8;
        }
    }
    ctx->pc = 0x502194u;
    // 0x502194: 0x211001b  divu        $zero, $s0, $s1
    ctx->pc = 0x502194u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x502198: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x502198u;
    {
        const bool branch_taken_0x502198 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x502198) {
            ctx->pc = 0x50219Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502198u;
            // 0x50219c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5021A0u;
            goto label_5021a0;
        }
    }
    ctx->pc = 0x5021A0u;
label_5021a0:
    // 0x5021a0: 0x1012  mflo        $v0
    ctx->pc = 0x5021a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5021a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5021a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5021a8:
    // 0x5021a8: 0xc1c53a4  jal         func_714E90
    ctx->pc = 0x5021A8u;
    SET_GPR_U32(ctx, 31, 0x5021B0u);
    ctx->pc = 0x714E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714E90u, 0x5021A8u, 0x5021B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5021B0u;
label_5021b0:
    // 0x5021b0: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x5021b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x5021b4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5021b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5021b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5021b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5021bc: 0x0  nop
    ctx->pc = 0x5021bcu;
    // NOP
    // 0x5021c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5021c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5021c4: 0x0  nop
    ctx->pc = 0x5021c4u;
    // NOP
    // 0x5021c8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5021C8u;
    {
        const bool branch_taken_0x5021c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5021c8) {
            ctx->pc = 0x50221Cu;
            goto label_50221c;
        }
    }
    ctx->pc = 0x5021D0u;
    // 0x5021d0: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5021D0u;
    {
        const bool branch_taken_0x5021d0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x5021D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5021D0u;
        // 0x5021d4: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5021d0) {
            ctx->pc = 0x5021ECu;
            goto label_5021ec;
        }
    }
    ctx->pc = 0x5021D8u;
    // 0x5021d8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5021d8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5021dc: 0x0  nop
    ctx->pc = 0x5021dcu;
    // NOP
    // 0x5021e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5021e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5021e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5021E4u;
    {
        const bool branch_taken_0x5021e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5021e4) {
            ctx->pc = 0x502204u;
            goto label_502204;
        }
    }
    ctx->pc = 0x5021ECu;
label_5021ec:
    // 0x5021ec: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x5021ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x5021f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5021f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5021f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5021f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5021f8: 0x0  nop
    ctx->pc = 0x5021f8u;
    // NOP
    // 0x5021fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5021fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x502200: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x502200u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_502204:
    // 0x502204: 0x3c013f6b  lui         $at, 0x3F6B
    ctx->pc = 0x502204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16235 << 16));
    // 0x502208: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x502208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x50220c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50220cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502210: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x502210u;
    SET_GPR_U32(ctx, 31, 0x502218u);
    ctx->pc = 0x502214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502210u;
    // 0x502214: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x502210u, 0x502218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502218u;
label_502218:
    // 0x502218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x502218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50221c:
    // 0x50221c: 0xc176d14  jal         func_5DB450
    ctx->pc = 0x50221Cu;
    SET_GPR_U32(ctx, 31, 0x502224u);
    ctx->pc = 0x502220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50221Cu;
    // 0x502220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB450u, 0x50221Cu, 0x502224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502224u;
label_502224:
    // 0x502224: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x502224u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x502228: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x502228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x50222c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x50222cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x502230: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x502230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x502234: 0x0  nop
    ctx->pc = 0x502234u;
    // NOP
    // 0x502238: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502238u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50223c: 0x0  nop
    ctx->pc = 0x50223cu;
    // NOP
    // 0x502240: 0x4502005c  bc1fl       . + 4 + (0x5C << 2)
    ctx->pc = 0x502240u;
    {
        const bool branch_taken_0x502240 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x502240) {
            ctx->pc = 0x502244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x502240u;
            // 0x502244: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x502248u;
    // 0x502248: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x502248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50224c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50224cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x502250: 0x0  nop
    ctx->pc = 0x502250u;
    // NOP
    // 0x502254: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x502254u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x502258: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x502258u;
    {
        const bool branch_taken_0x502258 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x50225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502258u;
        // 0x50225c: 0x46000002  mul.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x502258) {
            ctx->pc = 0x502274u;
            goto label_502274;
        }
    }
    ctx->pc = 0x502260u;
    // 0x502260: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x502260u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502264: 0x0  nop
    ctx->pc = 0x502264u;
    // NOP
    // 0x502268: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x502268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x50226c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x50226Cu;
    {
        const bool branch_taken_0x50226c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x502270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50226Cu;
        // 0x502270: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50226c) {
            ctx->pc = 0x502294u;
            goto label_502294;
        }
    }
    ctx->pc = 0x502274u;
label_502274:
    // 0x502274: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x502274u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x502278: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x502278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x50227c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x50227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x502280: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x502280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502284: 0x0  nop
    ctx->pc = 0x502284u;
    // NOP
    // 0x502288: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x502288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x50228c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x50228cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x502290: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x502290u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_502294:
    // 0x502294: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x502294u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x502298: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x502298u;
    SET_GPR_U32(ctx, 31, 0x5022A0u);
    ctx->pc = 0x50229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502298u;
    // 0x50229c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x502298u, 0x5022A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022A0u;
label_5022a0:
    // 0x5022a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5022a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5022a4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5022A4u;
    SET_GPR_U32(ctx, 31, 0x5022ACu);
    ctx->pc = 0x5022A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5022A4u;
    // 0x5022a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5022A4u, 0x5022ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022ACu;
label_5022ac:
    // 0x5022ac: 0x202880a  movz        $s1, $s0, $v0
    ctx->pc = 0x5022acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x5022b0: 0x16200016  bnez        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5022B0u;
    {
        const bool branch_taken_0x5022b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5022b0) {
            ctx->pc = 0x50230Cu;
            goto label_50230c;
        }
    }
    ctx->pc = 0x5022B8u;
    // 0x5022b8: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x5022B8u;
    SET_GPR_U32(ctx, 31, 0x5022C0u);
    ctx->pc = 0x5022BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5022B8u;
    // 0x5022bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x5022B8u, 0x5022C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022C0u;
label_5022c0:
    // 0x5022c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5022C0u;
    {
        const bool branch_taken_0x5022c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5022c0) {
            ctx->pc = 0x5022D8u;
            goto label_5022d8;
        }
    }
    ctx->pc = 0x5022C8u;
    // 0x5022c8: 0xc184efe  jal         func_613BF8
    ctx->pc = 0x5022C8u;
    SET_GPR_U32(ctx, 31, 0x5022D0u);
    ctx->pc = 0x5022CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5022C8u;
    // 0x5022cc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x5022C8u, 0x5022D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022D0u;
label_5022d0:
    // 0x5022d0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5022D0u;
    {
        const bool branch_taken_0x5022d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5022d0) {
            ctx->pc = 0x502304u;
            goto label_502304;
        }
    }
    ctx->pc = 0x5022D8u;
label_5022d8:
    // 0x5022d8: 0xc15c62c  jal         func_5718B0
    ctx->pc = 0x5022D8u;
    SET_GPR_U32(ctx, 31, 0x5022E0u);
    ctx->pc = 0x5718B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718B0u, 0x5022D8u, 0x5022E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022E0u;
label_5022e0:
    // 0x5022e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5022E0u;
    {
        const bool branch_taken_0x5022e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5022E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5022E0u;
        // 0x5022e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5022e0) {
            ctx->pc = 0x502304u;
            goto label_502304;
        }
    }
    ctx->pc = 0x5022E8u;
    // 0x5022e8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5022E8u;
    SET_GPR_U32(ctx, 31, 0x5022F0u);
    ctx->pc = 0x5022ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5022E8u;
    // 0x5022ec: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5022E8u, 0x5022F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022F0u;
label_5022f0:
    // 0x5022f0: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5022f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5022f4: 0xc184f52  jal         func_613D48
    ctx->pc = 0x5022F4u;
    SET_GPR_U32(ctx, 31, 0x5022FCu);
    ctx->pc = 0x5022F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5022F4u;
    // 0x5022f8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613D48u, 0x5022F4u, 0x5022FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5022FCu;
label_5022fc:
    // 0x5022fc: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x5022fcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x502300: 0x10880a  movz        $s1, $zero, $s0
    ctx->pc = 0x502300u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_502304:
    // 0x502304: 0x1220002b  beqz        $s1, . + 4 + (0x2B << 2)
    ctx->pc = 0x502304u;
    {
        const bool branch_taken_0x502304 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x502308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502304u;
        // 0x502308: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502304) {
            ctx->pc = 0x5023B4u;
            goto label_5023b4;
        }
    }
    ctx->pc = 0x50230Cu;
label_50230c:
    // 0x50230c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x50230Cu;
    SET_GPR_U32(ctx, 31, 0x502314u);
    ctx->pc = 0x502310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50230Cu;
    // 0x502310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x50230Cu, 0x502314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502314u;
label_502314:
    // 0x502314: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x502314u;
    SET_GPR_U32(ctx, 31, 0x50231Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x502314u, 0x50231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50231Cu;
label_50231c:
    // 0x50231c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50231cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x502320: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x502320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x502324: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x502324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x502328: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x502328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50232c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x50232cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x502330: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x502330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x502334: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x502334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x502338: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x502338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50233c: 0x0  nop
    ctx->pc = 0x50233cu;
    // NOP
    // 0x502340: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x502340u;
    {
        const bool branch_taken_0x502340 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x502344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x502340u;
        // 0x502344: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x502340) {
            ctx->pc = 0x50234Cu;
            goto label_50234c;
        }
    }
    ctx->pc = 0x502348u;
    // 0x502348: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x502348u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50234c:
    // 0x50234c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50234Cu;
    {
        const bool branch_taken_0x50234c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x502350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50234Cu;
        // 0x502350: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50234c) {
            ctx->pc = 0x502358u;
            goto label_502358;
        }
    }
    ctx->pc = 0x502354u;
    // 0x502354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x502354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_502358:
    // 0x502358: 0xa24203fc  sb          $v0, 0x3FC($s2)
    ctx->pc = 0x502358u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x50235c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x50235cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x502360: 0x24070062  addiu       $a3, $zero, 0x62
    ctx->pc = 0x502360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x502364: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x502364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x502368: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x502368u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50236c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50236cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x502370: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x502370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x502374: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x502374u;
    SET_GPR_U32(ctx, 31, 0x50237Cu);
    ctx->pc = 0x502378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502374u;
    // 0x502378: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x502374u, 0x50237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50237Cu;
label_50237c:
    // 0x50237c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50237cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x502380: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x502380u;
    SET_GPR_U32(ctx, 31, 0x502388u);
    ctx->pc = 0x502384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x502380u;
    // 0x502384: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x502380u, 0x502388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x502388u;
label_502388:
    // 0x502388: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x502388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x50238c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x50238cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x502390: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x502390u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x502394: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x502394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x502398: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x502398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50239c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x50239cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5023a0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x5023a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x5023a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5023a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5023a8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x5023a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x5023ac: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x5023acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5023b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5023b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5023b4:
    // 0x5023b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5023b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5023b8:
    // 0x5023b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5023b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5023bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5023bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5023c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5023c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5023c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5023C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5023C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5023C4u;
        // 0x5023c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5023C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5023CCu;
    // 0x5023cc: 0x0  nop
    ctx->pc = 0x5023ccu;
    // NOP
}
