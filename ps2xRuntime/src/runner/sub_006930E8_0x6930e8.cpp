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

// Function: sub_006930E8
// Address: 0x6930e8 - 0x693288
void sub_006930E8_0x6930e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006930E8_0x6930e8");
#endif

    switch (ctx->pc) {
        case 0x693120u: goto label_693120;
        case 0x693178u: goto label_693178;
        case 0x69319cu: goto label_69319c;
        case 0x6931a4u: goto label_6931a4;
        case 0x6931b8u: goto label_6931b8;
        case 0x6931c0u: goto label_6931c0;
        case 0x6931c8u: goto label_6931c8;
        case 0x693248u: goto label_693248;
        default: break;
    }

    ctx->pc = 0x6930e8u;

    // 0x6930e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6930e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6930ec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6930ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6930f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6930f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6930f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6930f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6930f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6930f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6930fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6930fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693100: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x693100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x693104: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x693104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693108: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x693108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69310c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69310cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x693110: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x693110u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x693114: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x693114u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x693118: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x693118u;
    SET_GPR_U32(ctx, 31, 0x693120u);
    ctx->pc = 0x69311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693118u;
    // 0x69311c: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x693118u, 0x693120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693120u;
label_693120:
    // 0x693120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x693120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693124: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x693124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x693128: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x693128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x69312c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x69312cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x693130: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x693130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x693134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x693134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x693138: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x693138u;
    {
        const bool branch_taken_0x693138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69313Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693138u;
        // 0x69313c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693138) {
            ctx->pc = 0x693160u;
            goto label_693160;
        }
    }
    ctx->pc = 0x693140u;
    // 0x693140: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x693140u;
    {
        const bool branch_taken_0x693140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x693144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693140u;
        // 0x693144: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693140) {
            ctx->pc = 0x693160u;
            goto label_693160;
        }
    }
    ctx->pc = 0x693148u;
    // 0x693148: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x693148u;
    {
        const bool branch_taken_0x693148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693148u;
        // 0x69314c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693148) {
            ctx->pc = 0x693160u;
            goto label_693160;
        }
    }
    ctx->pc = 0x693150u;
    // 0x693150: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x693150u;
    {
        const bool branch_taken_0x693150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x693154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693150u;
        // 0x693154: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693150) {
            ctx->pc = 0x693160u;
            goto label_693160;
        }
    }
    ctx->pc = 0x693158u;
    // 0x693158: 0x14820032  bne         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x693158u;
    {
        const bool branch_taken_0x693158 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x693158) {
            ctx->pc = 0x693224u;
            goto label_693224;
        }
    }
    ctx->pc = 0x693160u;
label_693160:
    // 0x693160: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x693160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x693164: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x693164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693168: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x693168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x69316c: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x69316cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x693170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x693170u;
    SET_GPR_U32(ctx, 31, 0x693178u);
    ctx->pc = 0x693174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693170u;
    // 0x693174: 0x24a5de30  addiu       $a1, $a1, -0x21D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x693170u, 0x693178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693178u;
label_693178:
    // 0x693178: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x693178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x69317c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693180: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x693180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x693184: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x693184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x693188: 0x38630096  xori        $v1, $v1, 0x96
    ctx->pc = 0x693188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x69318c: 0x27a70012  addiu       $a3, $sp, 0x12
    ctx->pc = 0x69318cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x693190: 0x2c740001  sltiu       $s4, $v1, 0x1
    ctx->pc = 0x693190u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x693194: 0xc1b2274  jal         func_6C89D0
    ctx->pc = 0x693194u;
    SET_GPR_U32(ctx, 31, 0x69319Cu);
    ctx->pc = 0x693198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693194u;
    // 0x693198: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C89D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C89D0u, 0x693194u, 0x69319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69319Cu;
