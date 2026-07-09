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

// Function: sub_007A5878
// Address: 0x7a5878 - 0x7a5a10
void sub_007A5878_0x7a5878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5878_0x7a5878");
#endif

    switch (ctx->pc) {
        case 0x7a58ccu: goto label_7a58cc;
        case 0x7a5900u: goto label_7a5900;
        case 0x7a5908u: goto label_7a5908;
        case 0x7a5910u: goto label_7a5910;
        case 0x7a5930u: goto label_7a5930;
        case 0x7a5950u: goto label_7a5950;
        case 0x7a5960u: goto label_7a5960;
        case 0x7a59a8u: goto label_7a59a8;
        case 0x7a59b4u: goto label_7a59b4;
        case 0x7a59c4u: goto label_7a59c4;
        default: break;
    }

    ctx->pc = 0x7a5878u;

    // 0x7a5878: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7a5878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7a587c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7a587cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7a5880: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7a5880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7a5884: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a5884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5888: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7a5888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7a588c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7a588cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5890: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7a5890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7a5894: 0x3111ffff  andi        $s1, $t0, 0xFFFF
    ctx->pc = 0x7a5894u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x7a5898: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7a5898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7a589c: 0x3152ffff  andi        $s2, $t2, 0xFFFF
    ctx->pc = 0x7a589cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x7a58a0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7a58a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7a58a4: 0x30d4ffff  andi        $s4, $a2, 0xFFFF
    ctx->pc = 0x7a58a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a58a8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7a58a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7a58ac: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7a58acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a58b0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x7a58b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x7a58b4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x7a58b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a58b8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7a58b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7a58bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7a58bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7a58c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a58c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a58c4: 0xc1e9588  jal         func_7A5620
    ctx->pc = 0x7A58C4u;
    SET_GPR_U32(ctx, 31, 0x7A58CCu);
    ctx->pc = 0x7A58C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A58C4u;
    // 0x7a58c8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5620u, 0x7A58C4u, 0x7A58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A58CCu;
label_7a58cc:
    // 0x7a58cc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7a58ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a58d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7a58d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7a58d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7a58d8: 0x12a2003e  beq         $s5, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x7A58D8u;
    {
        const bool branch_taken_0x7a58d8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A58D8u;
        // 0x7a58dc: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a58d8) {
            ctx->pc = 0x7A59D4u;
            goto label_7a59d4;
        }
    }
    ctx->pc = 0x7A58E0u;
    // 0x7a58e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7a58e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7a58e4: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x7a58e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a58e8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x7a58e8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x7a58ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a58ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a58f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a58f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a58f4: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x7a58f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7a58f8: 0xc1e96d6  jal         func_7A5B58
    ctx->pc = 0x7A58F8u;
    SET_GPR_U32(ctx, 31, 0x7A5900u);
    ctx->pc = 0x7A58FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A58F8u;
    // 0x7a58fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B58u, 0x7A58F8u, 0x7A5900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5900u;
label_7a5900:
    // 0x7a5900: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A5900u;
    SET_GPR_U32(ctx, 31, 0x7A5908u);
    ctx->pc = 0x7A5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5900u;
    // 0x7a5904: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A5900u, 0x7A5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5908u;
label_7a5908:
    // 0x7a5908: 0xc1e98f8  jal         func_7A63E0
    ctx->pc = 0x7A5908u;
    SET_GPR_U32(ctx, 31, 0x7A5910u);
    ctx->pc = 0x7A590Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5908u;
    // 0x7a590c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E0u, 0x7A5908u, 0x7A5910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5910u;
label_7a5910:
    // 0x7a5910: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7a5910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a5914: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a5914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a5918: 0xa2140006  sb          $s4, 0x6($s0)
    ctx->pc = 0x7a5918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 20));
    // 0x7a591c: 0xa6170002  sh          $s7, 0x2($s0)
    ctx->pc = 0x7a591cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 23));
    // 0x7a5920: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A5920u;
    {
        const bool branch_taken_0x7a5920 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5920u;
        // 0x7a5924: 0xa6110008  sh          $s1, 0x8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5920) {
            ctx->pc = 0x7A593Cu;
            goto label_7a593c;
        }
    }
    ctx->pc = 0x7A5928u;
    // 0x7a5928: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A5928u;
    SET_GPR_U32(ctx, 31, 0x7A5930u);
    ctx->pc = 0x7A592Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5928u;
    // 0x7a592c: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A5928u, 0x7A5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5930u;
