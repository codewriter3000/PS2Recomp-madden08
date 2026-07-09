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

// Function: FUN_008197b0
// Address: 0x8197b0 - 0x819858
void FUN_008197b0_0x8197b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008197b0_0x8197b0");
#endif

    switch (ctx->pc) {
        case 0x8197c8u: goto label_8197c8;
        case 0x8197d4u: goto label_8197d4;
        case 0x8197ecu: goto label_8197ec;
        case 0x8197f4u: goto label_8197f4;
        case 0x819800u: goto label_819800;
        case 0x81983cu: goto label_81983c;
        case 0x819844u: goto label_819844;
        default: break;
    }

    ctx->pc = 0x8197b0u;

    // 0x8197b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8197b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8197b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8197b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x8197b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x8197b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x8197bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8197bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8197c0: 0xc2065ca  jal         func_819728
    ctx->pc = 0x8197C0u;
    SET_GPR_U32(ctx, 31, 0x8197C8u);
    ctx->pc = 0x8197C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8197C0u;
    // 0x8197c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x8197C0u, 0x8197C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8197C8u;
label_8197c8:
    // 0x8197c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8197c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8197cc: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x8197CCu;
    SET_GPR_U32(ctx, 31, 0x8197D4u);
    ctx->pc = 0x8197D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8197CCu;
    // 0x8197d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x8197CCu, 0x8197D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8197D4u;
label_8197d4:
    // 0x8197d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8197d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8197d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8197d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8197dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8197dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x8197e0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x8197e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x8197e4: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x8197E4u;
    SET_GPR_U32(ctx, 31, 0x8197ECu);
    ctx->pc = 0x8197E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8197E4u;
    // 0x8197e8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x8197E4u, 0x8197ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8197ECu;
label_8197ec:
    // 0x8197ec: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x8197ECu;
    SET_GPR_U32(ctx, 31, 0x8197F4u);
    ctx->pc = 0x8197F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8197ECu;
    // 0x8197f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x8197ECu, 0x8197F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8197F4u;
label_8197f4:
    // 0x8197f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x8197f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x8197f8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x8197F8u;
    SET_GPR_U32(ctx, 31, 0x819800u);
    ctx->pc = 0x8197FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8197F8u;
    // 0x8197fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x8197F8u, 0x819800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819800u;
label_819800:
    // 0x819800: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x819800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x819804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x819804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819808: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x819808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x81980c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x81980cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819810: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x819810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x819814: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x819814u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x819818: 0xc7a40014  lwc1        $f4, 0x14($sp)
    ctx->pc = 0x819818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x81981c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x81981cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x819820: 0xc7a30018  lwc1        $f3, 0x18($sp)
    ctx->pc = 0x819820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x819824: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x819824u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x819828: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x819828u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x81982c: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x81982cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x819830: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x819830u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x819834: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x819834u;
    SET_GPR_U32(ctx, 31, 0x81983Cu);
    ctx->pc = 0x819838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x819834u;
    // 0x819838: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x819834u, 0x81983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81983Cu;
label_81983c:
    // 0x81983c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x81983Cu;
    SET_GPR_U32(ctx, 31, 0x819844u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x81983Cu, 0x819844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819844u;
label_819844:
    // 0x819844: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x819844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x819848: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x819848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81984c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x81984cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x819850: 0x3e00008  jr          $ra
    ctx->pc = 0x819850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819850u;
        // 0x819854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819858u;
}
