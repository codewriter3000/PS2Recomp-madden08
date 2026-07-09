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

// Function: FUN_00419760
// Address: 0x419760 - 0x4199e8
void FUN_00419760_0x419760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419760_0x419760");
#endif

    switch (ctx->pc) {
        case 0x419784u: goto label_419784;
        case 0x419798u: goto label_419798;
        case 0x4197b8u: goto label_4197b8;
        case 0x4197d4u: goto label_4197d4;
        case 0x4197dcu: goto label_4197dc;
        case 0x4197e8u: goto label_4197e8;
        case 0x4197f0u: goto label_4197f0;
        case 0x4197f8u: goto label_4197f8;
        case 0x419818u: goto label_419818;
        case 0x419824u: goto label_419824;
        case 0x41982cu: goto label_41982c;
        case 0x419840u: goto label_419840;
        case 0x4198d4u: goto label_4198d4;
        case 0x4198dcu: goto label_4198dc;
        case 0x4198ecu: goto label_4198ec;
        case 0x4198f8u: goto label_4198f8;
        case 0x41990cu: goto label_41990c;
        case 0x41992cu: goto label_41992c;
        case 0x419944u: goto label_419944;
        case 0x41994cu: goto label_41994c;
        case 0x41995cu: goto label_41995c;
        case 0x419984u: goto label_419984;
        case 0x419994u: goto label_419994;
        case 0x41999cu: goto label_41999c;
        case 0x4199a8u: goto label_4199a8;
        case 0x4199b0u: goto label_4199b0;
        case 0x4199b8u: goto label_4199b8;
        case 0x4199c0u: goto label_4199c0;
        case 0x4199c8u: goto label_4199c8;
        default: break;
    }

    ctx->pc = 0x419760u;

    // 0x419760: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x419760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x419764: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x419764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x419768: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x419768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41976c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x41976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x419770: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x419770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x419774: 0x24130018  addiu       $s3, $zero, 0x18
    ctx->pc = 0x419774u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x419778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x419778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41977c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41977Cu;
    SET_GPR_U32(ctx, 31, 0x419784u);
    ctx->pc = 0x419780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41977Cu;
    // 0x419780: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41977Cu, 0x419784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419784u;
label_419784:
    // 0x419784: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x419784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x419788: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41978c: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x41978cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
    // 0x419790: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419790u;
    SET_GPR_U32(ctx, 31, 0x419798u);
    ctx->pc = 0x419794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419790u;
    // 0x419794: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419790u, 0x419798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419798u;
label_419798:
    // 0x419798: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41979c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41979cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4197a0: 0x246386a0  addiu       $v1, $v1, -0x7960
    ctx->pc = 0x4197a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936224));
    // 0x4197a4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x4197a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4197a8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x4197a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4197ac: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x4197acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4197b0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4197B0u;
    SET_GPR_U32(ctx, 31, 0x4197B8u);
    ctx->pc = 0x4197B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197B0u;
    // 0x4197b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4197B0u, 0x4197B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197B8u;
label_4197b8:
    // 0x4197b8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4197B8u;
    {
        const bool branch_taken_0x4197b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4197BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4197B8u;
        // 0x4197bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4197b8) {
            ctx->pc = 0x4197D4u;
            goto label_4197d4;
        }
    }
    ctx->pc = 0x4197C0u;
    // 0x4197c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4197c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4197c4: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x4197c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x4197c8: 0x24c6e280  addiu       $a2, $a2, -0x1D80
    ctx->pc = 0x4197c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    // 0x4197cc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4197CCu;
    SET_GPR_U32(ctx, 31, 0x4197D4u);
    ctx->pc = 0x4197D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197CCu;
    // 0x4197d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4197CCu, 0x4197D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197D4u;
label_4197d4:
    // 0x4197d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4197D4u;
    SET_GPR_U32(ctx, 31, 0x4197DCu);
    ctx->pc = 0x4197D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197D4u;
    // 0x4197d8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4197D4u, 0x4197DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197DCu;
label_4197dc:
    // 0x4197dc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4197dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4197e0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4197E0u;
    SET_GPR_U32(ctx, 31, 0x4197E8u);
    ctx->pc = 0x4197E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197E0u;
    // 0x4197e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4197E0u, 0x4197E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197E8u;