label_7a5930:
    // 0x7a5930: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a5930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5934: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A5934u;
    {
        const bool branch_taken_0x7a5934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5934u;
        // 0x7a5938: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5934) {
            ctx->pc = 0x7A5958u;
            goto label_7a5958;
        }
    }
    ctx->pc = 0x7A593Cu;
label_7a593c:
    // 0x7a593c: 0x32228000  andi        $v0, $s1, 0x8000
    ctx->pc = 0x7a593cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32768);
    // 0x7a5940: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A5940u;
    {
        const bool branch_taken_0x7a5940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a5940) {
            ctx->pc = 0x7A5944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5940u;
            // 0x7a5944: 0xa612000a  sh          $s2, 0xA($s0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5964u;
            goto label_7a5964;
        }
    }
    ctx->pc = 0x7A5948u;
    // 0x7a5948: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A5948u;
    SET_GPR_U32(ctx, 31, 0x7A5950u);
    ctx->pc = 0x7A594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5948u;
    // 0x7a594c: 0x92040006  lbu         $a0, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A5948u, 0x7A5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5950u;
label_7a5950:
    // 0x7a5950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a5950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5954: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a5954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7a5958:
    // 0x7a5958: 0xc1e9900  jal         func_7A6400
    ctx->pc = 0x7A5958u;
    SET_GPR_U32(ctx, 31, 0x7A5960u);
    ctx->pc = 0x7A6400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6400u, 0x7A5958u, 0x7A5960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5960u;
label_7a5960:
    // 0x7a5960: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x7a5960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
label_7a5964:
    // 0x7a5964: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7a5964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a5968: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x7a5968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x7a596c: 0x2a22018  mult        $a0, $s5, $v0
    ctx->pc = 0x7a596cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a5970: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7a5970u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a5974: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a5974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a5978: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7a5978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a597c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7a597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7a5980: 0x938021  addu        $s0, $a0, $s3
    ctx->pc = 0x7a5980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7a5984: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x7a5984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x7a5988: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7a5988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a598c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7a598cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7a5990: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x7a5990u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x7a5994: 0xe6000048  swc1        $f0, 0x48($s0)
    ctx->pc = 0x7a5994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 72), bits); }
    // 0x7a5998: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x7a5998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x7a599c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x7a599cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x7a59a0: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A59A0u;
    SET_GPR_U32(ctx, 31, 0x7A59A8u);
    ctx->pc = 0x7A59A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A59A0u;
    // 0x7a59a4: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A59A0u, 0x7A59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A59A8u;
label_7a59a8:
    // 0x7a59a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a59a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a59ac: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x7A59ACu;
    SET_GPR_U32(ctx, 31, 0x7A59B4u);
    ctx->pc = 0x7A59B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A59ACu;
    // 0x7a59b0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x7A59ACu, 0x7A59B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A59B4u;
label_7a59b4:
    // 0x7a59b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a59b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a59b8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7a59b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a59bc: 0xc1e97d2  jal         func_7A5F48
    ctx->pc = 0x7A59BCu;
    SET_GPR_U32(ctx, 31, 0x7A59C4u);
    ctx->pc = 0x7A59C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A59BCu;
    // 0x7a59c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5F48u, 0x7A59BCu, 0x7A59C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A59C4u;
label_7a59c4:
    // 0x7a59c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A59C4u;
    {
        const bool branch_taken_0x7a59c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A59C4u;
        // 0x7a59c8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a59c4) {
            ctx->pc = 0x7A59D8u;
            goto label_7a59d8;
        }
    }
    ctx->pc = 0x7A59CCu;
    // 0x7a59cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a59ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a59d0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x7a59d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_7a59d4:
    // 0x7a59d4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7a59d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7a59d8:
    // 0x7a59d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7a59d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a59dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7a59dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a59e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7a59e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a59e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7a59e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a59e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7a59e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a59ec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7a59ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a59f0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7a59f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a59f4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7a59f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a59f8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7a59f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a59fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a59fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5a00: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x7a5a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a5a04: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5A04u;
        // 0x7a5a08: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5A0Cu;
    // 0x7a5a0c: 0x0  nop
    ctx->pc = 0x7a5a0cu;
    // NOP
}
