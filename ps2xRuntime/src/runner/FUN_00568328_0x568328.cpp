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

// Function: FUN_00568328
// Address: 0x568328 - 0x568600
void FUN_00568328_0x568328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00568328_0x568328");
#endif

    switch (ctx->pc) {
        case 0x568354u: goto label_568354;
        case 0x568368u: goto label_568368;
        case 0x568374u: goto label_568374;
        case 0x5683c4u: goto label_5683c4;
        case 0x5683ccu: goto label_5683cc;
        case 0x5683e0u: goto label_5683e0;
        case 0x5683e8u: goto label_5683e8;
        case 0x5683f8u: goto label_5683f8;
        case 0x56840cu: goto label_56840c;
        case 0x568414u: goto label_568414;
        case 0x568450u: goto label_568450;
        case 0x568458u: goto label_568458;
        case 0x568468u: goto label_568468;
        case 0x56848cu: goto label_56848c;
        case 0x568494u: goto label_568494;
        case 0x5684b0u: goto label_5684b0;
        case 0x5684ccu: goto label_5684cc;
        case 0x5684d8u: goto label_5684d8;
        case 0x5684e0u: goto label_5684e0;
        case 0x5684ecu: goto label_5684ec;
        case 0x568530u: goto label_568530;
        case 0x568564u: goto label_568564;
        case 0x56856cu: goto label_56856c;
        case 0x568594u: goto label_568594;
        case 0x5685a4u: goto label_5685a4;
        case 0x5685b4u: goto label_5685b4;
        case 0x5685bcu: goto label_5685bc;
        default: break;
    }

    ctx->pc = 0x568328u;

    // 0x568328: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x568328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x56832c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x56832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x568330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x568330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x568334: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x568334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x568338: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x568338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x56833c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x56833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x568340: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x568340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x568344: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x568344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x568348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x568348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x56834c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56834Cu;
    SET_GPR_U32(ctx, 31, 0x568354u);
    ctx->pc = 0x568350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56834Cu;
    // 0x568350: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56834Cu, 0x568354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568354u;
label_568354:
    // 0x568354: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x568354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x568358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56835c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568360: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x568360u;
    SET_GPR_U32(ctx, 31, 0x568368u);
    ctx->pc = 0x568364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568360u;
    // 0x568364: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x568360u, 0x568368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568368u;
label_568368:
    // 0x568368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x568368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56836c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56836Cu;
    SET_GPR_U32(ctx, 31, 0x568374u);
    ctx->pc = 0x568370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56836Cu;
    // 0x568370: 0x305600ff  andi        $s6, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56836Cu, 0x568374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568374u;
