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

// Function: sub_0046E510
// Address: 0x46e510 - 0x46e6c8
void sub_0046E510_0x46e510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E510_0x46e510");
#endif

    switch (ctx->pc) {
        case 0x46e550u: goto label_46e550;
        case 0x46e564u: goto label_46e564;
        case 0x46e590u: goto label_46e590;
        case 0x46e598u: goto label_46e598;
        case 0x46e5b4u: goto label_46e5b4;
        case 0x46e624u: goto label_46e624;
        case 0x46e630u: goto label_46e630;
        default: break;
    }

    ctx->pc = 0x46e510u;

    // 0x46e510: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x46e510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x46e514: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x46e514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x46e518: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x46e518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x46e51c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x46e51cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e520: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x46e520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x46e524: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x46e524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e528: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x46e528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x46e52c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x46e52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x46e530: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x46e530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x46e534: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x46e534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x46e538: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x46e538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x46e53c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x46e53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x46e540: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46e540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46e544: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x46e544u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x46e548: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x46e548u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x46e54c: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x46e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_46e550:
    // 0x46e550: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x46e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e554: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x46e554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e558: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x46e558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x46e55c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46E55Cu;
    SET_GPR_U32(ctx, 31, 0x46E564u);
    ctx->pc = 0x46E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E55Cu;
    // 0x46e560: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46E55Cu, 0x46E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E564u;
label_46e564:
    // 0x46e564: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x46E564u;
    {
        const bool branch_taken_0x46e564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E564u;
        // 0x46e568: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e564) {
            ctx->pc = 0x46E678u;
            goto label_46e678;
        }
    }
    ctx->pc = 0x46E56Cu;
    // 0x46e56c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x46e56cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x46e570: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x46e570u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x46e574: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46e574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46e578: 0x2a2f018  mult        $fp, $s5, $v0
    ctx->pc = 0x46e578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 30, (int32_t)result); }
    // 0x46e57c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x46e57cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x46e580: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x46e580u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e584: 0x26970084  addiu       $s7, $s4, 0x84
    ctx->pc = 0x46e584u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 132));
    // 0x46e588: 0x269600dc  addiu       $s6, $s4, 0xDC
    ctx->pc = 0x46e588u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 220));
    // 0x46e58c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x46e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_46e590:
    // 0x46e590: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x46E590u;
    SET_GPR_U32(ctx, 31, 0x46E598u);
    ctx->pc = 0x46E594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E590u;
    // 0x46e594: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x46E590u, 0x46E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E598u;
label_46e598:
    // 0x46e598: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x46e598u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x46e59c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x46e59cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e5a0: 0x21e8021  addu        $s0, $s0, $fp
    ctx->pc = 0x46e5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x46e5a4: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x46e5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x46e5a8: 0x2f08821  addu        $s1, $s7, $s0
    ctx->pc = 0x46e5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x46e5ac: 0xc1dbff0  jal         func_76FFC0
    ctx->pc = 0x46E5ACu;
    SET_GPR_U32(ctx, 31, 0x46E5B4u);
    ctx->pc = 0x46E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E5ACu;
    // 0x46e5b0: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC0u, 0x46E5ACu, 0x46E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E5B4u;
label_46e5b4:
    // 0x46e5b4: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x46e5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x46e5b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46e5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46e5bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x46e5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46e5c0: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46E5C0u;
    {
        const bool branch_taken_0x46e5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x46E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E5C0u;
        // 0x46e5c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e5c0) {
            ctx->pc = 0x46E5D8u;
            goto label_46e5d8;
        }
    }
    ctx->pc = 0x46E5C8u;
    // 0x46e5c8: 0x1044001b  beq         $v0, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x46E5C8u;
    {
        const bool branch_taken_0x46e5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x46E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E5C8u;
        // 0x46e5cc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e5c8) {
            ctx->pc = 0x46E638u;
            goto label_46e638;
        }
    }
    ctx->pc = 0x46E5D0u;
    // 0x46e5d0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x46E5D0u;
    {
        const bool branch_taken_0x46e5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E5D0u;
        // 0x46e5d4: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e5d0) {
            ctx->pc = 0x46E66Cu;
            goto label_46e66c;
        }
    }
    ctx->pc = 0x46E5D8u;
