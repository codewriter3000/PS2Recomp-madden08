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

// Function: sub_00550190
// Address: 0x550190 - 0x550290
void sub_00550190_0x550190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550190_0x550190");
#endif

    switch (ctx->pc) {
        case 0x5501d0u: goto label_5501d0;
        case 0x5501d8u: goto label_5501d8;
        case 0x5501e4u: goto label_5501e4;
        case 0x5501f0u: goto label_5501f0;
        case 0x550248u: goto label_550248;
        case 0x55025cu: goto label_55025c;
        case 0x550268u: goto label_550268;
        case 0x550274u: goto label_550274;
        default: break;
    }

    ctx->pc = 0x550190u;

    // 0x550190: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x550190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x550194: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x550194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x550198: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x550198u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55019c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x55019cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5501a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5501a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5501a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5501a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5501a8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5501a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5501ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5501acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5501b0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5501b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5501b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5501b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5501b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5501b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5501bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5501bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5501c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5501c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5501c4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5501c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5501c8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x5501C8u;
    SET_GPR_U32(ctx, 31, 0x5501D0u);
    ctx->pc = 0x5501CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5501C8u;
    // 0x5501cc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x5501C8u, 0x5501D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5501D0u;
label_5501d0:
    // 0x5501d0: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x5501D0u;
    SET_GPR_U32(ctx, 31, 0x5501D8u);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x5501D0u, 0x5501D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5501D8u;
label_5501d8:
    // 0x5501d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5501d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5501dc: 0xc1f101e  jal         func_7C4078
    ctx->pc = 0x5501DCu;
    SET_GPR_U32(ctx, 31, 0x5501E4u);
    ctx->pc = 0x5501E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5501DCu;
    // 0x5501e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4078u, 0x5501DCu, 0x5501E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5501E4u;
label_5501e4:
    // 0x5501e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5501e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5501e8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x5501E8u;
    SET_GPR_U32(ctx, 31, 0x5501F0u);
    ctx->pc = 0x5501ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5501E8u;
    // 0x5501ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x5501E8u, 0x5501F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5501F0u;
label_5501f0:
    // 0x5501f0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x5501f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x5501f4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5501f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5501f8: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5501f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5501fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5501fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x550200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x550200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x550204: 0xc6250008  lwc1        $f5, 0x8($s1)
    ctx->pc = 0x550204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x550208: 0xc6230018  lwc1        $f3, 0x18($s1)
    ctx->pc = 0x550208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x55020c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x55020cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x550210: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x550210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x550214: 0xc6240024  lwc1        $f4, 0x24($s1)
    ctx->pc = 0x550214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x550218: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x550218u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55021c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x55021cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x550220: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x550220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x550224: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x550224u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x550228: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x550228u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x55022c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x55022Cu;
    {
        const bool branch_taken_0x55022c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x550230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55022Cu;
        // 0x550230: 0xe7a50010  swc1        $f5, 0x10($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x55022c) {
            ctx->pc = 0x55023Cu;
            goto label_55023c;
        }
    }
    ctx->pc = 0x550234u;
    // 0x550234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x550234u;
    {
        const bool branch_taken_0x550234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x550238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550234u;
        // 0x550238: 0xe7a50014  swc1        $f5, 0x14($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x550234) {
            ctx->pc = 0x550248u;
            goto label_550248;
        }
    }
    ctx->pc = 0x55023Cu;
label_55023c:
    // 0x55023c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x55023cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x550240: 0xc153f72  jal         func_54FDC8
    ctx->pc = 0x550240u;
    SET_GPR_U32(ctx, 31, 0x550248u);
    ctx->pc = 0x550244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550240u;
    // 0x550244: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FDC8u, 0x550240u, 0x550248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550248u;
label_550248:
    // 0x550248: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x550248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x55024c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x55024cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550250: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x550250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x550254: 0xc1f1286  jal         func_7C4A18
    ctx->pc = 0x550254u;
    SET_GPR_U32(ctx, 31, 0x55025Cu);
    ctx->pc = 0x550258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550254u;
    // 0x550258: 0xe6210020  swc1        $f1, 0x20($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4A18u, 0x550254u, 0x55025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55025Cu;
label_55025c:
    // 0x55025c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x55025cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x550260: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x550260u;
    SET_GPR_U32(ctx, 31, 0x550268u);
    ctx->pc = 0x550264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550260u;
    // 0x550264: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x550260u, 0x550268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550268u;
label_550268:
    // 0x550268: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x550268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x55026c: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x55026Cu;
    SET_GPR_U32(ctx, 31, 0x550274u);
    ctx->pc = 0x550270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55026Cu;
    // 0x550270: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x55026Cu, 0x550274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550274u;
label_550274:
    // 0x550274: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x550274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550278: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x550278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55027c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x55027cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550280: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x550280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x550284: 0x3e00008  jr          $ra
    ctx->pc = 0x550284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550284u;
        // 0x550288: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55028Cu;
    // 0x55028c: 0x0  nop
    ctx->pc = 0x55028cu;
    // NOP
}