label_69319c:
    // 0x69319c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x69319Cu;
    SET_GPR_U32(ctx, 31, 0x6931A4u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x69319Cu, 0x6931A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6931A4u;
label_6931a4:
    // 0x6931a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6931a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6931a8: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6931A8u;
    {
        const bool branch_taken_0x6931a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6931a8) {
            ctx->pc = 0x693224u;
            goto label_693224;
        }
    }
    ctx->pc = 0x6931B0u;
    // 0x6931b0: 0xc126888  jal         func_49A220
    ctx->pc = 0x6931B0u;
    SET_GPR_U32(ctx, 31, 0x6931B8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6931B0u, 0x6931B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6931B8u;
label_6931b8:
    // 0x6931b8: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x6931B8u;
    SET_GPR_U32(ctx, 31, 0x6931C0u);
    ctx->pc = 0x6931BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6931B8u;
    // 0x6931bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x6931B8u, 0x6931C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6931C0u;
label_6931c0:
    // 0x6931c0: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x6931C0u;
    SET_GPR_U32(ctx, 31, 0x6931C8u);
    ctx->pc = 0x6931C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6931C0u;
    // 0x6931c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x6931C0u, 0x6931C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6931C8u;
label_6931c8:
    // 0x6931c8: 0x16500008  bne         $s2, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6931C8u;
    {
        const bool branch_taken_0x6931c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x6931CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931C8u;
        // 0x6931cc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931c8) {
            ctx->pc = 0x6931ECu;
            goto label_6931ec;
        }
    }
    ctx->pc = 0x6931D0u;
    // 0x6931d0: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x6931d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6931d4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6931D4u;
    {
        const bool branch_taken_0x6931d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6931D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931D4u;
        // 0x6931d8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931d4) {
            ctx->pc = 0x6931F8u;
            goto label_6931f8;
        }
    }
    ctx->pc = 0x6931DCu;
    // 0x6931dc: 0x1071000b  beq         $v1, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6931DCu;
    {
        const bool branch_taken_0x6931dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x6931E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931DCu;
        // 0x6931e0: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931dc) {
            ctx->pc = 0x69320Cu;
            goto label_69320c;
        }
    }
    ctx->pc = 0x6931E4u;
    // 0x6931e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6931E4u;
    {
        const bool branch_taken_0x6931e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6931E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931E4u;
        // 0x6931e8: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931e4) {
            ctx->pc = 0x693220u;
            goto label_693220;
        }
    }
    ctx->pc = 0x6931ECu;
label_6931ec:
    // 0x6931ec: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x6931ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6931f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6931F0u;
    {
        const bool branch_taken_0x6931f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6931F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931F0u;
        // 0x6931f4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931f0) {
            ctx->pc = 0x693204u;
            goto label_693204;
        }
    }
    ctx->pc = 0x6931F8u;
label_6931f8:
    // 0x6931f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6931f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6931fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6931FCu;
    {
        const bool branch_taken_0x6931fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6931FCu;
        // 0x693200: 0xa7a20010  sh          $v0, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6931fc) {
            ctx->pc = 0x693224u;
            goto label_693224;
        }
    }
    ctx->pc = 0x693204u;
label_693204:
    // 0x693204: 0x14710005  bne         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x693204u;
    {
        const bool branch_taken_0x693204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x693208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693204u;
        // 0x693208: 0x97a20012  lhu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693204) {
            ctx->pc = 0x69321Cu;
            goto label_69321c;
        }
    }
    ctx->pc = 0x69320Cu;
label_69320c:
    // 0x69320c: 0x97a20014  lhu         $v0, 0x14($sp)
    ctx->pc = 0x69320cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x693210: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x693210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x693214: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x693214u;
    {
        const bool branch_taken_0x693214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693214u;
        // 0x693218: 0xa7a20014  sh          $v0, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693214) {
            ctx->pc = 0x693224u;
            goto label_693224;
        }
    }
    ctx->pc = 0x69321Cu;
label_69321c:
    // 0x69321c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_693220:
    // 0x693220: 0xa7a20012  sh          $v0, 0x12($sp)
    ctx->pc = 0x693220u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 2));
label_693224:
    // 0x693224: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x693224u;
    {
        const bool branch_taken_0x693224 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x693228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693224u;
        // 0x693228: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693224) {
            ctx->pc = 0x693250u;
            goto label_693250;
        }
    }
    ctx->pc = 0x69322Cu;
    // 0x69322c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69322cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x693230: 0x97a60010  lhu         $a2, 0x10($sp)
    ctx->pc = 0x693230u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693234: 0x97a70012  lhu         $a3, 0x12($sp)
    ctx->pc = 0x693234u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x693238: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x693238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69323c: 0x97a80014  lhu         $t0, 0x14($sp)
    ctx->pc = 0x69323cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x693240: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693240u;
    SET_GPR_U32(ctx, 31, 0x693248u);
    ctx->pc = 0x693244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693240u;
    // 0x693244: 0x24a5de68  addiu       $a1, $a1, -0x2198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693240u, 0x693248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693248u;
label_693248:
    // 0x693248: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x693248u;
    {
        const bool branch_taken_0x693248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693248u;
        // 0x69324c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693248) {
            ctx->pc = 0x693268u;
            goto label_693268;
        }
    }
    ctx->pc = 0x693250u;
label_693250:
    // 0x693250: 0x244687c8  addiu       $a2, $v0, -0x7838
    ctx->pc = 0x693250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
    // 0x693254: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x693254u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x693258: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x693258u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x69325c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x69325cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x693260: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x693260u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x693264: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x693264u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_693268:
    // 0x693268: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x693268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69326c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69326cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x693270: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x693270u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x693274: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x693274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x693278: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x693278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69327c: 0x3e00008  jr          $ra
    ctx->pc = 0x69327Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69327Cu;
        // 0x693280: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69327Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693284u;
    // 0x693284: 0x0  nop
    ctx->pc = 0x693284u;
    // NOP
}
