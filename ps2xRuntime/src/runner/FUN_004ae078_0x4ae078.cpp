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

// Function: FUN_004ae078
// Address: 0x4ae078 - 0x4ae2d8
void FUN_004ae078_0x4ae078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ae078_0x4ae078");
#endif

    switch (ctx->pc) {
        case 0x4ae0c4u: goto label_4ae0c4;
        case 0x4ae104u: goto label_4ae104;
        case 0x4ae118u: goto label_4ae118;
        case 0x4ae144u: goto label_4ae144;
        case 0x4ae164u: goto label_4ae164;
        case 0x4ae16cu: goto label_4ae16c;
        case 0x4ae18cu: goto label_4ae18c;
        case 0x4ae1c4u: goto label_4ae1c4;
        case 0x4ae1e8u: goto label_4ae1e8;
        case 0x4ae228u: goto label_4ae228;
        case 0x4ae260u: goto label_4ae260;
        case 0x4ae27cu: goto label_4ae27c;
        case 0x4ae28cu: goto label_4ae28c;
        default: break;
    }

    ctx->pc = 0x4ae078u;

    // 0x4ae078: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ae078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ae07c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ae07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ae080: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ae080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ae084: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4ae084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae088: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ae088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ae08c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x4ae08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae090: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ae090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ae094: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ae094u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ae098: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ae098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ae09c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ae09cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4ae0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4ae0a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0a8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4ae0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4ae0ac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ae0acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ae0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ae0b4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ae0b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0b8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae0b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4ae0bc: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AE0BCu;
    SET_GPR_U32(ctx, 31, 0x4AE0C4u);
    ctx->pc = 0x4AE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE0BCu;
    // 0x4ae0c0: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AE0BCu, 0x4AE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE0C4u;
