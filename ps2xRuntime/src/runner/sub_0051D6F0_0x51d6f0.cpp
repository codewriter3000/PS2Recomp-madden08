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

// Function: sub_0051D6F0
// Address: 0x51d6f0 - 0x51d8e0
void sub_0051D6F0_0x51d6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D6F0_0x51d6f0");
#endif

    switch (ctx->pc) {
        case 0x51d76cu: goto label_51d76c;
        case 0x51d77cu: goto label_51d77c;
        case 0x51d7b8u: goto label_51d7b8;
        case 0x51d7d4u: goto label_51d7d4;
        case 0x51d7dcu: goto label_51d7dc;
        case 0x51d7e4u: goto label_51d7e4;
        case 0x51d7f0u: goto label_51d7f0;
        case 0x51d818u: goto label_51d818;
        case 0x51d828u: goto label_51d828;
        case 0x51d878u: goto label_51d878;
        default: break;
    }

    ctx->pc = 0x51d6f0u;

    // 0x51d6f0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x51d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x51d6f4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x51d6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x51d6f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51D6F8u;
    {
        const bool branch_taken_0x51d6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D6F8u;
        // 0x51d6fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d6f8) {
            ctx->pc = 0x51D710u;
            goto label_51d710;
        }
    }
    ctx->pc = 0x51D700u;
    // 0x51d700: 0xc4800044  lwc1        $f0, 0x44($a0)
    ctx->pc = 0x51d700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d704: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x51d704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51d708: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51D708u;
    {
        const bool branch_taken_0x51d708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D708u;
        // 0x51d70c: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d708) {
            ctx->pc = 0x51D714u;
            goto label_51d714;
        }
    }
    ctx->pc = 0x51D710u;
label_51d710:
    // 0x51d710: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x51d710u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_51d714:
    // 0x51d714: 0x3e00008  jr          $ra
    ctx->pc = 0x51D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D714u;
        // 0x51d718: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D71Cu;
    // 0x51d71c: 0x0  nop
    ctx->pc = 0x51d71cu;
    // NOP
    // 0x51d720: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51d720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51d724: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51d724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51d728: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51d728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51d72c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51d72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51d730: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51d730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d734: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51d734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51d738: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51d738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d73c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51d740: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x51d740u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x51d744: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x51d744u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51d748: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x51d748u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x51d74c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51d74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51d750: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51d750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51d754: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51d754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51d758: 0x3c013d65  lui         $at, 0x3D65
    ctx->pc = 0x51d758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15717 << 16));
    // 0x51d75c: 0x3421f594  ori         $at, $at, 0xF594
    ctx->pc = 0x51d75cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62868);
    // 0x51d760: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51d760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51d764: 0xc14745a  jal         func_51D168
    ctx->pc = 0x51D764u;
    SET_GPR_U32(ctx, 31, 0x51D76Cu);
    ctx->pc = 0x51D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D764u;
    // 0x51d768: 0x8e440028  lw          $a0, 0x28($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x51D764u, 0x51D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D76Cu;
label_51d76c:
    // 0x51d76c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x51d76cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51d770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d774: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x51D774u;
    SET_GPR_U32(ctx, 31, 0x51D77Cu);
    ctx->pc = 0x51D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D774u;
    // 0x51d778: 0x2634000c  addiu       $s4, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x51D774u, 0x51D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D77Cu;
label_51d77c:
    // 0x51d77c: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x51d77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d780: 0xc6420018  lwc1        $f2, 0x18($s2)
    ctx->pc = 0x51d780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51d784: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x51d784u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x51d788: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x51d788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d78c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x51d78cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x51d790: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x51d790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d794: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x51d794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51d798: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x51d798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d79c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x51d79cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x51d7a0: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x51d7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x51d7a4: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x51d7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d7a8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51d7a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x51d7ac: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x51d7acu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x51d7b0: 0x2751818  mult        $v1, $s3, $s5
    ctx->pc = 0x51d7b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x51d7b4: 0x0  nop
    ctx->pc = 0x51d7b4u;
    // NOP
label_51d7b8:
    // 0x51d7b8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x51d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x51d7bc: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x51d7bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51d7c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x51d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51d7c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x51d7c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51d7c8: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x51d7c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51d7cc: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x51D7CCu;
    SET_GPR_U32(ctx, 31, 0x51D7D4u);
    ctx->pc = 0x51D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D7CCu;
    // 0x51d7d0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x51D7CCu, 0x51D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D7D4u;
label_51d7d4:
    // 0x51d7d4: 0xc1f1064  jal         func_7C4190
    ctx->pc = 0x51D7D4u;
    SET_GPR_U32(ctx, 31, 0x51D7DCu);
    ctx->pc = 0x7C4190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4190u, 0x51D7D4u, 0x51D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D7DCu;
