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

// Function: FUN_00504608
// Address: 0x504608 - 0x504aec
void FUN_00504608_0x504608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504608_0x504608");
#endif

    switch (ctx->pc) {
        case 0x504640u: goto label_504640;
        case 0x50464cu: goto label_50464c;
        case 0x504674u: goto label_504674;
        case 0x5046acu: goto label_5046ac;
        case 0x5046e0u: goto label_5046e0;
        case 0x50470cu: goto label_50470c;
        case 0x50471cu: goto label_50471c;
        case 0x504734u: goto label_504734;
        case 0x504754u: goto label_504754;
        case 0x50475cu: goto label_50475c;
        case 0x504764u: goto label_504764;
        case 0x504774u: goto label_504774;
        case 0x5047b0u: goto label_5047b0;
        case 0x5047dcu: goto label_5047dc;
        case 0x5047ecu: goto label_5047ec;
        case 0x504850u: goto label_504850;
        case 0x50486cu: goto label_50486c;
        case 0x50488cu: goto label_50488c;
        case 0x504894u: goto label_504894;
        case 0x5048c0u: goto label_5048c0;
        case 0x5048e4u: goto label_5048e4;
        case 0x504908u: goto label_504908;
        case 0x504914u: goto label_504914;
        case 0x504938u: goto label_504938;
        case 0x504984u: goto label_504984;
        case 0x504998u: goto label_504998;
        case 0x5049d0u: goto label_5049d0;
        case 0x504a04u: goto label_504a04;
        case 0x504a24u: goto label_504a24;
        case 0x504a34u: goto label_504a34;
        case 0x504a64u: goto label_504a64;
        case 0x504a84u: goto label_504a84;
        case 0x504a98u: goto label_504a98;
        case 0x504ac0u: goto label_504ac0;
        default: break;
    }

    ctx->pc = 0x504608u;

    // 0x504608: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x504608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50460c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x50460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x504610: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504614: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x504614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x504618: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x504618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x50461c: 0x26040168  addiu       $a0, $s0, 0x168
    ctx->pc = 0x50461cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 360));
    // 0x504620: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x504620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x504624: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x504624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504628: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x504628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x50462c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x50462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x504630: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x504630u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x504634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x504638: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504638u;
    SET_GPR_U32(ctx, 31, 0x504640u);
    ctx->pc = 0x50463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504638u;
    // 0x50463c: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504638u, 0x504640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504640u;
label_504640:
    // 0x504640: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x504640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504644: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504644u;
    SET_GPR_U32(ctx, 31, 0x50464Cu);
    ctx->pc = 0x504648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504644u;
    // 0x504648: 0x2604016c  addiu       $a0, $s0, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504644u, 0x50464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50464Cu;
label_50464c:
    // 0x50464c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50464cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504650: 0x92020150  lbu         $v0, 0x150($s0)
    ctx->pc = 0x504650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x504654: 0x104000c5  beqz        $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x504654u;
    {
        const bool branch_taken_0x504654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504654u;
        // 0x504658: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504654) {
            ctx->pc = 0x50496Cu;
            goto label_50496c;
        }
    }
    ctx->pc = 0x50465Cu;
    // 0x50465c: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x50465cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x504660: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504660u;
    {
        const bool branch_taken_0x504660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x504660) {
            ctx->pc = 0x504664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504660u;
            // 0x504664: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504678u;
            goto label_504678;
        }
    }
    ctx->pc = 0x504668u;
    // 0x504668: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50466c: 0xc141038  jal         func_5040E0
    ctx->pc = 0x50466Cu;
    SET_GPR_U32(ctx, 31, 0x504674u);
    ctx->pc = 0x504670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50466Cu;
    // 0x504670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x50466Cu, 0x504674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504674u;
