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

// Function: sub_00435770
// Address: 0x435770 - 0x435870
void sub_00435770_0x435770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435770_0x435770");
#endif

    switch (ctx->pc) {
        case 0x435834u: goto label_435834;
        case 0x43585cu: goto label_43585c;
        default: break;
    }

    ctx->pc = 0x435770u;

    // 0x435770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x435770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x435774: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435778: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x435778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43577c: 0x244286a0  addiu       $v0, $v0, -0x7960
    ctx->pc = 0x43577cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936224));
    // 0x435780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x435780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x435784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x435784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435788: 0x24420094  addiu       $v0, $v0, 0x94
    ctx->pc = 0x435788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x43578c: 0x96030016  lhu         $v1, 0x16($s0)
    ctx->pc = 0x43578cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x435790: 0x26100070  addiu       $s0, $s0, 0x70
    ctx->pc = 0x435790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x435794: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x435794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435798: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x435798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43579c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x43579cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4357a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4357a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4357a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4357a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4357a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4357a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4357ac: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4357acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4357b0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x4357b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4357b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4357b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4357b8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4357b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4357bc: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x4357bcu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x4357c0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x4357c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4357c4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x4357c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4357c8: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x4357c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x4357cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4357ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4357d0: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x4357d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x4357d4: 0x24428748  addiu       $v0, $v0, -0x78B8
    ctx->pc = 0x4357d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x4357d8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x4357d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x4357dc: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x4357dcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x4357e0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x4357e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x4357e4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x4357e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4357e8: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x4357e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4357ec: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x4357ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4357f0: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x4357f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4357f4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x4357f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4357f8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x4357f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x4357fc: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x4357fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x435800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x435804: 0xc443000c  lwc1        $f3, 0xC($v0)
    ctx->pc = 0x435804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x435808: 0x46021300  add.s       $f12, $f2, $f2
    ctx->pc = 0x435808u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x43580c: 0x46010b40  add.s       $f13, $f1, $f1
    ctx->pc = 0x43580cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x435810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x435810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435814: 0x46000380  add.s       $f14, $f0, $f0
    ctx->pc = 0x435814u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x435818: 0x46001bc6  mov.s       $f15, $f3
    ctx->pc = 0x435818u;
    ctx->f[15] = FPU_MOV_S(ctx->f[3]);
    // 0x43581c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43581cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435820: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x435820u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x435824: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x435824u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x435828: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x435828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x43582c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x43582Cu;
    SET_GPR_U32(ctx, 31, 0x435834u);
    ctx->pc = 0x435830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43582Cu;
    // 0x435830: 0xe7a3000c  swc1        $f3, 0xC($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x43582Cu, 0x435834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435834u;
label_435834:
    // 0x435834: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x435834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x435838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x435838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43583c: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x43583cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x435840: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x435840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x435844: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x435844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x435848: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x435848u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x43584c: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x43584cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x435850: 0xc7af000c  lwc1        $f15, 0xC($sp)
    ctx->pc = 0x435850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x435854: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x435854u;
    SET_GPR_U32(ctx, 31, 0x43585Cu);
    ctx->pc = 0x435858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435854u;
    // 0x435858: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x435854u, 0x43585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43585Cu;
label_43585c:
    // 0x43585c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43585cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x435860: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x435860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435864: 0x3e00008  jr          $ra
    ctx->pc = 0x435864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435864u;
        // 0x435868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43586Cu;
    // 0x43586c: 0x0  nop
    ctx->pc = 0x43586cu;
    // NOP
}