label_568374:
    // 0x568374: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x568374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568378: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x568378u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56837c: 0x8c820254  lw          $v0, 0x254($a0)
    ctx->pc = 0x56837cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 596)));
    // 0x568380: 0x1c400095  bgtz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x568380u;
    {
        const bool branch_taken_0x568380 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x568384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568380u;
        // 0x568384: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568380) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x568388u;
    // 0x568388: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x568388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56838c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x56838cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x568390: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x568390u;
    {
        const bool branch_taken_0x568390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568390u;
        // 0x568394: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568390) {
            ctx->pc = 0x5683A0u;
            goto label_5683a0;
        }
    }
    ctx->pc = 0x568398u;
    // 0x568398: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x568398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x56839c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x56839cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5683a0:
    // 0x5683a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5683a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5683a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5683A4u;
    {
        const bool branch_taken_0x5683a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5683a4) {
            ctx->pc = 0x5683BCu;
            goto label_5683bc;
        }
    }
    ctx->pc = 0x5683ACu;
    // 0x5683ac: 0x94820258  lhu         $v0, 0x258($a0)
    ctx->pc = 0x5683acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 600)));
    // 0x5683b0: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5683b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5683b4: 0x10400088  beqz        $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x5683B4u;
    {
        const bool branch_taken_0x5683b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5683B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5683B4u;
        // 0x5683b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5683b4) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x5683BCu;
label_5683bc:
    // 0x5683bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5683BCu;
    SET_GPR_U32(ctx, 31, 0x5683C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5683BCu, 0x5683C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5683C4u;
label_5683c4:
    // 0x5683c4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5683C4u;
    SET_GPR_U32(ctx, 31, 0x5683CCu);
    ctx->pc = 0x5683C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5683C4u;
    // 0x5683c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5683C4u, 0x5683CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5683CCu;
label_5683cc:
    // 0x5683cc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5683ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5683d0: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5683D0u;
    {
        const bool branch_taken_0x5683d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5683d0) {
            ctx->pc = 0x568448u;
            goto label_568448;
        }
    }
    ctx->pc = 0x5683D8u;
    // 0x5683d8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5683D8u;
    SET_GPR_U32(ctx, 31, 0x5683E0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5683D8u, 0x5683E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5683E0u;
label_5683e0:
    // 0x5683e0: 0xc186728  jal         func_619CA0
    ctx->pc = 0x5683E0u;
    SET_GPR_U32(ctx, 31, 0x5683E8u);
    ctx->pc = 0x5683E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5683E0u;
    // 0x5683e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x5683E0u, 0x5683E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5683E8u;
label_5683e8:
    // 0x5683e8: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x5683E8u;
    {
        const bool branch_taken_0x5683e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5683ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5683E8u;
        // 0x5683ec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5683e8) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x5683F0u;
    // 0x5683f0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5683F0u;
    SET_GPR_U32(ctx, 31, 0x5683F8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5683F0u, 0x5683F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5683F8u;
label_5683f8:
    // 0x5683f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5683f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5683fc: 0x14430076  bne         $v0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x5683FCu;
    {
        const bool branch_taken_0x5683fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x568400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5683FCu;
        // 0x568400: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5683fc) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x568404u;
    // 0x568404: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x568404u;
    SET_GPR_U32(ctx, 31, 0x56840Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x568404u, 0x56840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56840Cu;
label_56840c:
    // 0x56840c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x56840Cu;
    SET_GPR_U32(ctx, 31, 0x568414u);
    ctx->pc = 0x568410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56840Cu;
    // 0x568410: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x56840Cu, 0x568414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568414u;
label_568414:
    // 0x568414: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x568414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x568418: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x568418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x56841c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x56841cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x568420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x568420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x568424: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x568424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x568428: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x568428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x56842c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x56842cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x568430: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x568430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x568434: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x568434u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x568438: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x568438u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56843c: 0x0  nop
    ctx->pc = 0x56843cu;
    // NOP
    // 0x568440: 0x45010065  bc1t        . + 4 + (0x65 << 2)
    ctx->pc = 0x568440u;
    {
        const bool branch_taken_0x568440 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x568444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568440u;
        // 0x568444: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568440) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x568448u;
label_568448:
    // 0x568448: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568448u;
    SET_GPR_U32(ctx, 31, 0x568450u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568448u, 0x568450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568450u;
label_568450:
    // 0x568450: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x568450u;
    SET_GPR_U32(ctx, 31, 0x568458u);
    ctx->pc = 0x568454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568450u;
    // 0x568454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x568450u, 0x568458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568458u;
label_568458:
    // 0x568458: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x568458u;
    {
        const bool branch_taken_0x568458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568458u;
        // 0x56845c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568458) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x568460u;
    // 0x568460: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x568460u;
    SET_GPR_U32(ctx, 31, 0x568468u);
    ctx->pc = 0x568464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568460u;
    // 0x568464: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x568460u, 0x568468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568468u;
label_568468:
    // 0x568468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x568468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56846c: 0x8c83009c  lw          $v1, 0x9C($a0)
    ctx->pc = 0x56846cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x568470: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x568470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x568474: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x568474u;
    {
        const bool branch_taken_0x568474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x568478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568474u;
        // 0x568478: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x568474) {
            ctx->pc = 0x568484u;
            goto label_568484;
        }
    }
    ctx->pc = 0x56847Cu;
    // 0x56847c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x56847Cu;
    {
        const bool branch_taken_0x56847c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56847Cu;
        // 0x568480: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56847c) {
            ctx->pc = 0x5685D8u;
            goto label_5685d8;
        }
    }
    ctx->pc = 0x568484u;
label_568484:
    // 0x568484: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x568484u;
    SET_GPR_U32(ctx, 31, 0x56848Cu);
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x568484u, 0x56848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56848Cu;
label_56848c:
    // 0x56848c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x56848Cu;
    SET_GPR_U32(ctx, 31, 0x568494u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x56848Cu, 0x568494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568494u;
label_568494:
    // 0x568494: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x568494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x568498: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x568498u;
    {
        const bool branch_taken_0x568498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x56849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568498u;
        // 0x56849c: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568498) {
            ctx->pc = 0x568504u;
            goto label_568504;
        }
    }
    ctx->pc = 0x5684A0u;
    // 0x5684a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5684a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5684a4: 0x2413002c  addiu       $s3, $zero, 0x2C
    ctx->pc = 0x5684a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5684a8: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x5684a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5684ac: 0x2132018  mult        $a0, $s0, $s3
    ctx->pc = 0x5684acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_5684b0:
    // 0x5684b0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5684b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5684b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5684b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5684b8: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x5684b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x5684bc: 0x1472000c  bne         $v1, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x5684BCu;
    {
        const bool branch_taken_0x5684bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x5684C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5684BCu;
        // 0x5684c0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5684bc) {
            ctx->pc = 0x5684F0u;
            goto label_5684f0;
        }
    }
    ctx->pc = 0x5684C4u;
    // 0x5684c4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5684C4u;
    SET_GPR_U32(ctx, 31, 0x5684CCu);
    ctx->pc = 0x5684C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5684C4u;
    // 0x5684c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5684C4u, 0x5684CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5684CCu;
label_5684cc:
    // 0x5684cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5684ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5684d0: 0xc15bc46  jal         func_56F118
    ctx->pc = 0x5684D0u;
    SET_GPR_U32(ctx, 31, 0x5684D8u);
    ctx->pc = 0x5684D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5684D0u;
    // 0x5684d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56F118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56F118u, 0x5684D0u, 0x5684D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5684D8u;
label_5684d8:
    // 0x5684d8: 0xc159f26  jal         func_567C98
    ctx->pc = 0x5684D8u;
    SET_GPR_U32(ctx, 31, 0x5684E0u);
    ctx->pc = 0x5684DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5684D8u;
    // 0x5684dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x5684D8u, 0x5684E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5684E0u;
label_5684e0:
    // 0x5684e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5684e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5684e4: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5684E4u;
    SET_GPR_U32(ctx, 31, 0x5684ECu);
    ctx->pc = 0x5684E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5684E4u;
    // 0x5684e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5684E4u, 0x5684ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5684ECu;
label_5684ec:
    // 0x5684ec: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5684ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5684f0:
    // 0x5684f0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5684f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5684f4: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x5684f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5684f8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x5684F8u;
    {
        const bool branch_taken_0x5684f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5684FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5684F8u;
        // 0x5684fc: 0x2132018  mult        $a0, $s0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5684f8) {
            ctx->pc = 0x5684B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5684b0;
        }
    }
    ctx->pc = 0x568500u;
    // 0x568500: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x568500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_568504:
    // 0x568504: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568508: 0x2a38018  mult        $s0, $s5, $v1
    ctx->pc = 0x568508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56850c: 0x8c450104  lw          $a1, 0x104($v0)
    ctx->pc = 0x56850cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x568510: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x568510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x568514: 0xac850108  sw          $a1, 0x108($a0)
    ctx->pc = 0x568514u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 264), GPR_U32(ctx, 5));
    // 0x568518: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x568518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56851c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56851cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x568520: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x568520u;
    {
        const bool branch_taken_0x568520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x568524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568520u;
        // 0x568524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568520) {
            ctx->pc = 0x568530u;
            goto label_568530;
        }
    }
    ctx->pc = 0x568528u;
    // 0x568528: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x568528u;
    SET_GPR_U32(ctx, 31, 0x568530u);
    ctx->pc = 0x56852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568528u;
    // 0x56852c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x568528u, 0x568530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568530u;
label_568530:
    // 0x568530: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x568530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x568534: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x568534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x568538: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x568538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56853c: 0x12830009  beq         $s4, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x56853Cu;
    {
        const bool branch_taken_0x56853c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x568540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56853Cu;
        // 0x568540: 0xac400104  sw          $zero, 0x104($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56853c) {
            ctx->pc = 0x568564u;
            goto label_568564;
        }
    }
    ctx->pc = 0x568544u;
    // 0x568544: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x568544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x568548: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x568548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x56854c: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x56854cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x568550: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x568550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x568554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x568558: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x568558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56855c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56855Cu;
    SET_GPR_U32(ctx, 31, 0x568564u);
    ctx->pc = 0x568560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56855Cu;
    // 0x568560: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56855Cu, 0x568564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568564u;
label_568564:
    // 0x568564: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x568564u;
    SET_GPR_U32(ctx, 31, 0x56856Cu);
    ctx->pc = 0x568568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568564u;
    // 0x568568: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x568564u, 0x56856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56856Cu;
label_56856c:
    // 0x56856c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56856cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x568570: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x568570u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x568574: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x568574u;
    {
        const bool branch_taken_0x568574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x568578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568574u;
        // 0x568578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x568574) {
            ctx->pc = 0x568584u;
            goto label_568584;
        }
    }
    ctx->pc = 0x56857Cu;
    // 0x56857c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x568580: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x568580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_568584:
    // 0x568584: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x568584u;
    {
        const bool branch_taken_0x568584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x568584) {
            ctx->pc = 0x5685ACu;
            goto label_5685ac;
        }
    }
    ctx->pc = 0x56858Cu;
    // 0x56858c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x56858Cu;
    SET_GPR_U32(ctx, 31, 0x568594u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x56858Cu, 0x568594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568594u;
label_568594:
    // 0x568594: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x568594u;
    {
        const bool branch_taken_0x568594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x568594) {
            ctx->pc = 0x5685B4u;
            goto label_5685b4;
        }
    }
    ctx->pc = 0x56859Cu;
    // 0x56859c: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x56859Cu;
    SET_GPR_U32(ctx, 31, 0x5685A4u);
    ctx->pc = 0x5685A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56859Cu;
    // 0x5685a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x56859Cu, 0x5685A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5685A4u;
