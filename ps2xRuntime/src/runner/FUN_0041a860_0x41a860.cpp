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

// Function: FUN_0041a860
// Address: 0x41a860 - 0x41aad8
void FUN_0041a860_0x41a860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041a860_0x41a860");
#endif

    switch (ctx->pc) {
        case 0x41a880u: goto label_41a880;
        case 0x41a89cu: goto label_41a89c;
        case 0x41a8bcu: goto label_41a8bc;
        case 0x41a8c4u: goto label_41a8c4;
        case 0x41a8ccu: goto label_41a8cc;
        case 0x41a8d4u: goto label_41a8d4;
        case 0x41a8dcu: goto label_41a8dc;
        case 0x41a8fcu: goto label_41a8fc;
        case 0x41a908u: goto label_41a908;
        case 0x41a910u: goto label_41a910;
        case 0x41a924u: goto label_41a924;
        case 0x41a9b8u: goto label_41a9b8;
        case 0x41a9c0u: goto label_41a9c0;
        case 0x41a9d0u: goto label_41a9d0;
        case 0x41a9dcu: goto label_41a9dc;
        case 0x41a9f0u: goto label_41a9f0;
        case 0x41a9fcu: goto label_41a9fc;
        case 0x41aa18u: goto label_41aa18;
        case 0x41aa30u: goto label_41aa30;
        case 0x41aa38u: goto label_41aa38;
        case 0x41aa48u: goto label_41aa48;
        case 0x41aa70u: goto label_41aa70;
        case 0x41aa80u: goto label_41aa80;
        case 0x41aa88u: goto label_41aa88;
        case 0x41aa94u: goto label_41aa94;
        case 0x41aa9cu: goto label_41aa9c;
        case 0x41aaa4u: goto label_41aaa4;
        case 0x41aaacu: goto label_41aaac;
        case 0x41aab4u: goto label_41aab4;
        case 0x41aabcu: goto label_41aabc;
        default: break;
    }

    ctx->pc = 0x41a860u;

    // 0x41a860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41a860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41a864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x41a864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x41a868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x41a868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x41a86c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x41a86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x41a870: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x41a870u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x41a874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41a874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41a878: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A878u;
    SET_GPR_U32(ctx, 31, 0x41A880u);
    ctx->pc = 0x41A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A878u;
    // 0x41a87c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A878u, 0x41A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A880u;
label_41a880:
    // 0x41a880: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x41a880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41a884: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x41a884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41a888: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41a888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41a88c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41a88cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41a890: 0x246387d8  addiu       $v1, $v1, -0x7828
    ctx->pc = 0x41a890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936536));
    // 0x41a894: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A894u;
    SET_GPR_U32(ctx, 31, 0x41A89Cu);
    ctx->pc = 0x41A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A894u;
    // 0x41a898: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A894u, 0x41A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A89Cu;
label_41a89c:
    // 0x41a89c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41a8a0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x41a8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41a8a4: 0x24638788  addiu       $v1, $v1, -0x7878
    ctx->pc = 0x41a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936456));
    // 0x41a8a8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x41a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41a8ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41a8b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a8b4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41A8B4u;
    SET_GPR_U32(ctx, 31, 0x41A8BCu);
    ctx->pc = 0x41A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8B4u;
    // 0x41a8b8: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41A8B4u, 0x41A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8BCu;