label_504674:
    // 0x504674: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_504678:
    // 0x504678: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x504678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x50467c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50467Cu;
    {
        const bool branch_taken_0x50467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50467Cu;
        // 0x504680: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50467c) {
            ctx->pc = 0x5046B0u;
            goto label_5046b0;
        }
    }
    ctx->pc = 0x504684u;
    // 0x504684: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x504688: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x504688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x50468c: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x50468cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x504690: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x504690u;
    {
        const bool branch_taken_0x504690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x504690) {
            ctx->pc = 0x504694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504690u;
            // 0x504694: 0x8e430020  lw          $v1, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5046B4u;
            goto label_5046b4;
        }
    }
    ctx->pc = 0x504698u;
    // 0x504698: 0x92460001  lbu         $a2, 0x1($s2)
    ctx->pc = 0x504698u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x50469c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50469cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046a0: 0x92470003  lbu         $a3, 0x3($s2)
    ctx->pc = 0x5046a0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x5046a4: 0xc140f4e  jal         func_503D38
    ctx->pc = 0x5046A4u;
    SET_GPR_U32(ctx, 31, 0x5046ACu);
    ctx->pc = 0x5046A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5046A4u;
    // 0x5046a8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503D38u, 0x5046A4u, 0x5046ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5046ACu;
label_5046ac:
    // 0x5046ac: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x5046acu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