label_5685a4:
    // 0x5685a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5685A4u;
    {
        const bool branch_taken_0x5685a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5685a4) {
            ctx->pc = 0x5685B4u;
            goto label_5685b4;
        }
    }
    ctx->pc = 0x5685ACu;
label_5685ac:
    // 0x5685ac: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5685ACu;
    SET_GPR_U32(ctx, 31, 0x5685B4u);
    ctx->pc = 0x5685B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5685ACu;
    // 0x5685b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5685ACu, 0x5685B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5685B4u;
label_5685b4:
    // 0x5685b4: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5685B4u;
    SET_GPR_U32(ctx, 31, 0x5685BCu);
    ctx->pc = 0x5685B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5685B4u;
    // 0x5685b8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5685B4u, 0x5685BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5685BCu;
label_5685bc:
    // 0x5685bc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x5685bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5685c0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x5685c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5685c4: 0x94430258  lhu         $v1, 0x258($v0)
    ctx->pc = 0x5685c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 600)));
    // 0x5685c8: 0xac440254  sw          $a0, 0x254($v0)
    ctx->pc = 0x5685c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 596), GPR_U32(ctx, 4));
    // 0x5685cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5685ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5685d0: 0xa4430258  sh          $v1, 0x258($v0)
    ctx->pc = 0x5685d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 600), (uint16_t)GPR_U32(ctx, 3));
    // 0x5685d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5685d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5685d8:
    // 0x5685d8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5685d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5685dc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5685dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5685e0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5685e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5685e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5685e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5685e8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5685e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5685ec: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5685ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5685f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5685f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5685f4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5685f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5685f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5685F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5685FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5685F8u;
        // 0x5685fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5685F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x568600u;
}
