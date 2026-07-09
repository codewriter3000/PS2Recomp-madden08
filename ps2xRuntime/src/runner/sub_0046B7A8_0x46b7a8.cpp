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

// Function: sub_0046B7A8
// Address: 0x46b7a8 - 0x46ba00
void sub_0046B7A8_0x46b7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B7A8_0x46b7a8");
#endif

    switch (ctx->pc) {
        case 0x46b80cu: goto label_46b80c;
        case 0x46b830u: goto label_46b830;
        case 0x46b848u: goto label_46b848;
        case 0x46b868u: goto label_46b868;
        case 0x46b88cu: goto label_46b88c;
        case 0x46b8a0u: goto label_46b8a0;
        case 0x46b8b4u: goto label_46b8b4;
        case 0x46b8c4u: goto label_46b8c4;
        case 0x46b8d4u: goto label_46b8d4;
        case 0x46b8dcu: goto label_46b8dc;
        case 0x46b91cu: goto label_46b91c;
        case 0x46b924u: goto label_46b924;
        case 0x46b958u: goto label_46b958;
        case 0x46b96cu: goto label_46b96c;
        case 0x46b974u: goto label_46b974;
        case 0x46b984u: goto label_46b984;
        case 0x46b994u: goto label_46b994;
        case 0x46b9dcu: goto label_46b9dc;
        case 0x46b9e4u: goto label_46b9e4;
        default: break;
    }

    ctx->pc = 0x46b7a8u;

label_46b7a8:
    // 0x46b7a8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x46b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x46b7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x46B7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B7ACu;
        // 0x46b7b0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7B4u;
    // 0x46b7b4: 0x0  nop
    ctx->pc = 0x46b7b4u;
    // NOP
    // 0x46b7b8: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46b7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x46B7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B7BCu;
        // 0x46b7c0: 0x24421ec0  addiu       $v0, $v0, 0x1EC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7872));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7C4u;
    // 0x46b7c4: 0x0  nop
    ctx->pc = 0x46b7c4u;
    // NOP
    // 0x46b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x46B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B7C8u;
        // 0x46b7cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7D0u;
    // 0x46b7d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x46b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x46b7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B7D4u;
        // 0x46b7d8: 0x24425918  addiu       $v0, $v0, 0x5918 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B7DCu;
    // 0x46b7dc: 0x0  nop
    ctx->pc = 0x46b7dcu;
    // NOP
    // 0x46b7e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x46b7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x46b7e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b7e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46b7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b7f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46b7f4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x46b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46b7f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46b7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46b7fc: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x46b7fcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x46b800: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x46b800u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b804: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x46B804u;
    SET_GPR_U32(ctx, 31, 0x46B80Cu);
    ctx->pc = 0x46B808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B804u;
    // 0x46b808: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x46B804u, 0x46B80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B80Cu;
label_46b80c:
    // 0x46b80c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x46b80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x46b810: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x46b810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x46b814: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x46b814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46b818: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x46b818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x46b81c: 0xa3a40003  sb          $a0, 0x3($sp)
    ctx->pc = 0x46b81cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x46b820: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x46b820u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x46b824: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x46b824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x46b828: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x46B828u;
    SET_GPR_U32(ctx, 31, 0x46B830u);
    ctx->pc = 0x46B82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B828u;
    // 0x46b82c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x46B828u, 0x46B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B830u;
label_46b830:
    // 0x46b830: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46B830u;
    {
        const bool branch_taken_0x46b830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x46B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B830u;
        // 0x46b834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b830) {
            ctx->pc = 0x46B840u;
            goto label_46b840;
        }
    }
    ctx->pc = 0x46B838u;
    // 0x46b838: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x46B838u;
    {
        const bool branch_taken_0x46b838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B838u;
        // 0x46b83c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b838) {
            ctx->pc = 0x46B86Cu;
            goto label_46b86c;
        }
    }
    ctx->pc = 0x46B840u;
label_46b840:
    // 0x46b840: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x46B840u;
    SET_GPR_U32(ctx, 31, 0x46B848u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x46B840u, 0x46B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B848u;
label_46b848:
    // 0x46b848: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x46b848u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b84c: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46B84Cu;
    {
        const bool branch_taken_0x46b84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x46b84c) {
            ctx->pc = 0x46B860u;
            goto label_46b860;
        }
    }
    ctx->pc = 0x46B854u;
    // 0x46b854: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x46B858u;
    {
        const bool branch_taken_0x46b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B858u;
        // 0x46b85c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b858) {
            ctx->pc = 0x46B870u;
            goto label_46b870;
        }
    }
    ctx->pc = 0x46B860u;
