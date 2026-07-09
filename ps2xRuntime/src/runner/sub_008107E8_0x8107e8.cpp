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

// Function: sub_008107E8
// Address: 0x8107e8 - 0x8108b0
void sub_008107E8_0x8107e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008107E8_0x8107e8");
#endif

    switch (ctx->pc) {
        case 0x8107fcu: goto label_8107fc;
        case 0x810818u: goto label_810818;
        case 0x810820u: goto label_810820;
        case 0x810830u: goto label_810830;
        case 0x810854u: goto label_810854;
        case 0x810870u: goto label_810870;
        case 0x81088cu: goto label_81088c;
        default: break;
    }

    ctx->pc = 0x8107e8u;

    // 0x8107e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8107e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8107ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8107ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8107f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8107f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8107f4: 0xc2073dc  jal         func_81CF70
    ctx->pc = 0x8107F4u;
    SET_GPR_U32(ctx, 31, 0x8107FCu);
    ctx->pc = 0x8107F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8107F4u;
    // 0x8107f8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CF70u, 0x8107F4u, 0x8107FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8107FCu;
label_8107fc:
    // 0x8107fc: 0x3c013ec9  lui         $at, 0x3EC9
    ctx->pc = 0x8107fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16073 << 16));
    // 0x810800: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x810800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x810804: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x810804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x810808: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x810808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x81080c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81080cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810810: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x810810u;
    SET_GPR_U32(ctx, 31, 0x810818u);
    ctx->pc = 0x810814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810810u;
    // 0x810814: 0x24a5dfa0  addiu       $a1, $a1, -0x2060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x810810u, 0x810818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810818u;
label_810818:
    // 0x810818: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x810818u;
    SET_GPR_U32(ctx, 31, 0x810820u);
    ctx->pc = 0x81081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810818u;
    // 0x81081c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x810818u, 0x810820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810820u;
label_810820:
    // 0x810820: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x810820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x810824: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x810824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x810828: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x810828u;
    SET_GPR_U32(ctx, 31, 0x810830u);
    ctx->pc = 0x81082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810828u;
    // 0x81082c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x810828u, 0x810830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810830u;
label_810830:
    // 0x810830: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x810830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x810834: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x810834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x810838: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x810838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x81083c: 0xc441d690  lwc1        $f1, -0x2970($v0)
    ctx->pc = 0x81083cu;
    { uint32_t bits = FAST_READ32(0x88D690u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810840: 0x2450d690  addiu       $s0, $v0, -0x2970
    ctx->pc = 0x810840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956688));
    // 0x810844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x810844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x810848: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x810848u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x81084c: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x81084Cu;
    SET_GPR_U32(ctx, 31, 0x810854u);
    ctx->pc = 0x810850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81084Cu;
    // 0x810850: 0xe441d690  swc1        $f1, -0x2970($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294956688), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x81084Cu, 0x810854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810854u;
label_810854:
    // 0x810854: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x810854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810858: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x810858u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x81085c: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x81085cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x810860: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x810860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x810864: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x810864u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x810868: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x810868u;
    SET_GPR_U32(ctx, 31, 0x810870u);
    ctx->pc = 0x81086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810868u;
    // 0x81086c: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x810868u, 0x810870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810870u;
label_810870:
    // 0x810870: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x810870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810874: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x810874u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x810878: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x810878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x81087c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x81087cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x810880: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x810880u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x810884: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x810884u;
    SET_GPR_U32(ctx, 31, 0x81088Cu);
    ctx->pc = 0x810888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810884u;
    // 0x810888: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x810884u, 0x81088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81088Cu;
label_81088c:
    // 0x81088c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x81088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x810890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810894: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x810894u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x810898: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x810898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x81089c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x81089cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x8108a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8108a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8108a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8108A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8108A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8108A4u;
        // 0x8108a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8108A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8108ACu;
    // 0x8108ac: 0x0  nop
    ctx->pc = 0x8108acu;
    // NOP
}