label_4ae0c4:
    // 0x4ae0c4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ae0c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ae0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae0cc: 0x1222002d  beq         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AE0CCu;
    {
        const bool branch_taken_0x4ae0cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae0cc) {
            ctx->pc = 0x4AE184u;
            goto label_4ae184;
        }
    }
    ctx->pc = 0x4AE0D4u;
    // 0x4ae0d4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE0D4u;
    {
        const bool branch_taken_0x4ae0d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0D4u;
        // 0x4ae0d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0d4) {
            ctx->pc = 0x4AE0F4u;
            goto label_4ae0f4;
        }
    }
    ctx->pc = 0x4AE0DCu;
    // 0x4ae0dc: 0x12220037  beq         $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4AE0DCu;
    {
        const bool branch_taken_0x4ae0dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0DCu;
        // 0x4ae0e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0dc) {
            ctx->pc = 0x4AE1BCu;
            goto label_4ae1bc;
        }
    }
    ctx->pc = 0x4AE0E4u;
    // 0x4ae0e4: 0x12220067  beq         $s1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4AE0E4u;
    {
        const bool branch_taken_0x4ae0e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ae0e4) {
            ctx->pc = 0x4AE284u;
            goto label_4ae284;
        }
    }
    ctx->pc = 0x4AE0ECu;
    // 0x4ae0ec: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x4AE0ECu;
    {
        const bool branch_taken_0x4ae0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE0ECu;
        // 0x4ae0f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae0ec) {
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE0F4u;
label_4ae0f4:
    // 0x4ae0f4: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae0f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae0fc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AE0FCu;
    SET_GPR_U32(ctx, 31, 0x4AE104u);
    ctx->pc = 0x4AE100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE0FCu;
    // 0x4ae100: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AE0FCu, 0x4AE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE104u;
label_4ae104:
    // 0x4ae104: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x4ae104u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4ae108: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4AE108u;
    {
        const bool branch_taken_0x4ae108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE108u;
        // 0x4ae10c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae108) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE110u;
    // 0x4ae110: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4AE110u;
    SET_GPR_U32(ctx, 31, 0x4AE118u);
    ctx->pc = 0x4AE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE110u;
    // 0x4ae114: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4AE110u, 0x4AE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE118u;
label_4ae118:
    // 0x4ae118: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4ae118u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ae11c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae120: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ae120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae124: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4ae124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4ae128: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4ae128u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae12c: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ae12cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae130: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ae130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae134: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ae134u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae138: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ae138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae13c: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AE13Cu;
    SET_GPR_U32(ctx, 31, 0x4AE144u);
    ctx->pc = 0x4AE140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE13Cu;
    // 0x4ae140: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AE13Cu, 0x4AE144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE144u;
label_4ae144:
    // 0x4ae144: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae148: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4ae148u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4ae14c: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x4ae14cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ae150: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x4ae150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x4ae154: 0x8e020338  lw          $v0, 0x338($s0)
    ctx->pc = 0x4ae154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae158: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ae158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ae15c: 0xc1ea550  jal         func_7A9540
    ctx->pc = 0x4AE15Cu;
    SET_GPR_U32(ctx, 31, 0x4AE164u);
    ctx->pc = 0x4AE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE15Cu;
    // 0x4ae160: 0x8c64004c  lw          $a0, 0x4C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9540u, 0x4AE15Cu, 0x4AE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE164u;
label_4ae164:
    // 0x4ae164: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE164u;
    SET_GPR_U32(ctx, 31, 0x4AE16Cu);
    ctx->pc = 0x4AE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE164u;
    // 0x4ae168: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE164u, 0x4AE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE16Cu;
label_4ae16c:
    // 0x4ae16c: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x4ae16cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
    // 0x4ae170: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4ae170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae174: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4ae174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4ae178: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4ae178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4ae17c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4AE17Cu;
    {
        const bool branch_taken_0x4ae17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE17Cu;
        // 0x4ae180: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae17c) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE184u;
label_4ae184:
    // 0x4ae184: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE184u;
    SET_GPR_U32(ctx, 31, 0x4AE18Cu);
    ctx->pc = 0x4AE188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE184u;
    // 0x4ae188: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE184u, 0x4AE18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE18Cu;
label_4ae18c:
    // 0x4ae18c: 0x54520047  bnel        $v0, $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x4AE18Cu;
    {
        const bool branch_taken_0x4ae18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae18c) {
            ctx->pc = 0x4AE190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE18Cu;
            // 0x4ae190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE194u;
    // 0x4ae194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae198: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae19c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae1a0: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae1a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae1a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae1a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae1ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae1acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae1b0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae1b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae1b4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4AE1B4u;
    {
        const bool branch_taken_0x4ae1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE1B4u;
        // 0x4ae1b8: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae1b4) {
            ctx->pc = 0x4AE258u;
            goto label_4ae258;
        }
    }
    ctx->pc = 0x4AE1BCu;
label_4ae1bc:
    // 0x4ae1bc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE1BCu;
    SET_GPR_U32(ctx, 31, 0x4AE1C4u);
    ctx->pc = 0x4AE1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE1BCu;
    // 0x4ae1c0: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE1BCu, 0x4AE1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE1C4u;
label_4ae1c4:
    // 0x4ae1c4: 0x54520039  bnel        $v0, $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x4AE1C4u;
    {
        const bool branch_taken_0x4ae1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae1c4) {
            ctx->pc = 0x4AE1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE1C4u;
            // 0x4ae1c8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE1CCu;
    // 0x4ae1cc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4ae1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4ae1d0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4ae1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ae1d4: 0x8e040338  lw          $a0, 0x338($s0)
    ctx->pc = 0x4ae1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae1d8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4ae1d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ae1dc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4ae1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ae1e0: 0xc1ea56a  jal         func_7A95A8
    ctx->pc = 0x4AE1E0u;
    SET_GPR_U32(ctx, 31, 0x4AE1E8u);
    ctx->pc = 0x4AE1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE1E0u;
    // 0x4ae1e4: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95A8u, 0x4AE1E0u, 0x4AE1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE1E8u;
label_4ae1e8:
    // 0x4ae1e8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x4ae1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x4ae1ec: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AE1ECu;
    {
        const bool branch_taken_0x4ae1ec = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4AE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE1ECu;
        // 0x4ae1f0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae1ec) {
            ctx->pc = 0x4AE208u;
            goto label_4ae208;
        }
    }
    ctx->pc = 0x4AE1F4u;
    // 0x4ae1f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4ae1f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae1f8: 0x0  nop
    ctx->pc = 0x4ae1f8u;
    // NOP
    // 0x4ae1fc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4ae1fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4ae200: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE200u;
    {
        const bool branch_taken_0x4ae200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ae200) {
            ctx->pc = 0x4AE220u;
            goto label_4ae220;
        }
    }
    ctx->pc = 0x4AE208u;
label_4ae208:
    // 0x4ae208: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4ae208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4ae20c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4ae20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4ae210: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x4ae210u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ae214: 0x0  nop
    ctx->pc = 0x4ae214u;
    // NOP
    // 0x4ae218: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4ae218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4ae21c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x4ae21cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_4ae220:
    // 0x4ae220: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4AE220u;
    SET_GPR_U32(ctx, 31, 0x4AE228u);
    ctx->pc = 0x4AE224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE220u;
    // 0x4ae224: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4AE220u, 0x4AE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE228u;
label_4ae228:
    // 0x4ae228: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x4ae228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4ae22c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4AE22Cu;
    {
        const bool branch_taken_0x4ae22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE22Cu;
        // 0x4ae230: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae22c) {
            ctx->pc = 0x4AE2A8u;
            goto label_4ae2a8;
        }
    }
    ctx->pc = 0x4AE234u;
    // 0x4ae234: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae238: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae23c: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ae240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae244: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x4ae244u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4ae248: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae248u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae24c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ae24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae250: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4ae250u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae254: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ae254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_4ae258:
    // 0x4ae258: 0xc1ea8dc  jal         func_7AA370
    ctx->pc = 0x4AE258u;
    SET_GPR_U32(ctx, 31, 0x4AE260u);
    ctx->pc = 0x4AE25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE258u;
    // 0x4ae25c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA370u, 0x4AE258u, 0x4AE260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE260u;
label_4ae260:
    // 0x4ae260: 0x8e040330  lw          $a0, 0x330($s0)
    ctx->pc = 0x4ae260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    // 0x4ae264: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae264u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae268: 0x8e050334  lw          $a1, 0x334($s0)
    ctx->pc = 0x4ae268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 820)));
    // 0x4ae26c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ae26cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae270: 0x8e060338  lw          $a2, 0x338($s0)
    ctx->pc = 0x4ae270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 824)));
    // 0x4ae274: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4AE274u;
    SET_GPR_U32(ctx, 31, 0x4AE27Cu);
    ctx->pc = 0x4AE278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE274u;
    // 0x4ae278: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4AE274u, 0x4AE27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE27Cu;