label_46b860:
    // 0x46b860: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x46B860u;
    SET_GPR_U32(ctx, 31, 0x46B868u);
    ctx->pc = 0x46B864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B860u;
    // 0x46b864: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x46B860u, 0x46B868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B868u;
label_46b868:
    // 0x46b868: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_46b86c:
    // 0x46b86c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x46b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_46b870:
    // 0x46b870: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x46b874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b878: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x46b878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x46b87c: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x46B87Cu;
    {
        const bool branch_taken_0x46b87c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x46b87c) {
            ctx->pc = 0x46B8CCu;
            goto label_46b8cc;
        }
    }
    ctx->pc = 0x46B884u;
    // 0x46b884: 0xc1f00c8  jal         func_7C0320
    ctx->pc = 0x46B884u;
    SET_GPR_U32(ctx, 31, 0x46B88Cu);
    ctx->pc = 0x7C0320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0320u, 0x46B884u, 0x46B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B88Cu;
label_46b88c:
    // 0x46b88c: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x46b88cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x46b890: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x46b890u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x46b894: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x46b894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x46b898: 0xc1f00d8  jal         func_7C0360
    ctx->pc = 0x46B898u;
    SET_GPR_U32(ctx, 31, 0x46B8A0u);
    ctx->pc = 0x46B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B898u;
    // 0x46b89c: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0360u, 0x46B898u, 0x46B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B8A0u;
label_46b8a0:
    // 0x46b8a0: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x46b8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x46b8a4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x46b8a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x46b8a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46b8a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46b8ac: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x46B8ACu;
    SET_GPR_U32(ctx, 31, 0x46B8B4u);
    ctx->pc = 0x46B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B8ACu;
    // 0x46b8b0: 0xa7a20012  sh          $v0, 0x12($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x46B8ACu, 0x46B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B8B4u;
label_46b8b4:
    // 0x46b8b4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46B8B4u;
    {
        const bool branch_taken_0x46b8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46b8b4) {
            ctx->pc = 0x46B8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46B8B4u;
            // 0x46b8b8: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46B8BCu;
            goto label_46b8bc;
        }
    }
    ctx->pc = 0x46B8BCu;
label_46b8bc:
    // 0x46b8bc: 0xc14c3ec  jal         func_530FB0
    ctx->pc = 0x46B8BCu;
    SET_GPR_U32(ctx, 31, 0x46B8C4u);
    ctx->pc = 0x46B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B8BCu;
    // 0x46b8c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530FB0u, 0x46B8BCu, 0x46B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B8C4u;
label_46b8c4:
    // 0x46b8c4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x46B8C4u;
    {
        const bool branch_taken_0x46b8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b8c4) {
            ctx->pc = 0x46B91Cu;
            goto label_46b91c;
        }
    }
    ctx->pc = 0x46B8CCu;
label_46b8cc:
    // 0x46b8cc: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x46B8CCu;
    SET_GPR_U32(ctx, 31, 0x46B8D4u);
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x46B8CCu, 0x46B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B8D4u;
label_46b8d4:
    // 0x46b8d4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x46B8D4u;
    SET_GPR_U32(ctx, 31, 0x46B8DCu);
    ctx->pc = 0x46B8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B8D4u;
    // 0x46b8d8: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x46B8D4u, 0x46B8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B8DCu;
label_46b8dc:
    // 0x46b8dc: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x46b8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x46b8e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x46b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46b8e4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b8e8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x46b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x46b8ec: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x46b8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x46b8f0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x46b8f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x46b8f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46b8f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46b8f8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46B8F8u;
    {
        const bool branch_taken_0x46b8f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x46B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B8F8u;
        // 0x46b8fc: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b8f8) {
            ctx->pc = 0x46B914u;
            goto label_46b914;
        }
    }
    ctx->pc = 0x46B900u;
    // 0x46b900: 0x3c013fe3  lui         $at, 0x3FE3
    ctx->pc = 0x46b900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16355 << 16));
    // 0x46b904: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x46b904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x46b908: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46b908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46b90c: 0x0  nop
    ctx->pc = 0x46b90cu;
    // NOP
    // 0x46b910: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x46b910u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_46b914:
    // 0x46b914: 0xc14c3ec  jal         func_530FB0
    ctx->pc = 0x46B914u;
    SET_GPR_U32(ctx, 31, 0x46B91Cu);
    ctx->pc = 0x46B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B914u;
    // 0x46b918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x530FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x530FB0u, 0x46B914u, 0x46B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B91Cu;
