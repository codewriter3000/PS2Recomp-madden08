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

// Function: sub_005500A0
// Address: 0x5500a0 - 0x550190
void sub_005500A0_0x5500a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005500A0_0x5500a0");
#endif

    switch (ctx->pc) {
        case 0x5500e4u: goto label_5500e4;
        case 0x5500f4u: goto label_5500f4;
        case 0x55010cu: goto label_55010c;
        case 0x550134u: goto label_550134;
        case 0x55015cu: goto label_55015c;
        case 0x550170u: goto label_550170;
        default: break;
    }

    ctx->pc = 0x5500a0u;

    // 0x5500a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5500a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5500a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5500a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5500a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5500a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5500ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5500acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5500b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5500b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5500b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5500b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5500b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5500b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5500bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5500bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5500c0: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x5500c0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x5500c4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5500c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5500c8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5500c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5500cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5500ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5500d0: 0xc4ad0000  lwc1        $f13, 0x0($a1)
    ctx->pc = 0x5500d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5500d4: 0xc4ac0004  lwc1        $f12, 0x4($a1)
    ctx->pc = 0x5500d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5500d8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5500d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5500dc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5500DCu;
    SET_GPR_U32(ctx, 31, 0x5500E4u);
    ctx->pc = 0x5500E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5500DCu;
    // 0x5500e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5500DCu, 0x5500E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5500E4u;
label_5500e4:
    // 0x5500e4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5500e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5500e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5500e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5500ec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5500ECu;
    SET_GPR_U32(ctx, 31, 0x5500F4u);
    ctx->pc = 0x5500F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5500ECu;
    // 0x5500f0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5500ECu, 0x5500F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5500F4u;
label_5500f4:
    // 0x5500f4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x5500f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5500f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5500f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5500fc: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x5500fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x550100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550104: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x550104u;
    SET_GPR_U32(ctx, 31, 0x55010Cu);
    ctx->pc = 0x550108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550104u;
    // 0x550108: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x550104u, 0x55010Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55010Cu;
label_55010c:
    // 0x55010c: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x55010cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550110: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x550110u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x550114: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x550114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550118: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x550118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x55011c: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x55011cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x550120: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x550120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x550124: 0xe7a1001c  swc1        $f1, 0x1C($sp)
    ctx->pc = 0x550124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x550128: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x550128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55012c: 0xc153f72  jal         func_54FDC8
    ctx->pc = 0x55012Cu;
    SET_GPR_U32(ctx, 31, 0x550134u);
    ctx->pc = 0x550130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55012Cu;
    // 0x550130: 0xe602000c  swc1        $f2, 0xC($s0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FDC8u, 0x55012Cu, 0x550134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550134u;
label_550134:
    // 0x550134: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x550134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x550138: 0x111023  negu        $v0, $s1
    ctx->pc = 0x550138u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x55013c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x55013cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x550140: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x550140u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x550144: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x550144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x550148: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x550148u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x55014c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x55014cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550150: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x550150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x550154: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x550154u;
    SET_GPR_U32(ctx, 31, 0x55015Cu);
    ctx->pc = 0x550158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550154u;
    // 0x550158: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x550154u, 0x55015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55015Cu;
label_55015c:
    // 0x55015c: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x55015cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x550160: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x550160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550168: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x550168u;
    SET_GPR_U32(ctx, 31, 0x550170u);
    ctx->pc = 0x55016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550168u;
    // 0x55016c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x550168u, 0x550170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550170u;
label_550170:
    // 0x550170: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x550170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x550174: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x550174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x550178: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x550178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55017c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x55017cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550180: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x550180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x550184: 0x3e00008  jr          $ra
    ctx->pc = 0x550184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550184u;
        // 0x550188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55018Cu;
    // 0x55018c: 0x0  nop
    ctx->pc = 0x55018cu;
    // NOP
}