label_5046b0:
    // 0x5046b0: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5046b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_5046b4:
    // 0x5046b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5046b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5046b8: 0x14620030  bne         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5046B8u;
    {
        const bool branch_taken_0x5046b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5046BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046B8u;
        // 0x5046bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046b8) {
            ctx->pc = 0x50477Cu;
            goto label_50477c;
        }
    }
    ctx->pc = 0x5046C0u;
    // 0x5046c0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x5046c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5046c4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x5046c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x5046c8: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x5046C8u;
    {
        const bool branch_taken_0x5046c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5046CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046C8u;
        // 0x5046cc: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046c8) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5046D0u;
    // 0x5046d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5046d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5046d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5046d8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5046D8u;
    SET_GPR_U32(ctx, 31, 0x5046E0u);
    ctx->pc = 0x5046DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5046D8u;
    // 0x5046dc: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5046D8u, 0x5046E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5046E0u;
label_5046e0:
    // 0x5046e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5046e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5046e4: 0x52200080  beql        $s1, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x5046E4u;
    {
        const bool branch_taken_0x5046e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5046e4) {
            ctx->pc = 0x5046E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5046E4u;
            // 0x5046e8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5046ECu;
    // 0x5046ec: 0x1200007d  beqz        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x5046ECu;
    {
        const bool branch_taken_0x5046ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5046F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5046ECu;
        // 0x5046f0: 0xc794c884  lwc1        $f20, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5046ec) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5046F4u;
    // 0x5046f4: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x5046f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x5046f8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x5046f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x5046fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5046fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504704: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x504704u;
    SET_GPR_U32(ctx, 31, 0x50470Cu);
    ctx->pc = 0x504708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504704u;
    // 0x504708: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x504704u, 0x50470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50470Cu;
label_50470c:
    // 0x50470c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50470cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504710: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x504710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504714: 0xc147406  jal         func_51D018
    ctx->pc = 0x504714u;
    SET_GPR_U32(ctx, 31, 0x50471Cu);
    ctx->pc = 0x504718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504714u;
    // 0x504718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x504714u, 0x50471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50471Cu;
label_50471c:
    // 0x50471c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x50471cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504720: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x504720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x504724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x504728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50472c: 0xc1424c0  jal         func_509300
    ctx->pc = 0x50472Cu;
    SET_GPR_U32(ctx, 31, 0x504734u);
    ctx->pc = 0x504730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50472Cu;
    // 0x504730: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x50472Cu, 0x504734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504734u;
label_504734:
    // 0x504734: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x504734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504738: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x504738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50473c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50473cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504740: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x504740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504744: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504744u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504748: 0x46006b86  mov.s       $f14, $f13
    ctx->pc = 0x504748u;
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    // 0x50474c: 0xc14811e  jal         func_520478
    ctx->pc = 0x50474Cu;
    SET_GPR_U32(ctx, 31, 0x504754u);
    ctx->pc = 0x504750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50474Cu;
    // 0x504750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x50474Cu, 0x504754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504754u;
label_504754:
    // 0x504754: 0xc1783d0  jal         func_5E0F40
    ctx->pc = 0x504754u;
    SET_GPR_U32(ctx, 31, 0x50475Cu);
    ctx->pc = 0x504758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504754u;
    // 0x504758: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F40u, 0x504754u, 0x50475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50475Cu;
label_50475c:
    // 0x50475c: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x50475Cu;
    SET_GPR_U32(ctx, 31, 0x504764u);
    ctx->pc = 0x504760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50475Cu;
    // 0x504760: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x50475Cu, 0x504764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504764u;
label_504764:
    // 0x504764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504768: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x504768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50476c: 0xc185da0  jal         func_617680
    ctx->pc = 0x50476Cu;
    SET_GPR_U32(ctx, 31, 0x504774u);
    ctx->pc = 0x504770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50476Cu;
    // 0x504770: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x50476Cu, 0x504774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504774u;
label_504774:
    // 0x504774: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x504774u;
    {
        const bool branch_taken_0x504774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504774u;
        // 0x504778: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504774) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x50477Cu;
label_50477c:
    // 0x50477c: 0x5462005a  bnel        $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x50477Cu;
    {
        const bool branch_taken_0x50477c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50477c) {
            ctx->pc = 0x504780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50477Cu;
            // 0x504780: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x504784u;
    // 0x504784: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x504784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x504788: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x504788u;
    {
        const bool branch_taken_0x504788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x504788) {
            ctx->pc = 0x50489Cu;
            goto label_50489c;
        }
    }
    ctx->pc = 0x504790u;
    // 0x504790: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504794: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x504794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x504798: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x504798u;
    {
        const bool branch_taken_0x504798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504798u;
        // 0x50479c: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504798) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5047A0u;
    // 0x5047a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5047a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5047a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5047a8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5047A8u;
    SET_GPR_U32(ctx, 31, 0x5047B0u);
    ctx->pc = 0x5047ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047A8u;
    // 0x5047ac: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5047A8u, 0x5047B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047B0u;
label_5047b0:
    // 0x5047b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5047b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047b4: 0x5260004c  beql        $s3, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x5047B4u;
    {
        const bool branch_taken_0x5047b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5047b4) {
            ctx->pc = 0x5047B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5047B4u;
            // 0x5047b8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5047BCu;
    // 0x5047bc: 0x12200049  beqz        $s1, . + 4 + (0x49 << 2)
    ctx->pc = 0x5047BCu;
    {
        const bool branch_taken_0x5047bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5047C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5047BCu;
        // 0x5047c0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5047bc) {
            ctx->pc = 0x5048E4u;
            goto label_5048e4;
        }
    }
    ctx->pc = 0x5047C4u;
    // 0x5047c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5047c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047c8: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x5047c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x5047cc: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x5047ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x5047d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5047d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5047d4: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x5047D4u;
    SET_GPR_U32(ctx, 31, 0x5047DCu);
    ctx->pc = 0x5047D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047D4u;
    // 0x5047d8: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x5047D4u, 0x5047DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047DCu;
label_5047dc:
    // 0x5047dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5047dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5047e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5047e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5047e4: 0xc147406  jal         func_51D018
    ctx->pc = 0x5047E4u;
    SET_GPR_U32(ctx, 31, 0x5047ECu);
    ctx->pc = 0x5047E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5047E4u;
    // 0x5047e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5047E4u, 0x5047ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5047ECu;
label_5047ec:
    // 0x5047ec: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5047ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5047f0: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x5047f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x5047f4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5047f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5047f8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5047F8u;
    {
        const bool branch_taken_0x5047f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5047f8) {
            ctx->pc = 0x5047FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5047F8u;
            // 0x5047fc: 0x90830006  lbu         $v1, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504808u;
            goto label_504808;
        }
    }
    ctx->pc = 0x504800u;
    // 0x504800: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x504800u;
    {
        const bool branch_taken_0x504800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504800u;
        // 0x504804: 0x8e220160  lw          $v0, 0x160($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504800) {
            ctx->pc = 0x504818u;
            goto label_504818;
        }
    }
    ctx->pc = 0x504808u;
label_504808:
    // 0x504808: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x504808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50480c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50480cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x504810: 0x31c40  sll         $v1, $v1, 17
    ctx->pc = 0x504810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 17));
    // 0x504814: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_504818:
    // 0x504818: 0x3c04ffc0  lui         $a0, 0xFFC0
    ctx->pc = 0x504818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65472 << 16));
    // 0x50481c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50481cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x504820: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x504820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x504824: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x504824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x504828: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x504828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50482c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x50482cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x504830: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x504830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x504834: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x504834u;
    {
        const bool branch_taken_0x504834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504834u;
        // 0x504838: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504834) {
            ctx->pc = 0x504858u;
            goto label_504858;
        }
    }
    ctx->pc = 0x50483Cu;
    // 0x50483c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x50483cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504840: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x504840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504848: 0xc1424c0  jal         func_509300
    ctx->pc = 0x504848u;
    SET_GPR_U32(ctx, 31, 0x504850u);
    ctx->pc = 0x50484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504848u;
    // 0x50484c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x504848u, 0x504850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504850u;