label_46b91c:
    // 0x46b91c: 0xc1fd18a  jal         func_7F4628
    ctx->pc = 0x46B91Cu;
    SET_GPR_U32(ctx, 31, 0x46B924u);
    ctx->pc = 0x46B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B91Cu;
    // 0x46b920: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4628u, 0x46B91Cu, 0x46B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B924u;
label_46b924:
    // 0x46b924: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b928: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x46b928u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x46b92c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x46b92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x46b930: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x46b930u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x46b934: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x46b934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x46b938: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x46b938u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x46b93c: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x46b93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x46b940: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x46b940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x46b944: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b948: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x46b948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x46b94c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x46b94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x46b950: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x46B950u;
    SET_GPR_U32(ctx, 31, 0x46B958u);
    ctx->pc = 0x46B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B950u;
    // 0x46b954: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x46B950u, 0x46B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B958u;
label_46b958:
    // 0x46b958: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x46b958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b95c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x46b95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x46b960: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x46b960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x46b964: 0xc1fd2dc  jal         func_7F4B70
    ctx->pc = 0x46B964u;
    SET_GPR_U32(ctx, 31, 0x46B96Cu);
    ctx->pc = 0x46B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B964u;
    // 0x46b968: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4B70u, 0x46B964u, 0x46B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B96Cu;
label_46b96c:
    // 0x46b96c: 0xc1ba6c0  jal         func_6E9B00
    ctx->pc = 0x46B96Cu;
    SET_GPR_U32(ctx, 31, 0x46B974u);
    ctx->pc = 0x46B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B96Cu;
    // 0x46b970: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9B00u, 0x46B96Cu, 0x46B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B974u;
label_46b974:
    // 0x46b974: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46b974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46b978: 0x8e100010  lw          $s0, 0x10($s0)
    ctx->pc = 0x46b978u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b97c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x46B97Cu;
    SET_GPR_U32(ctx, 31, 0x46B984u);
    ctx->pc = 0x46B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B97Cu;
    // 0x46b980: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    goto label_46b7a8;
    ctx->pc = 0x46B984u;
label_46b984:
    // 0x46b984: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x46b984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46b988: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46b988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b98c: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x46B98Cu;
    SET_GPR_U32(ctx, 31, 0x46B994u);
    ctx->pc = 0x46B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B98Cu;
    // 0x46b990: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x46B98Cu, 0x46B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B994u;
label_46b994:
    // 0x46b994: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46b994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46b998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b99c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46b99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46b9a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46b9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46b9a4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x46b9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x46b9a8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x46b9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46b9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x46B9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B9ACu;
        // 0x46b9b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B9B4u;
    // 0x46b9b4: 0x0  nop
    ctx->pc = 0x46b9b4u;
    // NOP
    // 0x46b9b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46b9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46b9bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46b9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46b9c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b9c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46b9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b9c8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x46b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x46b9cc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x46b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x46b9d0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x46b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x46b9d4: 0xc1fd1de  jal         func_7F4778
    ctx->pc = 0x46B9D4u;
    SET_GPR_U32(ctx, 31, 0x46B9DCu);
    ctx->pc = 0x46B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B9D4u;
    // 0x46b9d8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4778u, 0x46B9D4u, 0x46B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B9DCu;
label_46b9dc:
    // 0x46b9dc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46B9DCu;
    SET_GPR_U32(ctx, 31, 0x46B9E4u);
    ctx->pc = 0x46B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B9DCu;
    // 0x46b9e0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46B9DCu, 0x46B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B9E4u;
label_46b9e4:
    // 0x46b9e4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x46b9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x46b9e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46b9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46b9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46b9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B9F4u;
        // 0x46b9f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B9FCu;
    // 0x46b9fc: 0x0  nop
    ctx->pc = 0x46b9fcu;
    // NOP
}