label_4197e8:
    // 0x4197e8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4197E8u;
    SET_GPR_U32(ctx, 31, 0x4197F0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4197E8u, 0x4197F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197F0u;
label_4197f0:
    // 0x4197f0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4197F0u;
    SET_GPR_U32(ctx, 31, 0x4197F8u);
    ctx->pc = 0x4197F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4197F0u;
    // 0x4197f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4197F0u, 0x4197F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4197F8u;
label_4197f8:
    // 0x4197f8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4197f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4197fc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4197fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x419800: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x419800u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x419804: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x419804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x419808: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x419808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41980c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419810: 0xc105b96  jal         func_416E58
    ctx->pc = 0x419810u;
    SET_GPR_U32(ctx, 31, 0x419818u);
    ctx->pc = 0x419814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419810u;
    // 0x419814: 0x9205000c  lbu         $a1, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x419810u, 0x419818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419818u;
label_419818:
    // 0x419818: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x419818u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41981c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41981Cu;
    SET_GPR_U32(ctx, 31, 0x419824u);
    ctx->pc = 0x419820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41981Cu;
    // 0x419820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41981Cu, 0x419824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419824u;
label_419824:
    // 0x419824: 0xc105778  jal         func_415DE0
    ctx->pc = 0x419824u;
    SET_GPR_U32(ctx, 31, 0x41982Cu);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x419824u, 0x41982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41982Cu;
label_41982c:
    // 0x41982c: 0x14520027  bne         $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x41982Cu;
    {
        const bool branch_taken_0x41982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x41982c) {
            ctx->pc = 0x4198CCu;
            goto label_4198cc;
        }
    }
    ctx->pc = 0x419834u;
    // 0x419834: 0x9605000c  lhu         $a1, 0xC($s0)
    ctx->pc = 0x419834u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x419838: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x419838u;
    SET_GPR_U32(ctx, 31, 0x419840u);
    ctx->pc = 0x41983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419838u;
    // 0x41983c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x419838u, 0x419840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419840u;
label_419840:
    // 0x419840: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x419840u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x419844: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x419844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x419848: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x419848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41984c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41984cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419850: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x419850u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419854: 0x0  nop
    ctx->pc = 0x419854u;
    // NOP
    // 0x419858: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41985c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41985cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x419860: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x419860u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x419864: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x419864u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x419868: 0xa4430b9c  sh          $v1, 0xB9C($v0)
    ctx->pc = 0x419868u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x41986c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x41986cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x419870: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x419870u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419874: 0x0  nop
    ctx->pc = 0x419874u;
    // NOP
    // 0x419878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41987c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41987cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x419880: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x419880u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x419884: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x419884u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x419888: 0xa4430b9a  sh          $v1, 0xB9A($v0)
    ctx->pc = 0x419888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x41988c: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x41988cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x419890: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x419890u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419894: 0x0  nop
    ctx->pc = 0x419894u;
    // NOP
    // 0x419898: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x419898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41989c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41989cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4198a0: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4198a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4198a4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x4198a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4198a8: 0xa4430b9e  sh          $v1, 0xB9E($v0)
    ctx->pc = 0x4198a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x4198ac: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x4198acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4198b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4198b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4198b4: 0x0  nop
    ctx->pc = 0x4198b4u;
    // NOP
    // 0x4198b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4198b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4198bc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4198bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4198c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4198c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4198c4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4198c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4198c8: 0xa4430ba2  sh          $v1, 0xBA2($v0)
    ctx->pc = 0x4198c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2978), (uint16_t)GPR_U32(ctx, 3));
label_4198cc:
    // 0x4198cc: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4198CCu;
    SET_GPR_U32(ctx, 31, 0x4198D4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4198CCu, 0x4198D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198D4u;
label_4198d4:
    // 0x4198d4: 0xc151454  jal         func_545150
    ctx->pc = 0x4198D4u;
    SET_GPR_U32(ctx, 31, 0x4198DCu);
    ctx->pc = 0x4198D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198D4u;
    // 0x4198d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4198D4u, 0x4198DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198DCu;
label_4198dc:
    // 0x4198dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4198dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4198e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198e4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4198E4u;
    SET_GPR_U32(ctx, 31, 0x4198ECu);
    ctx->pc = 0x4198E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198E4u;
    // 0x4198e8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4198E4u, 0x4198ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198ECu;
label_4198ec:
    // 0x4198ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4198ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4198f0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4198F0u;
    SET_GPR_U32(ctx, 31, 0x4198F8u);
    ctx->pc = 0x4198F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4198F0u;
    // 0x4198f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4198F0u, 0x4198F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4198F8u;
label_4198f8:
    // 0x4198f8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4198f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4198fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4198fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419900: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x419900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419904: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x419904u;
    SET_GPR_U32(ctx, 31, 0x41990Cu);
    ctx->pc = 0x419908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419904u;
    // 0x419908: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x419904u, 0x41990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41990Cu;
label_41990c:
    // 0x41990c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x41990cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x419910: 0xa3b30010  sb          $s3, 0x10($sp)
    ctx->pc = 0x419910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 19));
    // 0x419914: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x419914u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x419918: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x419918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41991c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41991cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x419920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419924: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x419924u;
    SET_GPR_U32(ctx, 31, 0x41992Cu);
    ctx->pc = 0x419928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419924u;
    // 0x419928: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x419924u, 0x41992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41992Cu;