label_504850:
    // 0x504850: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x504850u;
    {
        const bool branch_taken_0x504850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504850) {
            ctx->pc = 0x50486Cu;
            goto label_50486c;
        }
    }
    ctx->pc = 0x504858u;
label_504858:
    // 0x504858: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x504858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50485c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50485cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504860: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504860u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x504864: 0xc1424c0  jal         func_509300
    ctx->pc = 0x504864u;
    SET_GPR_U32(ctx, 31, 0x50486Cu);
    ctx->pc = 0x504868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504864u;
    // 0x504868: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x504864u, 0x50486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50486Cu;
label_50486c:
    // 0x50486c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50486cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504870: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x504870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x504874: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x504874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504878: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x504878u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x50487c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50487cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504880: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x504880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504884: 0xc14811e  jal         func_520478
    ctx->pc = 0x504884u;
    SET_GPR_U32(ctx, 31, 0x50488Cu);
    ctx->pc = 0x504888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504884u;
    // 0x504888: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x504884u, 0x50488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50488Cu;
label_50488c:
    // 0x50488c: 0xc1783d0  jal         func_5E0F40
    ctx->pc = 0x50488Cu;
    SET_GPR_U32(ctx, 31, 0x504894u);
    ctx->pc = 0x504890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50488Cu;
    // 0x504890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F40u, 0x50488Cu, 0x504894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504894u;
