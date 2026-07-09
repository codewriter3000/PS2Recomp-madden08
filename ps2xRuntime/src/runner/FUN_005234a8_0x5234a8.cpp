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

// Function: FUN_005234a8
// Address: 0x5234a8 - 0x5235d0
void FUN_005234a8_0x5234a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005234a8_0x5234a8");
#endif

    switch (ctx->pc) {
        case 0x523528u: goto label_523528;
        case 0x52353cu: goto label_52353c;
        case 0x523548u: goto label_523548;
        case 0x52355cu: goto label_52355c;
        case 0x523568u: goto label_523568;
        case 0x52357cu: goto label_52357c;
        case 0x523588u: goto label_523588;
        case 0x52359cu: goto label_52359c;
        default: break;
    }

    ctx->pc = 0x5234a8u;

    // 0x5234a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5234a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5234ac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5234acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5234b0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5234b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5234b4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5234b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5234b8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x5234b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5234bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5234bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5234c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5234c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5234c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5234c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5234c8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5234c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5234cc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5234ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5234d0: 0x2453000c  addiu       $s3, $v0, 0xC
    ctx->pc = 0x5234d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x5234d4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5234d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5234d8: 0x24540024  addiu       $s4, $v0, 0x24
    ctx->pc = 0x5234d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x5234dc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5234dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5234e0: 0x2455003c  addiu       $s5, $v0, 0x3C
    ctx->pc = 0x5234e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x5234e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5234e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5234e8: 0x24560060  addiu       $s6, $v0, 0x60
    ctx->pc = 0x5234e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x5234ec: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x5234ecu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5234f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5234f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5234f4: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x5234f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x5234f8: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x5234f8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x5234fc: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5234fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x523500: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x523500u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x523504: 0x46007506  mov.s       $f20, $f14
    ctx->pc = 0x523504u;
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
    // 0x523508: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x523508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52350c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x52350cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x523510: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x523510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x523514: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x523514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x523518: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x523518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52351c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x52351cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x523520: 0xc148dca  jal         func_523728
    ctx->pc = 0x523520u;
    SET_GPR_U32(ctx, 31, 0x523528u);
    ctx->pc = 0x523524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523520u;
    // 0x523524: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x523520u, 0x523528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523528u;
label_523528:
    // 0x523528: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x523528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52352c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523530: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x523530u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x523534: 0xc148dd4  jal         func_523750
    ctx->pc = 0x523534u;
    SET_GPR_U32(ctx, 31, 0x52353Cu);
    ctx->pc = 0x523538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523534u;
    // 0x523538: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x523534u, 0x52353Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52353Cu;
label_52353c:
    // 0x52353c: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x52353cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x523540: 0xc148dca  jal         func_523728
    ctx->pc = 0x523540u;
    SET_GPR_U32(ctx, 31, 0x523548u);
    ctx->pc = 0x523544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523540u;
    // 0x523544: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x523540u, 0x523548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523548u;
label_523548:
    // 0x523548: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x523548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52354c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52354cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523550: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x523550u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x523554: 0xc148dd4  jal         func_523750
    ctx->pc = 0x523554u;
    SET_GPR_U32(ctx, 31, 0x52355Cu);
    ctx->pc = 0x523558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523554u;
    // 0x523558: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x523554u, 0x52355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52355Cu;
label_52355c:
    // 0x52355c: 0xc62c0008  lwc1        $f12, 0x8($s1)
    ctx->pc = 0x52355cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x523560: 0xc148dca  jal         func_523728
    ctx->pc = 0x523560u;
    SET_GPR_U32(ctx, 31, 0x523568u);
    ctx->pc = 0x523564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523560u;
    // 0x523564: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x523560u, 0x523568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523568u;
label_523568:
    // 0x523568: 0xc60c0008  lwc1        $f12, 0x8($s0)
    ctx->pc = 0x523568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52356c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x52356cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523570: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x523570u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x523574: 0xc148dd4  jal         func_523750
    ctx->pc = 0x523574u;
    SET_GPR_U32(ctx, 31, 0x52357Cu);
    ctx->pc = 0x523578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523574u;
    // 0x523578: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x523574u, 0x52357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52357Cu;
label_52357c:
    // 0x52357c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x52357cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x523580: 0xc148dca  jal         func_523728
    ctx->pc = 0x523580u;
    SET_GPR_U32(ctx, 31, 0x523588u);
    ctx->pc = 0x523584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523580u;
    // 0x523584: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x523580u, 0x523588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523588u;
label_523588:
    // 0x523588: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x523588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52358c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52358cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x523590: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x523590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523594: 0xc148dd4  jal         func_523750
    ctx->pc = 0x523594u;
    SET_GPR_U32(ctx, 31, 0x52359Cu);
    ctx->pc = 0x523598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523594u;
    // 0x523598: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x523594u, 0x52359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52359Cu;
label_52359c:
    // 0x52359c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x52359cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5235a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5235a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5235a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5235a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5235a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5235a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5235ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5235acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5235b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5235b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5235b4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5235b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5235b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5235b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5235bc: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x5235bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5235c0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x5235c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5235c4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5235c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5235c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5235C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5235CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5235C8u;
        // 0x5235cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5235C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5235D0u;
}
