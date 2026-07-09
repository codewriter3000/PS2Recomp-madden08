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

// Function: FUN_002c6468
// Address: 0x2c6468 - 0x2c6580
void FUN_002c6468_0x2c6468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c6468_0x2c6468");
#endif

    switch (ctx->pc) {
        case 0x2c6488u: goto label_2c6488;
        case 0x2c64a0u: goto label_2c64a0;
        case 0x2c64acu: goto label_2c64ac;
        case 0x2c64bcu: goto label_2c64bc;
        case 0x2c64c8u: goto label_2c64c8;
        case 0x2c64ecu: goto label_2c64ec;
        case 0x2c64f8u: goto label_2c64f8;
        case 0x2c6518u: goto label_2c6518;
        case 0x2c6538u: goto label_2c6538;
        case 0x2c6544u: goto label_2c6544;
        case 0x2c6568u: goto label_2c6568;
        default: break;
    }

    ctx->pc = 0x2c6468u;

    // 0x2c6468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c6468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c646c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c646cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c6470: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c6470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c6474: 0x248484e0  addiu       $a0, $a0, -0x7B20
    ctx->pc = 0x2c6474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    // 0x2c6478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c6478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c647c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c647cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c6480: 0xc1c2648  jal         func_709920
    ctx->pc = 0x2C6480u;
    SET_GPR_U32(ctx, 31, 0x2C6488u);
    ctx->pc = 0x2C6484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6480u;
    // 0x2c6484: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x2C6480u, 0x2C6488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6488u;
label_2c6488:
    // 0x2c6488: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2c6488u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2c648c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c648cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6490: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2c6490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2c6494: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c6494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c6498: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x2C6498u;
    SET_GPR_U32(ctx, 31, 0x2C64A0u);
    ctx->pc = 0x2C649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6498u;
    // 0x2c649c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x2C6498u, 0x2C64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64A0u;
label_2c64a0:
    // 0x2c64a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c64a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c64a4: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x2C64A4u;
    SET_GPR_U32(ctx, 31, 0x2C64ACu);
    ctx->pc = 0x2C64A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64A4u;
    // 0x2c64a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x2C64A4u, 0x2C64ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64ACu;
label_2c64ac:
    // 0x2c64ac: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x2c64acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2c64b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c64b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c64b4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x2C64B4u;
    SET_GPR_U32(ctx, 31, 0x2C64BCu);
    ctx->pc = 0x2C64B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64B4u;
    // 0x2c64b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x2C64B4u, 0x2C64BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64BCu;
label_2c64bc:
    // 0x2c64bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2c64bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2c64c0: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x2C64C0u;
    SET_GPR_U32(ctx, 31, 0x2C64C8u);
    ctx->pc = 0x2C64C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64C0u;
    // 0x2c64c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x2C64C0u, 0x2C64C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64C8u;
label_2c64c8:
    // 0x2c64c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2c64c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c64cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c64ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c64d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c64d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c64d4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x2c64d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2c64d8: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x2c64d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2c64dc: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x2c64dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x2c64e0: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x2c64e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x2c64e4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x2C64E4u;
    SET_GPR_U32(ctx, 31, 0x2C64ECu);
    ctx->pc = 0x2C64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64E4u;
    // 0x2c64e8: 0xe4740010  swc1        $f20, 0x10($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x2C64E4u, 0x2C64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64ECu;
label_2c64ec:
    // 0x2c64ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c64ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2c64f0: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x2C64F0u;
    SET_GPR_U32(ctx, 31, 0x2C64F8u);
    ctx->pc = 0x2C64F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C64F0u;
    // 0x2c64f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x2C64F0u, 0x2C64F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C64F8u;
label_2c64f8:
    // 0x2c64f8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2c64f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c64fc: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x2c64fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2c6500: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x2c6500u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x2c6504: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x2c6504u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x2c6508: 0xe4740010  swc1        $f20, 0x10($v1)
    ctx->pc = 0x2c6508u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x2c650c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2c650cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c6510: 0xc1ec2f4  jal         func_7B0BD0
    ctx->pc = 0x2C6510u;
    SET_GPR_U32(ctx, 31, 0x2C6518u);
    ctx->pc = 0x2C6514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6510u;
    // 0x2c6514: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0BD0u, 0x2C6510u, 0x2C6518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6518u;
label_2c6518:
    // 0x2c6518: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2c6518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c651c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c651cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c6520: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2c6520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2c6524: 0x244368c0  addiu       $v1, $v0, 0x68C0
    ctx->pc = 0x2c6524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26816));
    // 0x2c6528: 0xac5168c0  sw          $s1, 0x68C0($v0)
    ctx->pc = 0x2c6528u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x8868C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8868C0u, _value); } while (0);
    // 0x2c652c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x2c652cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8868C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8868C8u, _value); } while (0);
    // 0x2c6530: 0xc162e1c  jal         func_58B870
    ctx->pc = 0x2C6530u;
    SET_GPR_U32(ctx, 31, 0x2C6538u);
    ctx->pc = 0x2C6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6530u;
    // 0x2c6534: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B870u, 0x2C6530u, 0x2C6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6538u;
label_2c6538:
    // 0x2c6538: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c6538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2c653c: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x2C653Cu;
    SET_GPR_U32(ctx, 31, 0x2C6544u);
    ctx->pc = 0x2C6540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C653Cu;
    // 0x2c6540: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x2C653Cu, 0x2C6544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6544u;
label_2c6544:
    // 0x2c6544: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c6544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6548: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c6548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c654c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c654cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6550: 0x240700fb  addiu       $a3, $zero, 0xFB
    ctx->pc = 0x2c6550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x2c6554: 0x24080083  addiu       $t0, $zero, 0x83
    ctx->pc = 0x2c6554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x2c6558: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2c6558u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c655c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2c655cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c6560: 0xc162a64  jal         func_58A990
    ctx->pc = 0x2C6560u;
    SET_GPR_U32(ctx, 31, 0x2C6568u);
    ctx->pc = 0x2C6564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6560u;
    // 0x2c6564: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A990u, 0x2C6560u, 0x2C6568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6568u;
label_2c6568:
    // 0x2c6568: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c6568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c656c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c656cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c6570: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c6570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c6574: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2c6574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c6578: 0x3e00008  jr          $ra
    ctx->pc = 0x2C6578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6578u;
        // 0x2c657c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C6580u;
}
