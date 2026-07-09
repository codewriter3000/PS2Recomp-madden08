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

// Function: sub_00490800
// Address: 0x490800 - 0x490918
void sub_00490800_0x490800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490800_0x490800");
#endif

    switch (ctx->pc) {
        case 0x490860u: goto label_490860;
        case 0x490878u: goto label_490878;
        case 0x4908b0u: goto label_4908b0;
        case 0x4908c4u: goto label_4908c4;
        case 0x4908d8u: goto label_4908d8;
        case 0x4908e8u: goto label_4908e8;
        case 0x4908f0u: goto label_4908f0;
        default: break;
    }

    ctx->pc = 0x490800u;

    // 0x490800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x490800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x490804: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x490804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x490808: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x490808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49080c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49080cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490810: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x490810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x490814: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x490814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x490818: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x490818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x49081c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49081cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x490820: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x490820u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x490824: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x490824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x490828: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x490828u;
    {
        const bool branch_taken_0x490828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490828u;
        // 0x49082c: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490828) {
            ctx->pc = 0x4908F0u;
            goto label_4908f0;
        }
    }
    ctx->pc = 0x490830u;
    // 0x490830: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x490830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x490834: 0x1074002a  beq         $v1, $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x490834u;
    {
        const bool branch_taken_0x490834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x490838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490834u;
        // 0x490838: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x490834) {
            ctx->pc = 0x4908E0u;
            goto label_4908e0;
        }
    }
    ctx->pc = 0x49083Cu;
    // 0x49083c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49083Cu;
    {
        const bool branch_taken_0x49083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49083Cu;
        // 0x490840: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49083c) {
            ctx->pc = 0x490850u;
            goto label_490850;
        }
    }
    ctx->pc = 0x490844u;
    // 0x490844: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x490844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x490848: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x490848u;
    {
        const bool branch_taken_0x490848 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x490848) {
            ctx->pc = 0x4908E8u;
            goto label_4908e8;
        }
    }
    ctx->pc = 0x490850u;
label_490850:
    // 0x490850: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x490850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x490854: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x490854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490858: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x490858u;
    SET_GPR_U32(ctx, 31, 0x490860u);
    ctx->pc = 0x49085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490858u;
    // 0x49085c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x490858u, 0x490860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490860u;
label_490860:
    // 0x490860: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x490860u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x490864: 0x2613004c  addiu       $s3, $s0, 0x4C
    ctx->pc = 0x490864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x490868: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x490868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49086c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49086cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490870: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x490870u;
    SET_GPR_U32(ctx, 31, 0x490878u);
    ctx->pc = 0x490874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490870u;
    // 0x490874: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x490870u, 0x490878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490878u;
label_490878:
    // 0x490878: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x490878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x49087c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x49087cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x490880: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x490880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x490884: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x490884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x490888: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x490888u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49088c: 0x0  nop
    ctx->pc = 0x49088cu;
    // NOP
    // 0x490890: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x490890u;
    {
        const bool branch_taken_0x490890 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x490894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490890u;
        // 0x490894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490890) {
            ctx->pc = 0x4908E8u;
            goto label_4908e8;
        }
    }
    ctx->pc = 0x490898u;
    // 0x490898: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x490898u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49089c: 0x0  nop
    ctx->pc = 0x49089cu;
    // NOP
    // 0x4908a0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4908a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4908a4: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4908a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4908a8: 0xc1f4b12  jal         func_7D2C48
    ctx->pc = 0x4908A8u;
    SET_GPR_U32(ctx, 31, 0x4908B0u);
    ctx->pc = 0x4908ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4908A8u;
    // 0x4908ac: 0xe6000040  swc1        $f0, 0x40($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2C48u, 0x4908A8u, 0x4908B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4908B0u;
label_4908b0:
    // 0x4908b0: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x4908b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4908b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4908b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4908b8: 0xae14005c  sw          $s4, 0x5C($s0)
    ctx->pc = 0x4908b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 20));
    // 0x4908bc: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x4908BCu;
    SET_GPR_U32(ctx, 31, 0x4908C4u);
    ctx->pc = 0x4908C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4908BCu;
    // 0x4908c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x4908BCu, 0x4908C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4908C4u;
label_4908c4:
    // 0x4908c4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x4908c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4908c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4908c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4908cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4908ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4908d0: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x4908D0u;
    SET_GPR_U32(ctx, 31, 0x4908D8u);
    ctx->pc = 0x4908D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4908D0u;
    // 0x4908d4: 0x3c070080  lui         $a3, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x4908D0u, 0x4908D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4908D8u;
label_4908d8:
    // 0x4908d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4908D8u;
    {
        const bool branch_taken_0x4908d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4908d8) {
            ctx->pc = 0x4908E8u;
            goto label_4908e8;
        }
    }
    ctx->pc = 0x4908E0u;
label_4908e0:
    // 0x4908e0: 0xc187e8a  jal         func_61FA28
    ctx->pc = 0x4908E0u;
    SET_GPR_U32(ctx, 31, 0x4908E8u);
    ctx->pc = 0x61FA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61FA28u, 0x4908E0u, 0x4908E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4908E8u;
label_4908e8:
    // 0x4908e8: 0xc1245a2  jal         func_491688
    ctx->pc = 0x4908E8u;
    SET_GPR_U32(ctx, 31, 0x4908F0u);
    ctx->pc = 0x4908ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4908E8u;
    // 0x4908ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491688u, 0x4908E8u, 0x4908F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4908F0u;
label_4908f0:
    // 0x4908f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4908f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4908f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4908f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4908f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4908f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4908fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4908fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490900: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x490900u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490904: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x490904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490908: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x490908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49090c: 0x3e00008  jr          $ra
    ctx->pc = 0x49090Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49090Cu;
        // 0x490910: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49090Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490914u;
    // 0x490914: 0x0  nop
    ctx->pc = 0x490914u;
    // NOP
}
