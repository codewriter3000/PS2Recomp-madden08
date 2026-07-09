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

// Function: sub_005964D8
// Address: 0x5964d8 - 0x5967d0
void sub_005964D8_0x5964d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005964D8_0x5964d8");
#endif

    switch (ctx->pc) {
        case 0x596534u: goto label_596534;
        case 0x596554u: goto label_596554;
        case 0x596558u: goto label_596558;
        case 0x596560u: goto label_596560;
        case 0x59665cu: goto label_59665c;
        case 0x596688u: goto label_596688;
        case 0x5966a8u: goto label_5966a8;
        case 0x5966c4u: goto label_5966c4;
        case 0x59671cu: goto label_59671c;
        case 0x596750u: goto label_596750;
        case 0x59677cu: goto label_59677c;
        case 0x596788u: goto label_596788;
        case 0x5967b4u: goto label_5967b4;
        case 0x5967bcu: goto label_5967bc;
        default: break;
    }

    ctx->pc = 0x5964d8u;

label_5964d8:
    // 0x5964d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5964d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5964dc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5964dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5964e0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x5964e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5964e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5964e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5964e8: 0x27c201b8  addiu       $v0, $fp, 0x1B8
    ctx->pc = 0x5964e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 440));
    // 0x5964ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5964ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5964f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5964f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5964f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5964f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5964f8: 0x27c20374  addiu       $v0, $fp, 0x374
    ctx->pc = 0x5964f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 884));
    // 0x5964fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5964fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x596500: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x596500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x596504: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x596504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x596508: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x596508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x59650c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x59650cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x596510: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x596510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x596514: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x596514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x596518: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x596518u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59651c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x59651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x596520: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x596520u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596524: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x596524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x596528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x596528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59652c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x59652Cu;
    SET_GPR_U32(ctx, 31, 0x596534u);
    ctx->pc = 0x596530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59652Cu;
    // 0x596530: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x59652Cu, 0x596534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596534u;
label_596534:
    // 0x596534: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x596534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x596538: 0x211c0  sll         $v0, $v0, 7
    ctx->pc = 0x596538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 7));
    // 0x59653c: 0x24634f48  addiu       $v1, $v1, 0x4F48
    ctx->pc = 0x59653cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20296));
    // 0x596540: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x596540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x596544: 0x43b821  addu        $s7, $v0, $v1
    ctx->pc = 0x596544u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x596548: 0x8ef2000c  lw          $s2, 0xC($s7)
    ctx->pc = 0x596548u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x59654c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x59654Cu;
    SET_GPR_U32(ctx, 31, 0x596554u);
    ctx->pc = 0x596550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59654Cu;
    // 0x596550: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x59654Cu, 0x596554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596554u;
label_596554:
    // 0x596554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x596554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_596558:
    // 0x596558: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x596558u;
    SET_GPR_U32(ctx, 31, 0x596560u);
    ctx->pc = 0x59655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596558u;
    // 0x59655c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x596558u, 0x596560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596560u;
label_596560:
    // 0x596560: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x596560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x596564: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x596568: 0x0  nop
    ctx->pc = 0x596568u;
    // NOP
    // 0x59656c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59656cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596570: 0x0  nop
    ctx->pc = 0x596570u;
    // NOP
    // 0x596574: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x596574u;
    {
        const bool branch_taken_0x596574 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x596578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596574u;
        // 0x596578: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596574) {
            ctx->pc = 0x596588u;
            goto label_596588;
        }
    }
    ctx->pc = 0x59657Cu;
    // 0x59657c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59657cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x596580: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x596580u;
    {
        const bool branch_taken_0x596580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596580u;
        // 0x596584: 0x24564fc8  addiu       $s6, $v0, 0x4FC8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 20424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596580) {
            ctx->pc = 0x596594u;
            goto label_596594;
        }
    }
    ctx->pc = 0x596588u;
label_596588:
    // 0x596588: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x596588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x59658c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59658cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596590: 0x24564f48  addiu       $s6, $v0, 0x4F48
    ctx->pc = 0x596590u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 20296));
label_596594:
    // 0x596594: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x596594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x596598: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x596598u;
    {
        const bool branch_taken_0x596598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596598u;
        // 0x59659c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596598) {
            ctx->pc = 0x596644u;
            goto label_596644;
        }
    }
    ctx->pc = 0x5965A0u;
    // 0x5965a0: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x5965a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x5965a4: 0x24429160  addiu       $v0, $v0, -0x6EA0
    ctx->pc = 0x5965a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938976));
    // 0x5965a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5965a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5965ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5965acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5965b0: 0x800008  jr          $a0
    ctx->pc = 0x5965B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5965B8u: goto label_5965b8;
            case 0x5965C4u: goto label_5965c4;
            case 0x5965E4u: goto label_5965e4;
            case 0x596604u: goto label_596604;
            case 0x596624u: goto label_596624;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5965B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5965B8u;