label_41992c:
    // 0x41992c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41992cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x419930: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x419930u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x419934: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x419934u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x419938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x419938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41993c: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41993Cu;
    SET_GPR_U32(ctx, 31, 0x419944u);
    ctx->pc = 0x419940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41993Cu;
    // 0x419940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41993Cu, 0x419944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419944u;
label_419944:
    // 0x419944: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x419944u;
    SET_GPR_U32(ctx, 31, 0x41994Cu);
    ctx->pc = 0x419948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419944u;
    // 0x419948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x419944u, 0x41994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41994Cu;
label_41994c:
    // 0x41994c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41994cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x419950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419954: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x419954u;
    SET_GPR_U32(ctx, 31, 0x41995Cu);
    ctx->pc = 0x419958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419954u;
    // 0x419958: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x419954u, 0x41995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41995Cu;
label_41995c:
    // 0x41995c: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x41995cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x419960: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x419960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419964: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x419964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x419968: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x419968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41996c: 0x24423818  addiu       $v0, $v0, 0x3818
    ctx->pc = 0x41996cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14360));
    // 0x419970: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x419970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x419974: 0xa052000f  sb          $s2, 0xF($v0)
    ctx->pc = 0x419974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x943827u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943827u, _value); } while (0);
    // 0x419978: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x419978u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943828u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943828u, _value); } while (0);
    // 0x41997c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41997Cu;
    SET_GPR_U32(ctx, 31, 0x419984u);
    ctx->pc = 0x419980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41997Cu;
    // 0x419980: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41997Cu, 0x419984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419984u;
label_419984:
    // 0x419984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x419984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x419988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41998c: 0xc147406  jal         func_51D018
    ctx->pc = 0x41998Cu;
    SET_GPR_U32(ctx, 31, 0x419994u);
    ctx->pc = 0x419990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41998Cu;
    // 0x419990: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41998Cu, 0x419994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419994u;
label_419994:
    // 0x419994: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x419994u;
    SET_GPR_U32(ctx, 31, 0x41999Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x419994u, 0x41999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41999Cu;
label_41999c:
    // 0x41999c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41999cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4199a0: 0xc147514  jal         func_51D450
    ctx->pc = 0x4199A0u;
    SET_GPR_U32(ctx, 31, 0x4199A8u);
    ctx->pc = 0x4199A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199A0u;
    // 0x4199a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x4199A0u, 0x4199A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199A8u;
label_4199a8:
    // 0x4199a8: 0xc106350  jal         func_418D40
    ctx->pc = 0x4199A8u;
    SET_GPR_U32(ctx, 31, 0x4199B0u);
    ctx->pc = 0x418D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418D40u, 0x4199A8u, 0x4199B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199B0u;
label_4199b0:
    // 0x4199b0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4199B0u;
    SET_GPR_U32(ctx, 31, 0x4199B8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4199B0u, 0x4199B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199B8u;
label_4199b8:
    // 0x4199b8: 0xc151454  jal         func_545150
    ctx->pc = 0x4199B8u;
    SET_GPR_U32(ctx, 31, 0x4199C0u);
    ctx->pc = 0x4199BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199B8u;
    // 0x4199bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4199B8u, 0x4199C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199C0u;
label_4199c0:
    // 0x4199c0: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4199C0u;
    SET_GPR_U32(ctx, 31, 0x4199C8u);
    ctx->pc = 0x4199C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4199C0u;
    // 0x4199c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4199C0u, 0x4199C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4199C8u;
label_4199c8:
    // 0x4199c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4199c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4199cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4199ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4199d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4199d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4199d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4199d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4199d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4199d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4199dc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4199dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4199e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4199E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4199E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4199E0u;
        // 0x4199e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4199E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4199E8u;
}