label_504894:
    // 0x504894: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x504894u;
    {
        const bool branch_taken_0x504894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504894u;
        // 0x504898: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504894) {
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x50489Cu;
label_50489c:
    // 0x50489c: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x50489Cu;
    {
        const bool branch_taken_0x50489c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x50489c) {
            ctx->pc = 0x5048A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50489Cu;
            // 0x5048a0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048A4u;
    // 0x5048a4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5048a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5048a8: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x5048a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x5048ac: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5048ACu;
    {
        const bool branch_taken_0x5048ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5048ac) {
            ctx->pc = 0x5048B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5048ACu;
            // 0x5048b0: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048B4u;
    // 0x5048b4: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x5048b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5048b8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5048B8u;
    SET_GPR_U32(ctx, 31, 0x5048C0u);
    ctx->pc = 0x5048BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5048B8u;
    // 0x5048bc: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5048B8u, 0x5048C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5048C0u;
label_5048c0:
    // 0x5048c0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x5048c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x5048c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5048c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5048c8: 0x0  nop
    ctx->pc = 0x5048c8u;
    // NOP
    // 0x5048cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5048ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5048d0: 0x0  nop
    ctx->pc = 0x5048d0u;
    // NOP
    // 0x5048d4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5048D4u;
    {
        const bool branch_taken_0x5048d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5048d4) {
            ctx->pc = 0x5048D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5048D4u;
            // 0x5048d8: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5048E8u;
            goto label_5048e8;
        }
    }
    ctx->pc = 0x5048DCu;
    // 0x5048dc: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x5048DCu;
    SET_GPR_U32(ctx, 31, 0x5048E4u);
    ctx->pc = 0x5048E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5048DCu;
    // 0x5048e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x5048DCu, 0x5048E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5048E4u;
label_5048e4:
    // 0x5048e4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5048e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_5048e8:
    // 0x5048e8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5048e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5048ec: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x5048ECu;
    {
        const bool branch_taken_0x5048ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5048F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5048ECu;
        // 0x5048f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5048ec) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x5048F4u;
    // 0x5048f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5048f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5048f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5048f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5048fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5048fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504900: 0xc154520  jal         func_551480
    ctx->pc = 0x504900u;
    SET_GPR_U32(ctx, 31, 0x504908u);
    ctx->pc = 0x504904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504900u;
    // 0x504904: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504900u, 0x504908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504908u;
label_504908:
    // 0x504908: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x504908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50490c: 0xc154520  jal         func_551480
    ctx->pc = 0x50490Cu;
    SET_GPR_U32(ctx, 31, 0x504914u);
    ctx->pc = 0x504910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50490Cu;
    // 0x504910: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x50490Cu, 0x504914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504914u;
label_504914:
    // 0x504914: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x504914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x504918: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x504918u;
    {
        const bool branch_taken_0x504918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504918u;
        // 0x50491c: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504918) {
            ctx->pc = 0x504960u;
            goto label_504960;
        }
    }
    ctx->pc = 0x504920u;
    // 0x504920: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x504920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x504924: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x504924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x504928: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x504928u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50492c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x50492cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504930: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x504930u;
    SET_GPR_U32(ctx, 31, 0x504938u);
    ctx->pc = 0x504934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504930u;
    // 0x504934: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x504930u, 0x504938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504938u;
label_504938:
    // 0x504938: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x504938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50493c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50493cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504940: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x504940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x504944: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x504944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x504948: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x504948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50494c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x50494cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x504950: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x504950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x504954: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x504954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x504958: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504958u;
    {
        const bool branch_taken_0x504958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504958u;
        // 0x50495c: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504958) {
            ctx->pc = 0x504964u;
            goto label_504964;
        }
    }
    ctx->pc = 0x504960u;
label_504960:
    // 0x504960: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x504960u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_504964:
    // 0x504964: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x504964u;
    {
        const bool branch_taken_0x504964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504964u;
        // 0x504968: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504964) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x50496Cu;
label_50496c:
    // 0x50496c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x50496cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504974: 0x8e470020  lw          $a3, 0x20($s2)
    ctx->pc = 0x504974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x504978: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x504978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50497c: 0xc140ede  jal         func_503B78
    ctx->pc = 0x50497Cu;
    SET_GPR_U32(ctx, 31, 0x504984u);
    ctx->pc = 0x504980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50497Cu;
    // 0x504980: 0x92480001  lbu         $t0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503B78u, 0x50497Cu, 0x504984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504984u;
label_504984:
    // 0x504984: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x504984u;
    {
        const bool branch_taken_0x504984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504984u;
        // 0x504988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504984) {
            ctx->pc = 0x5049A0u;
            goto label_5049a0;
        }
    }
    ctx->pc = 0x50498Cu;
    // 0x50498c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50498cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504990: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x504990u;
    SET_GPR_U32(ctx, 31, 0x504998u);
    ctx->pc = 0x504994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504990u;
    // 0x504994: 0xa2020150  sb          $v0, 0x150($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 336), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x504990u, 0x504998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504998u;
label_504998:
    // 0x504998: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x504998u;
    {
        const bool branch_taken_0x504998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504998u;
        // 0x50499c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504998) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x5049A0u;
label_5049a0:
    // 0x5049a0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5049a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5049a4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5049a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5049a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5049A8u;
    {
        const bool branch_taken_0x5049a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5049ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049A8u;
        // 0x5049ac: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049a8) {
            ctx->pc = 0x5049E4u;
            goto label_5049e4;
        }
    }
    ctx->pc = 0x5049B0u;
    // 0x5049b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5049b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049b4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5049b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5049b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5049b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049bc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5049bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5049c0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5049c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5049c4: 0x92470003  lbu         $a3, 0x3($s2)
    ctx->pc = 0x5049c4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x5049c8: 0xc140f4e  jal         func_503D38
    ctx->pc = 0x5049C8u;
    SET_GPR_U32(ctx, 31, 0x5049D0u);
    ctx->pc = 0x5049CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5049C8u;
    // 0x5049cc: 0x92460001  lbu         $a2, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503D38u, 0x5049C8u, 0x5049D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5049D0u;
label_5049d0:
    // 0x5049d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5049d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5049d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5049d8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5049d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5049dc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5049DCu;
    {
        const bool branch_taken_0x5049dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5049E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049DCu;
        // 0x5049e0: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049dc) {
            ctx->pc = 0x504A5Cu;
            goto label_504a5c;
        }
    }
    ctx->pc = 0x5049E4u;
label_5049e4:
    // 0x5049e4: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5049e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5049e8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5049e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5049ec: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5049ECu;
    {
        const bool branch_taken_0x5049ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5049F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5049ECu;
        // 0x5049f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5049ec) {
            ctx->pc = 0x504AB4u;
            goto label_504ab4;
        }
    }
    ctx->pc = 0x5049F4u;
    // 0x5049f4: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x5049f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5049f8: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x5049f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x5049fc: 0xc140fae  jal         func_503EB8
    ctx->pc = 0x5049FCu;
    SET_GPR_U32(ctx, 31, 0x504A04u);
    ctx->pc = 0x504A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5049FCu;
    // 0x504a00: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503EB8u, 0x5049FCu, 0x504A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A04u;