label_5965b8:
    // 0x5965b8: 0x5802b  sltu        $s0, $zero, $a1
    ctx->pc = 0x5965b8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x5965bc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5965BCu;
    {
        const bool branch_taken_0x5965bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5965BCu;
        // 0x5965c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5965bc) {
            ctx->pc = 0x596644u;
            goto label_596644;
        }
    }
    ctx->pc = 0x5965C4u;
label_5965c4:
    // 0x5965c4: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x5965c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x5965c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5965C8u;
    {
        const bool branch_taken_0x5965c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5965CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5965C8u;
        // 0x5965cc: 0x5802b  sltu        $s0, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5965c8) {
            ctx->pc = 0x5965DCu;
            goto label_5965dc;
        }
    }
    ctx->pc = 0x5965D0u;
    // 0x5965d0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x5965d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5965d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5965d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5965d8: 0x45800b  movn        $s0, $v0, $a1
    ctx->pc = 0x5965d8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5965dc:
    // 0x5965dc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5965DCu;
    {
        const bool branch_taken_0x5965dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5965E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5965DCu;
        // 0x5965e0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5965dc) {
            ctx->pc = 0x596644u;
            goto label_596644;
        }
    }
    ctx->pc = 0x5965E4u;
label_5965e4:
    // 0x5965e4: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x5965e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x5965e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5965E8u;
    {
        const bool branch_taken_0x5965e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5965ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5965E8u;
        // 0x5965ec: 0x5802b  sltu        $s0, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5965e8) {
            ctx->pc = 0x5965FCu;
            goto label_5965fc;
        }
    }
    ctx->pc = 0x5965F0u;
    // 0x5965f0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x5965f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5965f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5965f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5965f8: 0x45800b  movn        $s0, $v0, $a1
    ctx->pc = 0x5965f8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_5965fc:
    // 0x5965fc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5965FCu;
    {
        const bool branch_taken_0x5965fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5965FCu;
        // 0x596600: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5965fc) {
            ctx->pc = 0x596644u;
            goto label_596644;
        }
    }
    ctx->pc = 0x596604u;
label_596604:
    // 0x596604: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x596604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x596608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x596608u;
    {
        const bool branch_taken_0x596608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596608u;
        // 0x59660c: 0x5802b  sltu        $s0, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x596608) {
            ctx->pc = 0x59661Cu;
            goto label_59661c;
        }
    }
    ctx->pc = 0x596610u;
    // 0x596610: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x596610u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x596614: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x596614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x596618: 0x45800b  movn        $s0, $v0, $a1
    ctx->pc = 0x596618u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_59661c:
    // 0x59661c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x59661Cu;
    {
        const bool branch_taken_0x59661c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59661Cu;
        // 0x596620: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59661c) {
            ctx->pc = 0x596644u;
            goto label_596644;
        }
    }
    ctx->pc = 0x596624u;
label_596624:
    // 0x596624: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x596624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x596628: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x596628u;
    {
        const bool branch_taken_0x596628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596628u;
        // 0x59662c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596628) {
            ctx->pc = 0x59663Cu;
            goto label_59663c;
        }
    }
    ctx->pc = 0x596630u;
    // 0x596630: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x596630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x596634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x596634u;
    {
        const bool branch_taken_0x596634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596634u;
        // 0x596638: 0x45800b  movn        $s0, $v0, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596634) {
            ctx->pc = 0x596640u;
            goto label_596640;
        }
    }
    ctx->pc = 0x59663Cu;
label_59663c:
    // 0x59663c: 0x5802b  sltu        $s0, $zero, $a1
    ctx->pc = 0x59663cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_596640:
    // 0x596640: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x596640u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_596644:
    // 0x596644: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x596644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596648: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x596648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59664c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59664cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596650: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x596650u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x596654: 0xc204702  jal         func_811C08
    ctx->pc = 0x596654u;
    SET_GPR_U32(ctx, 31, 0x59665Cu);
    ctx->pc = 0x596658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596654u;
    // 0x596658: 0x24440018  addiu       $a0, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x596654u, 0x59665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59665Cu;
label_59665c:
    // 0x59665c: 0x232001b  divu        $zero, $s1, $s2
    ctx->pc = 0x59665cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x596660: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x596660u;
    {
        const bool branch_taken_0x596660 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x596660) {
            ctx->pc = 0x596664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x596660u;
            // 0x596664: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x596668u;
            goto label_596668;
        }
    }
    ctx->pc = 0x596668u;
label_596668:
    // 0x596668: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x596668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x59666c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x59666cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596670: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x596670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596674: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x596674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596678: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x596678u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59667c: 0x4810  mfhi        $t1
    ctx->pc = 0x59667cu;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x596680: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x596680u;
    SET_GPR_U32(ctx, 31, 0x596688u);
    ctx->pc = 0x596684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596680u;
    // 0x596684: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x596680u, 0x596688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596688u;
