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

// Function: sub_004C56E8
// Address: 0x4c56e8 - 0x4c5800
void sub_004C56E8_0x4c56e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C56E8_0x4c56e8");
#endif

    switch (ctx->pc) {
        case 0x4c5724u: goto label_4c5724;
        case 0x4c5760u: goto label_4c5760;
        case 0x4c579cu: goto label_4c579c;
        default: break;
    }

    ctx->pc = 0x4c56e8u;

    // 0x4c56e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4c56e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4c56ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c56ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c56f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c56f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c56f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c56f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c56f8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4c56f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4c56fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4c56fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5700: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c5700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c5704: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c5704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c5708: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x4C5708u;
    {
        const bool branch_taken_0x4c5708 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5708u;
        // 0x4c570c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5708) {
            ctx->pc = 0x4C573Cu;
            goto label_4c573c;
        }
    }
    ctx->pc = 0x4C5710u;
    // 0x4c5710: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x4c5710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x4c5714: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4c5714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4c5718: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c5718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c571c: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4C571Cu;
    SET_GPR_U32(ctx, 31, 0x4C5724u);
    ctx->pc = 0x4C5720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C571Cu;
    // 0x4c5720: 0x34a55555  ori         $a1, $a1, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4C571Cu, 0x4C5724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5724u;
label_4c5724:
    // 0x4c5724: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C5724u;
    {
        const bool branch_taken_0x4c5724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5724u;
        // 0x4c5728: 0x86020ba0  lh          $v0, 0xBA0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5724) {
            ctx->pc = 0x4C5770u;
            goto label_4c5770;
        }
    }
    ctx->pc = 0x4C572Cu;
    // 0x4c572c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4c572cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4c5730: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c5730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c5734: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4C5734u;
    {
        const bool branch_taken_0x4c5734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5734u;
        // 0x4c5738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5734) {
            ctx->pc = 0x4C5774u;
            goto label_4c5774;
        }
    }
    ctx->pc = 0x4C573Cu;
label_4c573c:
    // 0x4c573c: 0x90a20b30  lbu         $v0, 0xB30($a1)
    ctx->pc = 0x4c573cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2864)));
    // 0x4c5740: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C5740u;
    {
        const bool branch_taken_0x4c5740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c5740) {
            ctx->pc = 0x4C5744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C5740u;
            // 0x4c5744: 0x86020ba0  lh          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5770u;
            goto label_4c5770;
        }
    }
    ctx->pc = 0x4C5748u;
    // 0x4c5748: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x4c5748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x4c574c: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x4c574cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x4c5750: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c5750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c5754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c5754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5758: 0xc183d24  jal         func_60F490
    ctx->pc = 0x4C5758u;
    SET_GPR_U32(ctx, 31, 0x4C5760u);
    ctx->pc = 0x4C575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5758u;
    // 0x4c575c: 0x34a55555  ori         $a1, $a1, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x4C5758u, 0x4C5760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5760u;
label_4c5760:
    // 0x4c5760: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5760u;
    {
        const bool branch_taken_0x4c5760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5760u;
        // 0x4c5764: 0x86020ba0  lh          $v0, 0xBA0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5760) {
            ctx->pc = 0x4C5770u;
            goto label_4c5770;
        }
    }
    ctx->pc = 0x4C5768u;
    // 0x4c5768: 0x3c0142d2  lui         $at, 0x42D2
    ctx->pc = 0x4c5768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17106 << 16));
    // 0x4c576c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c576cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c5770:
    // 0x4c5770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c5770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c5774:
    // 0x4c5774: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4c5774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4c5778: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4c5778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4c577c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c577cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c5780: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4c5780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4c5784: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4c5784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c5788: 0x0  nop
    ctx->pc = 0x4c5788u;
    // NOP
    // 0x4c578c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4c578cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4c5790: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4c5790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c5794: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C5794u;
    SET_GPR_U32(ctx, 31, 0x4C579Cu);
    ctx->pc = 0x4C5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5794u;
    // 0x4c5798: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C5794u, 0x4C579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C579Cu;
label_4c579c:
    // 0x4c579c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C579Cu;
    {
        const bool branch_taken_0x4c579c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4C57A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C579Cu;
        // 0x4c57a0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c579c) {
            ctx->pc = 0x4C57B8u;
            goto label_4c57b8;
        }
    }
    ctx->pc = 0x4C57A4u;
    // 0x4c57a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c57a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c57a8: 0x0  nop
    ctx->pc = 0x4c57a8u;
    // NOP
    // 0x4c57ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c57acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c57b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C57B0u;
    {
        const bool branch_taken_0x4c57b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c57b0) {
            ctx->pc = 0x4C57D0u;
            goto label_4c57d0;
        }
    }
    ctx->pc = 0x4C57B8u;
label_4c57b8:
    // 0x4c57b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c57b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c57bc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c57bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c57c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c57c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c57c4: 0x0  nop
    ctx->pc = 0x4c57c4u;
    // NOP
    // 0x4c57c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c57c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c57cc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4c57ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4c57d0:
    // 0x4c57d0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4c57d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c57d4: 0x0  nop
    ctx->pc = 0x4c57d4u;
    // NOP
    // 0x4c57d8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C57D8u;
    {
        const bool branch_taken_0x4c57d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c57d8) {
            ctx->pc = 0x4C57DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C57D8u;
            // 0x4c57dc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C57E0u;
            goto label_4c57e0;
        }
    }
    ctx->pc = 0x4C57E0u;
label_4c57e0:
    // 0x4c57e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4c57e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c57e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c57e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c57e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c57e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c57ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c57ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c57f0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4c57f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c57f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C57F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C57F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C57F4u;
        // 0x4c57f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C57F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C57FCu;
    // 0x4c57fc: 0x0  nop
    ctx->pc = 0x4c57fcu;
    // NOP
}