label_504a04:
    // 0x504a04: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x504A04u;
    {
        const bool branch_taken_0x504a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A04u;
        // 0x504a08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a04) {
            ctx->pc = 0x504A3Cu;
            goto label_504a3c;
        }
    }
    ctx->pc = 0x504A0Cu;
    // 0x504a0c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x504a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x504a10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504A10u;
    {
        const bool branch_taken_0x504a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x504A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A10u;
        // 0x504a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a10) {
            ctx->pc = 0x504A28u;
            goto label_504a28;
        }
    }
    ctx->pc = 0x504A18u;
    // 0x504a18: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504a1c: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504A1Cu;
    SET_GPR_U32(ctx, 31, 0x504A24u);
    ctx->pc = 0x504A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A1Cu;
    // 0x504a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504A1Cu, 0x504A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A24u;
label_504a24:
    // 0x504a24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_504a28:
    // 0x504a28: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x504a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a2c: 0xc140fe2  jal         func_503F88
    ctx->pc = 0x504A2Cu;
    SET_GPR_U32(ctx, 31, 0x504A34u);
    ctx->pc = 0x504A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A2Cu;
    // 0x504a30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503F88u, 0x504A2Cu, 0x504A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A34u;
label_504a34:
    // 0x504a34: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x504A34u;
    {
        const bool branch_taken_0x504a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A34u;
        // 0x504a38: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a34) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x504A3Cu;
label_504a3c:
    // 0x504a3c: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x504a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x504a40: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x504a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x504a44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x504a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x504a48: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x504A48u;
    {
        const bool branch_taken_0x504a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x504A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A48u;
        // 0x504a4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a48) {
            ctx->pc = 0x504A8Cu;
            goto label_504a8c;
        }
    }
    ctx->pc = 0x504A50u;
    // 0x504a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x504a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a54: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x504a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x504a58: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x504a58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_504a5c:
    // 0x504a5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x504A5Cu;
    SET_GPR_U32(ctx, 31, 0x504A64u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x504A5Cu, 0x504A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A64u;
label_504a64:
    // 0x504a64: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504a68: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x504a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x504a6c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x504a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x504a70: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a74: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x504a74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x504a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a7c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x504A7Cu;
    SET_GPR_U32(ctx, 31, 0x504A84u);
    ctx->pc = 0x504A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A7Cu;
    // 0x504a80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x504A7Cu, 0x504A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A84u;
label_504a84:
    // 0x504a84: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x504A84u;
    {
        const bool branch_taken_0x504a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504A84u;
        // 0x504a88: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504a84) {
            ctx->pc = 0x504AC4u;
            goto label_504ac4;
        }
    }
    ctx->pc = 0x504A8Cu;
label_504a8c:
    // 0x504a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504a90: 0xc140fd8  jal         func_503F60
    ctx->pc = 0x504A90u;
    SET_GPR_U32(ctx, 31, 0x504A98u);
    ctx->pc = 0x504A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504A90u;
    // 0x504a94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503F60u, 0x504A90u, 0x504A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504A98u;
label_504a98:
    // 0x504a98: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x504a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x504a9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x504a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504aa0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x504aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x504aa4: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x504aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x504aa8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x504aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x504aac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504AACu;
    {
        const bool branch_taken_0x504aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504AACu;
        // 0x504ab0: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504aac) {
            ctx->pc = 0x504AC0u;
            goto label_504ac0;
        }
    }
    ctx->pc = 0x504AB4u;
label_504ab4:
    // 0x504ab4: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504ab8: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504AB8u;
    SET_GPR_U32(ctx, 31, 0x504AC0u);
    ctx->pc = 0x504ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504AB8u;
    // 0x504abc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504AB8u, 0x504AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504AC0u;
label_504ac0:
    // 0x504ac0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x504ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_504ac4:
    // 0x504ac4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x504ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x504ac8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x504ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x504acc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x504accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x504ad0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x504ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x504ad4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x504ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504ad8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x504ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504adc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x504adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504ae0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x504ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x504ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x504AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504AE4u;
        // 0x504ae8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504AECu;
}