label_41a8bc:
    // 0x41a8bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41A8BCu;
    SET_GPR_U32(ctx, 31, 0x41A8C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41A8BCu, 0x41A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8C4u;
label_41a8c4:
    // 0x41a8c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41A8C4u;
    SET_GPR_U32(ctx, 31, 0x41A8CCu);
    ctx->pc = 0x41A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8C4u;
    // 0x41a8c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41A8C4u, 0x41A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8CCu;
label_41a8cc:
    // 0x41a8cc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41A8CCu;
    SET_GPR_U32(ctx, 31, 0x41A8D4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41A8CCu, 0x41A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8D4u;
label_41a8d4:
    // 0x41a8d4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41A8D4u;
    SET_GPR_U32(ctx, 31, 0x41A8DCu);
    ctx->pc = 0x41A8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8D4u;
    // 0x41a8d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41A8D4u, 0x41A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8DCu;
label_41a8dc:
    // 0x41a8dc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x41a8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x41a8e0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41a8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41a8e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41a8e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x41a8e8: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x41a8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x41a8ec: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41a8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41a8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a8f4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41A8F4u;
    SET_GPR_U32(ctx, 31, 0x41A8FCu);
    ctx->pc = 0x41A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8F4u;
    // 0x41a8f8: 0x92050010  lbu         $a1, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41A8F4u, 0x41A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8FCu;
label_41a8fc:
    // 0x41a8fc: 0x92050010  lbu         $a1, 0x10($s0)
    ctx->pc = 0x41a8fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41a900: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41A900u;
    SET_GPR_U32(ctx, 31, 0x41A908u);
    ctx->pc = 0x41A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A900u;
    // 0x41a904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41A900u, 0x41A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A908u;
label_41a908:
    // 0x41a908: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41A908u;
    SET_GPR_U32(ctx, 31, 0x41A910u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41A908u, 0x41A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A910u;
label_41a910:
    // 0x41a910: 0x14520027  bne         $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x41A910u;
    {
        const bool branch_taken_0x41a910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x41a910) {
            ctx->pc = 0x41A9B0u;
            goto label_41a9b0;
        }
    }
    ctx->pc = 0x41A918u;
    // 0x41a918: 0x96050010  lhu         $a1, 0x10($s0)
    ctx->pc = 0x41a918u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41a91c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41A91Cu;
    SET_GPR_U32(ctx, 31, 0x41A924u);
    ctx->pc = 0x41A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A91Cu;
    // 0x41a920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41A91Cu, 0x41A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A924u;
label_41a924:
    // 0x41a924: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x41a924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41a928: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41a928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41a92c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41a92cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41a930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41a930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41a934: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41a934u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a938: 0x0  nop
    ctx->pc = 0x41a938u;
    // NOP
    // 0x41a93c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a93cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a940: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a944: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a948: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a948u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a94c: 0xa4430b9c  sh          $v1, 0xB9C($v0)
    ctx->pc = 0x41a94cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a950: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x41a950u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x41a954: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a954u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a958: 0x0  nop
    ctx->pc = 0x41a958u;
    // NOP
    // 0x41a95c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a95cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a960: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a964: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a964u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a968: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a968u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a96c: 0xa4430b9a  sh          $v1, 0xB9A($v0)
    ctx->pc = 0x41a96cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a970: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x41a970u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x41a974: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a974u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a978: 0x0  nop
    ctx->pc = 0x41a978u;
    // NOP
    // 0x41a97c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a97cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a980: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a984: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a988: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a98c: 0xa4430b9e  sh          $v1, 0xB9E($v0)
    ctx->pc = 0x41a98cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a990: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x41a990u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x41a994: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a994u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a998: 0x0  nop
    ctx->pc = 0x41a998u;
    // NOP
    // 0x41a99c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a99cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a9a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a9a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a9a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a9a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41a9a8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41a9a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a9ac: 0xa4430ba2  sh          $v1, 0xBA2($v0)
    ctx->pc = 0x41a9acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2978), (uint16_t)GPR_U32(ctx, 3));