label_596688:
    // 0x596688: 0x2e820005  sltiu       $v0, $s4, 0x5
    ctx->pc = 0x596688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x59668c: 0x1440ffb2  bnez        $v0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x59668Cu;
    {
        const bool branch_taken_0x59668c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x596690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59668Cu;
        // 0x596690: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59668c) {
            ctx->pc = 0x596558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_596558;
        }
    }
    ctx->pc = 0x596694u;
    // 0x596694: 0x27c402a4  addiu       $a0, $fp, 0x2A4
    ctx->pc = 0x596694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 676));
    // 0x596698: 0x24565048  addiu       $s6, $v0, 0x5048
    ctx->pc = 0x596698u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 20552));
    // 0x59669c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x59669cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5966a0: 0xc204702  jal         func_811C08
    ctx->pc = 0x5966A0u;
    SET_GPR_U32(ctx, 31, 0x5966A8u);
    ctx->pc = 0x5966A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5966A0u;
    // 0x5966a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5966A0u, 0x5966A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5966A8u;
label_5966a8:
    // 0x5966a8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5966a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5966ac: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5966acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5966b0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5966b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5966b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5966b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5966b8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5966b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5966bc: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5966BCu;
    SET_GPR_U32(ctx, 31, 0x5966C4u);
    ctx->pc = 0x5966C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5966BCu;
    // 0x5966c0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5966BCu, 0x5966C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5966C4u;
label_5966c4:
    // 0x5966c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5966c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5966c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5966c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5966cc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5966ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5966d0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5966d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5966d4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5966d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5966d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5966d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5966dc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5966dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5966e0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5966e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5966e4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5966e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5966e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5966e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5966ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5966ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5966F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5966ECu;
        // 0x5966f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5966ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5966F4u;
    // 0x5966f4: 0x0  nop
    ctx->pc = 0x5966f4u;
    // NOP
    // 0x5966f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5966f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5966fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5966fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x596700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x596704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x596704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x596708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x596708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59670c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59670cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x596710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596714: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x596714u;
    SET_GPR_U32(ctx, 31, 0x59671Cu);
    ctx->pc = 0x596718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596714u;
    // 0x596718: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x596714u, 0x59671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59671Cu;
label_59671c:
    // 0x59671c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x59671cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x596720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596724: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x596724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x596728: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x596728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x59672c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x59672cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596730: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x596730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x596734: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x596734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x596738: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x596738u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x59673c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x59673cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596740: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x596740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x596744: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x596744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x596748: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x596748u;
    SET_GPR_U32(ctx, 31, 0x596750u);
    ctx->pc = 0x59674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596748u;
    // 0x59674c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x596748u, 0x596750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596750u;
label_596750:
    // 0x596750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x596750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x596754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x596758: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x596758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x59675c: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x59675cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x596760: 0x2463db60  addiu       $v1, $v1, -0x24A0
    ctx->pc = 0x596760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957920));
    // 0x596764: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x596764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x596768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59676c: 0xae0301b4  sw          $v1, 0x1B4($s0)
    ctx->pc = 0x59676cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 3));
    // 0x596770: 0xe6000384  swc1        $f0, 0x384($s0)
    ctx->pc = 0x596770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 900), bits); }
    // 0x596774: 0xc1df74c  jal         func_77DD30
    ctx->pc = 0x596774u;
    SET_GPR_U32(ctx, 31, 0x59677Cu);
    ctx->pc = 0x596778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596774u;
    // 0x596778: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DD30u, 0x596774u, 0x59677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59677Cu;
label_59677c:
    // 0x59677c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x59677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x596780: 0xc165936  jal         func_5964D8
    ctx->pc = 0x596780u;
    SET_GPR_U32(ctx, 31, 0x596788u);
    ctx->pc = 0x596784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596780u;
    // 0x596784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5964D8u;
    goto label_5964d8;
    ctx->pc = 0x596788u;
label_596788:
    // 0x596788: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x596788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59678c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59678cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596794: 0x3e00008  jr          $ra
    ctx->pc = 0x596794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596794u;
        // 0x596798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59679Cu;
    // 0x59679c: 0x0  nop
    ctx->pc = 0x59679cu;
    // NOP
    // 0x5967a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5967a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5967a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5967a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5967a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5967a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5967ac: 0xc1df78e  jal         func_77DE38
    ctx->pc = 0x5967ACu;
    SET_GPR_U32(ctx, 31, 0x5967B4u);
    ctx->pc = 0x5967B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5967ACu;
    // 0x5967b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DE38u, 0x5967ACu, 0x5967B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5967B4u;
label_5967b4:
    // 0x5967b4: 0xc1607de  jal         func_581F78
    ctx->pc = 0x5967B4u;
    SET_GPR_U32(ctx, 31, 0x5967BCu);
    ctx->pc = 0x5967B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5967B4u;
    // 0x5967b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x5967B4u, 0x5967BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5967BCu;
label_5967bc:
    // 0x5967bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5967bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5967c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5967c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5967c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5967C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5967C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5967C4u;
        // 0x5967c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5967C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5967CCu;
    // 0x5967cc: 0x0  nop
    ctx->pc = 0x5967ccu;
    // NOP
}