label_46e5d8:
    // 0x46e5d8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x46e5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46e5dc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x46e5dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x46e5e0: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x46e5e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46e5e4: 0x0  nop
    ctx->pc = 0x46e5e4u;
    // NOP
    // 0x46e5e8: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x46E5E8u;
    {
        const bool branch_taken_0x46e5e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E5E8u;
        // 0x46e5ec: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e5e8) {
            ctx->pc = 0x46E664u;
            goto label_46e664;
        }
    }
    ctx->pc = 0x46E5F0u;
    // 0x46e5f0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x46e5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x46e5f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x46e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46e5f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x46e5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x46e5fc: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x46e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x46e600: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x46e600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x46e604: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x46e604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x46e608: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x46e608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x46e60c: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x46e60cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x46e610: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x46e610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x46e614: 0x16440014  bne         $s2, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x46E614u;
    {
        const bool branch_taken_0x46e614 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x46E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E614u;
        // 0x46e618: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e614) {
            ctx->pc = 0x46E668u;
            goto label_46e668;
        }
    }
    ctx->pc = 0x46E61Cu;
    // 0x46e61c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x46E61Cu;
    SET_GPR_U32(ctx, 31, 0x46E624u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x46E61Cu, 0x46E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E624u;
label_46e624:
    // 0x46e624: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46e624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46e628: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x46E628u;
    SET_GPR_U32(ctx, 31, 0x46E630u);
    ctx->pc = 0x46E62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46E628u;
    // 0x46e62c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x46E628u, 0x46E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E630u;
label_46e630:
    // 0x46e630: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x46E630u;
    {
        const bool branch_taken_0x46e630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E630u;
        // 0x46e634: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e630) {
            ctx->pc = 0x46E668u;
            goto label_46e668;
        }
    }
    ctx->pc = 0x46E638u;
label_46e638:
    // 0x46e638: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x46e638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x46e63c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x46e63cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x46e640: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46e640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46e644: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46e644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46e648: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x46e648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x46e64c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x46e64cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46e650: 0x0  nop
    ctx->pc = 0x46e650u;
    // NOP
    // 0x46e654: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x46E654u;
    {
        const bool branch_taken_0x46e654 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x46E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E654u;
        // 0x46e658: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e654) {
            ctx->pc = 0x46E664u;
            goto label_46e664;
        }
    }
    ctx->pc = 0x46E65Cu;
    // 0x46e65c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x46e65cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x46e660: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x46e660u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_46e664:
    // 0x46e664: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x46e664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_46e668:
    // 0x46e668: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x46e668u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_46e66c:
    // 0x46e66c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x46e66cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x46e670: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x46E670u;
    {
        const bool branch_taken_0x46e670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E670u;
        // 0x46e674: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e670) {
            ctx->pc = 0x46E590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e590;
        }
    }
    ctx->pc = 0x46E678u;
label_46e678:
    // 0x46e678: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46e678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46e67c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x46e67cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46e680: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x46e680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x46e684: 0x5440ffb2  bnel        $v0, $zero, . + 4 + (-0x4E << 2)
    ctx->pc = 0x46E684u;
    {
        const bool branch_taken_0x46e684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46e684) {
            ctx->pc = 0x46E688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46E684u;
            // 0x46e688: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46E550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46e550;
        }
    }
    ctx->pc = 0x46E68Cu;
    // 0x46e68c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x46e68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x46e690: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x46e690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46e694: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x46e694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46e698: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x46e698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46e69c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x46e69cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46e6a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x46e6a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46e6a4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x46e6a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46e6a8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x46e6a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46e6ac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x46e6acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46e6b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46e6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46e6b4: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x46e6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x46e6b8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x46e6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46e6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x46E6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E6BCu;
        // 0x46e6c0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E6C4u;
    // 0x46e6c4: 0x0  nop
    ctx->pc = 0x46e6c4u;
    // NOP
}