label_41a9b0:
    // 0x41a9b0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41A9B0u;
    SET_GPR_U32(ctx, 31, 0x41A9B8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41A9B0u, 0x41A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9B8u;
label_41a9b8:
    // 0x41a9b8: 0xc151454  jal         func_545150
    ctx->pc = 0x41A9B8u;
    SET_GPR_U32(ctx, 31, 0x41A9C0u);
    ctx->pc = 0x41A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9B8u;
    // 0x41a9bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41A9B8u, 0x41A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9C0u;
label_41a9c0:
    // 0x41a9c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9c8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41A9C8u;
    SET_GPR_U32(ctx, 31, 0x41A9D0u);
    ctx->pc = 0x41A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9C8u;
    // 0x41a9cc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41A9C8u, 0x41A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9D0u;
label_41a9d0:
    // 0x41a9d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9d4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41A9D4u;
    SET_GPR_U32(ctx, 31, 0x41A9DCu);
    ctx->pc = 0x41A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9D4u;
    // 0x41a9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41A9D4u, 0x41A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9DCu;
label_41a9dc:
    // 0x41a9dc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x41a9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41a9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41a9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41a9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41A9E8u;
    SET_GPR_U32(ctx, 31, 0x41A9F0u);
    ctx->pc = 0x41A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9E8u;
    // 0x41a9ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41A9E8u, 0x41A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9F0u;
label_41a9f0:
    // 0x41a9f0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x41a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x41a9f4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41A9F4u;
    SET_GPR_U32(ctx, 31, 0x41A9FCu);
    ctx->pc = 0x41A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9F4u;
    // 0x41a9f8: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41A9F4u, 0x41A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9FCu;
label_41a9fc:
    // 0x41a9fc: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x41a9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x41aa00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41aa00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa04: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x41aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x41aa08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41aa08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41aa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa10: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41AA10u;
    SET_GPR_U32(ctx, 31, 0x41AA18u);
    ctx->pc = 0x41AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA10u;
    // 0x41aa14: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41AA10u, 0x41AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA18u;
label_41aa18:
    // 0x41aa18: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41aa18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa1c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x41aa1cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa20: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x41aa20u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41aa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa28: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41AA28u;
    SET_GPR_U32(ctx, 31, 0x41AA30u);
    ctx->pc = 0x41AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA28u;
    // 0x41aa2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41AA28u, 0x41AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA30u;
label_41aa30:
    // 0x41aa30: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41AA30u;
    SET_GPR_U32(ctx, 31, 0x41AA38u);
    ctx->pc = 0x41AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA30u;
    // 0x41aa34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41AA30u, 0x41AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA38u;
label_41aa38:
    // 0x41aa38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41aa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41aa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa40: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41AA40u;
    SET_GPR_U32(ctx, 31, 0x41AA48u);
    ctx->pc = 0x41AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA40u;
    // 0x41aa44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41AA40u, 0x41AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA48u;
label_41aa48:
    // 0x41aa48: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x41aa48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x41aa4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41aa4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41aa50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41aa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41aa54: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x41aa54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41aa58: 0x24423830  addiu       $v0, $v0, 0x3830
    ctx->pc = 0x41aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14384));
    // 0x41aa5c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41aa5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41aa60: 0xa052000f  sb          $s2, 0xF($v0)
    ctx->pc = 0x41aa60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x94383Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94383Fu, _value); } while (0);
    // 0x41aa64: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x41aa64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943840u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943840u, _value); } while (0);
    // 0x41aa68: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AA68u;
    SET_GPR_U32(ctx, 31, 0x41AA70u);
    ctx->pc = 0x41AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA68u;
    // 0x41aa6c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AA68u, 0x41AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA70u;
label_41aa70:
    // 0x41aa70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41aa70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa78: 0xc147406  jal         func_51D018
    ctx->pc = 0x41AA78u;
    SET_GPR_U32(ctx, 31, 0x41AA80u);
    ctx->pc = 0x41AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA78u;
    // 0x41aa7c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41AA78u, 0x41AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA80u;
label_41aa80:
    // 0x41aa80: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AA80u;
    SET_GPR_U32(ctx, 31, 0x41AA88u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AA80u, 0x41AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA88u;
label_41aa88:
    // 0x41aa88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41aa88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa8c: 0xc147514  jal         func_51D450
    ctx->pc = 0x41AA8Cu;
    SET_GPR_U32(ctx, 31, 0x41AA94u);
    ctx->pc = 0x41AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA8Cu;
    // 0x41aa90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41AA8Cu, 0x41AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA94u;
label_41aa94:
    // 0x41aa94: 0xc1067aa  jal         func_419EA8
    ctx->pc = 0x41AA94u;
    SET_GPR_U32(ctx, 31, 0x41AA9Cu);
    ctx->pc = 0x419EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419EA8u, 0x41AA94u, 0x41AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA9Cu;
label_41aa9c:
    // 0x41aa9c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41AA9Cu;
    SET_GPR_U32(ctx, 31, 0x41AAA4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41AA9Cu, 0x41AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAA4u;
label_41aaa4:
    // 0x41aaa4: 0xc151454  jal         func_545150
    ctx->pc = 0x41AAA4u;
    SET_GPR_U32(ctx, 31, 0x41AAACu);
    ctx->pc = 0x41AAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AAA4u;
    // 0x41aaa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41AAA4u, 0x41AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAACu;
label_41aaac:
    // 0x41aaac: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41AAACu;
    SET_GPR_U32(ctx, 31, 0x41AAB4u);
    ctx->pc = 0x41AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AAACu;
    // 0x41aab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41AAACu, 0x41AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAB4u;
label_41aab4:
    // 0x41aab4: 0xc149e48  jal         func_527920
    ctx->pc = 0x41AAB4u;
    SET_GPR_U32(ctx, 31, 0x41AABCu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x41AAB4u, 0x41AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AABCu;
label_41aabc:
    // 0x41aabc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x41aabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41aac0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x41aac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41aac4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x41aac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41aac8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41aac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41aacc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x41aaccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41aad0: 0x3e00008  jr          $ra
    ctx->pc = 0x41AAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AAD0u;
        // 0x41aad4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AAD8u;
}