label_4ae27c:
    // 0x4ae27c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4AE27Cu;
    {
        const bool branch_taken_0x4ae27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE27Cu;
        // 0x4ae280: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae27c) {
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE284u;
label_4ae284:
    // 0x4ae284: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AE284u;
    SET_GPR_U32(ctx, 31, 0x4AE28Cu);
    ctx->pc = 0x4AE288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE284u;
    // 0x4ae288: 0x8e040330  lw          $a0, 0x330($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AE284u, 0x4AE28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE28Cu;
label_4ae28c:
    // 0x4ae28c: 0x54520007  bnel        $v0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AE28Cu;
    {
        const bool branch_taken_0x4ae28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4ae28c) {
            ctx->pc = 0x4AE290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE28Cu;
            // 0x4ae290: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE2ACu;
            goto label_4ae2ac;
        }
    }
    ctx->pc = 0x4AE294u;
    // 0x4ae294: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4ae294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4ae298: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4ae298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4ae29c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4ae29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4ae2a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ae2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ae2a4: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4ae2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4ae2a8:
    // 0x4ae2a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4ae2a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4ae2ac:
    // 0x4ae2ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ae2acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae2b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4ae2b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ae2b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4ae2b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ae2b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4ae2b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ae2bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4ae2bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae2c0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4ae2c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae2c4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4ae2c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae2c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ae2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae2cc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4ae2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE2D0u;
        // 0x4ae2d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE2D8u;
}