label_51d7dc:
    // 0x51d7dc: 0xc1f11bc  jal         func_7C46F0
    ctx->pc = 0x51D7DCu;
    SET_GPR_U32(ctx, 31, 0x51D7E4u);
    ctx->pc = 0x51D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D7DCu;
    // 0x51d7e0: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C46F0u, 0x51D7DCu, 0x51D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D7E4u;
label_51d7e4:
    // 0x51d7e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51d7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d7e8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x51D7E8u;
    SET_GPR_U32(ctx, 31, 0x51D7F0u);
    ctx->pc = 0x51D7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D7E8u;
    // 0x51d7ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x51D7E8u, 0x51D7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D7F0u;
label_51d7f0:
    // 0x51d7f0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x51d7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d7f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51d7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d7f8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x51d7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x51d7fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51d7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d800: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x51d800u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51d804: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x51d804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51d808: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x51d808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51d80c: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x51d80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51d810: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51D810u;
    SET_GPR_U32(ctx, 31, 0x51D818u);
    ctx->pc = 0x51D814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D810u;
    // 0x51d814: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51D810u, 0x51D818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D818u;
label_51d818:
    // 0x51d818: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x51d818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x51d81c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51d81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d820: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51D820u;
    SET_GPR_U32(ctx, 31, 0x51D828u);
    ctx->pc = 0x51D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D820u;
    // 0x51d824: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51D820u, 0x51D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D828u;
label_51d828:
    // 0x51d828: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x51d828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x51d82c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x51d82cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51d830: 0x1260ffe1  beqz        $s3, . + 4 + (-0x1F << 2)
    ctx->pc = 0x51D830u;
    {
        const bool branch_taken_0x51d830 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D830u;
        // 0x51d834: 0x2751818  mult        $v1, $s3, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d830) {
            ctx->pc = 0x51D7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d7b8;
        }
    }
    ctx->pc = 0x51D838u;
    // 0x51d838: 0x9642002c  lhu         $v0, 0x2C($s2)
    ctx->pc = 0x51d838u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x51d83c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x51d83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x51d840: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x51D840u;
    {
        const bool branch_taken_0x51d840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D840u;
        // 0x51d844: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d840) {
            ctx->pc = 0x51D8B8u;
            goto label_51d8b8;
        }
    }
    ctx->pc = 0x51D848u;
    // 0x51d848: 0x3c013f55  lui         $at, 0x3F55
    ctx->pc = 0x51d848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16213 << 16));
    // 0x51d84c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x51d84cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x51d850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51d850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51d854: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51d854u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d858: 0x3c013de2  lui         $at, 0x3DE2
    ctx->pc = 0x51d858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15842 << 16));
    // 0x51d85c: 0x34215a8c  ori         $at, $at, 0x5A8C
    ctx->pc = 0x51d85cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23180);
    // 0x51d860: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51d860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51d864: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x51d864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51d868: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x51d868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x51d86c: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x51d86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x51d870: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x51d870u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x51d874: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51d874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_51d878:
    // 0x51d878: 0x2662018  mult        $a0, $s3, $a2
    ctx->pc = 0x51d878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51d87c: 0x8e450020  lw          $a1, 0x20($s2)
    ctx->pc = 0x51d87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x51d880: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x51d880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x51d884: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x51d884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x51d888: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x51d888u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51d88c: 0xa48021  addu        $s0, $a1, $a0
    ctx->pc = 0x51d88cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x51d890: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x51d890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x51d894: 0xe601001c  swc1        $f1, 0x1C($s0)
    ctx->pc = 0x51d894u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x51d898: 0xe461001c  swc1        $f1, 0x1C($v1)
    ctx->pc = 0x51d898u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x51d89c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x51d89cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x51d8a0: 0x1260fff5  beqz        $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x51D8A0u;
    {
        const bool branch_taken_0x51d8a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D8A0u;
        // 0x51d8a4: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d8a0) {
            ctx->pc = 0x51D878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d878;
        }
    }
    ctx->pc = 0x51D8A8u;
    // 0x51d8a8: 0x9642002c  lhu         $v0, 0x2C($s2)
    ctx->pc = 0x51d8a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x51d8ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x51d8acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x51d8b0: 0xa642002c  sh          $v0, 0x2C($s2)
    ctx->pc = 0x51d8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x51d8b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51d8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_51d8b8:
    // 0x51d8b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51d8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51d8bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51d8bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51d8c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51d8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51d8c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51d8c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51d8c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51d8c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d8cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51d8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d8d0: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x51d8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51d8d4: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x51d8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51d8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x51D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D8D8u;
        // 0x51d8dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D8E0u;
}
