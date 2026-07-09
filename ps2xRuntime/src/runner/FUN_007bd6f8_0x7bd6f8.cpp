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

// Function: FUN_007bd6f8
// Address: 0x7bd6f8 - 0x7bd828
void FUN_007bd6f8_0x7bd6f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bd6f8_0x7bd6f8");
#endif

    switch (ctx->pc) {
        case 0x7bd770u: goto label_7bd770;
        default: break;
    }

    ctx->pc = 0x7bd6f8u;

    // 0x7bd6f8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7bd6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7bd6fc: 0xc4a30020  lwc1        $f3, 0x20($a1)
    ctx->pc = 0x7bd6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7bd700: 0xc4a2001c  lwc1        $f2, 0x1C($a1)
    ctx->pc = 0x7bd700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7bd704: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7bd704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd708: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x7bd708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x7bd70c: 0x3c036e01  lui         $v1, 0x6E01
    ctx->pc = 0x7bd70cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28161 << 16));
    // 0x7bd710: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7bd710u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x7bd714: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x7bd714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x7bd718: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7bd718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7bd71c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7bd71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7bd720: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x7bd720u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x7bd724: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7bd724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7bd728: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x7bd728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x7bd72c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7bd72cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7bd730: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7bd730u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x7bd734: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x7bd734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x7bd738: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x7bd738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7bd73c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7bd73cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7bd740: 0x3484020c  ori         $a0, $a0, 0x20C
    ctx->pc = 0x7bd740u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)524);
    // 0x7bd744: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7bd744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7bd748: 0x3c036c00  lui         $v1, 0x6C00
    ctx->pc = 0x7bd748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27648 << 16));
    // 0x7bd74c: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x7bd74cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x7bd750: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7bd750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7bd754: 0x34638001  ori         $v1, $v1, 0x8001
    ctx->pc = 0x7bd754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32769);
    // 0x7bd758: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7bd758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7bd75c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bd75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bd760: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7bd760u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x7bd764: 0x18e00024  blez        $a3, . + 4 + (0x24 << 2)
    ctx->pc = 0x7BD764u;
    {
        const bool branch_taken_0x7bd764 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x7BD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD764u;
        // 0x7bd768: 0x25040004  addiu       $a0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd764) {
            ctx->pc = 0x7BD7F8u;
            goto label_7bd7f8;
        }
    }
    ctx->pc = 0x7BD76Cu;
    // 0x7bd76c: 0x0  nop
    ctx->pc = 0x7bd76cu;
    // NOP
label_7bd770:
    // 0x7bd770: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x7bd770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bd774: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7bd774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7bd778: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7bd778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7bd77c: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x7bd77cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7bd780: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x7bd780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd784: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd788: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x7bd788u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7bd78c: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x7bd78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bd790: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7bd790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7bd794: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7bd794u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7bd798: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x7bd798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd79c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd79cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd7a0: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7bd7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7bd7a4: 0x94c20010  lhu         $v0, 0x10($a2)
    ctx->pc = 0x7bd7a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7bd7a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7bd7a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd7ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd7acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd7b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7bd7b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7bd7b4: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x7bd7b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x7bd7b8: 0x94c20012  lhu         $v0, 0x12($a2)
    ctx->pc = 0x7bd7b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x7bd7bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7bd7bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd7c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd7c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd7c4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7bd7c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7bd7c8: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x7bd7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x7bd7cc: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x7bd7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bd7d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7bd7d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7bd7d4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7bd7d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7bd7d8: 0xe4810018  swc1        $f1, 0x18($a0)
    ctx->pc = 0x7bd7d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x7bd7dc: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x7bd7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd7e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd7e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd7e4: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x7bd7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x7bd7e8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7bd7e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7bd7ec: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x7bd7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x7bd7f0: 0x1ce0ffdf  bgtz        $a3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x7BD7F0u;
    {
        const bool branch_taken_0x7bd7f0 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x7BD7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD7F0u;
        // 0x7bd7f4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd7f0) {
            ctx->pc = 0x7BD770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bd770;
        }
    }
    ctx->pc = 0x7BD7F8u;
label_7bd7f8:
    // 0x7bd7f8: 0x3c020000  lui         $v0, 0x0
    ctx->pc = 0x7bd7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)0 << 16));
    // 0x7bd7fc: 0x3c031400  lui         $v1, 0x1400
    ctx->pc = 0x7bd7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5120 << 16));
    // 0x7bd800: 0x24420538  addiu       $v0, $v0, 0x538
    ctx->pc = 0x7bd800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1336));
    // 0x7bd804: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7bd804u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd808: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7bd808u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7bd80c: 0x3c041100  lui         $a0, 0x1100
    ctx->pc = 0x7bd80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4352 << 16));
    // 0x7bd810: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7bd810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7bd814: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x7bd814u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x7bd818: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x7bd818u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x7bd81c: 0xad040000  sw          $a0, 0x0($t0)
    ctx->pc = 0x7bd81cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 4));
    // 0x7bd820: 0x3e00008  jr          $ra
    ctx->pc = 0x7BD820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD820u;
        // 0x7bd824: 0x25020004  addiu       $v0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD828u;
}
