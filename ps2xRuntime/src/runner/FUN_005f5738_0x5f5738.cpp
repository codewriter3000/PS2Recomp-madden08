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

// Function: FUN_005f5738
// Address: 0x5f5738 - 0x5f5894
void FUN_005f5738_0x5f5738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5738_0x5f5738");
#endif

    switch (ctx->pc) {
        case 0x5f5754u: goto label_5f5754;
        case 0x5f5770u: goto label_5f5770;
        case 0x5f5778u: goto label_5f5778;
        case 0x5f57a4u: goto label_5f57a4;
        case 0x5f57c4u: goto label_5f57c4;
        case 0x5f57fcu: goto label_5f57fc;
        case 0x5f5834u: goto label_5f5834;
        case 0x5f5844u: goto label_5f5844;
        case 0x5f5854u: goto label_5f5854;
        case 0x5f5868u: goto label_5f5868;
        case 0x5f5878u: goto label_5f5878;
        case 0x5f5880u: goto label_5f5880;
        default: break;
    }

    ctx->pc = 0x5f5738u;

    // 0x5f5738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5f5738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5f573c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f573cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f5740: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5f5740u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5f5744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f5744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f5748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f574c: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5F574Cu;
    SET_GPR_U32(ctx, 31, 0x5F5754u);
    ctx->pc = 0x5F5750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F574Cu;
    // 0x5f5750: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5F574Cu, 0x5F5754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5754u;
label_5f5754:
    // 0x5f5754: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x5F5754u;
    {
        const bool branch_taken_0x5f5754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5754) {
            ctx->pc = 0x5F5758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5754u;
            // 0x5f5758: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F57D8u;
            goto label_5f57d8;
        }
    }
    ctx->pc = 0x5F575Cu;
    // 0x5f575c: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x5f575cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x5f5760: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5F5760u;
    {
        const bool branch_taken_0x5f5760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5760) {
            ctx->pc = 0x5F5764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5760u;
            // 0x5f5764: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F57CCu;
            goto label_5f57cc;
        }
    }
    ctx->pc = 0x5F5768u;
    // 0x5f5768: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5768u;
    SET_GPR_U32(ctx, 31, 0x5F5770u);
    ctx->pc = 0x5F576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5768u;
    // 0x5f576c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5768u, 0x5F5770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5770u;
label_5f5770:
    // 0x5f5770: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5F5770u;
    SET_GPR_U32(ctx, 31, 0x5F5778u);
    ctx->pc = 0x5F5774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5770u;
    // 0x5f5774: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5F5770u, 0x5F5778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5778u;
label_5f5778:
    // 0x5f5778: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5f5778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f577c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f577cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5780: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5F5780u;
    {
        const bool branch_taken_0x5f5780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5780) {
            ctx->pc = 0x5F57BCu;
            goto label_5f57bc;
        }
    }
    ctx->pc = 0x5F5788u;
    // 0x5f5788: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5f5788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f578c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f578cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f5790: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5f5790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f5794: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5794u;
    {
        const bool branch_taken_0x5f5794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5794) {
            ctx->pc = 0x5F57ACu;
            goto label_5f57ac;
        }
    }
    ctx->pc = 0x5F579Cu;
    // 0x5f579c: 0xc17d4d6  jal         func_5F5358
    ctx->pc = 0x5F579Cu;
    SET_GPR_U32(ctx, 31, 0x5F57A4u);
    ctx->pc = 0x5F57A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F579Cu;
    // 0x5f57a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5358u, 0x5F579Cu, 0x5F57A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F57A4u;
label_5f57a4:
    // 0x5f57a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F57A4u;
    {
        const bool branch_taken_0x5f57a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F57A4u;
        // 0x5f57a8: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f57a4) {
            ctx->pc = 0x5F57C8u;
            goto label_5f57c8;
        }
    }
    ctx->pc = 0x5F57ACu;
label_5f57ac:
    // 0x5f57ac: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f57acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f57b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f57b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f57b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F57B4u;
    {
        const bool branch_taken_0x5f57b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F57B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F57B4u;
        // 0x5f57b8: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f57b4) {
            ctx->pc = 0x5F57C4u;
            goto label_5f57c4;
        }
    }
    ctx->pc = 0x5F57BCu;
label_5f57bc:
    // 0x5f57bc: 0xc17d522  jal         func_5F5488
    ctx->pc = 0x5F57BCu;
    SET_GPR_U32(ctx, 31, 0x5F57C4u);
    ctx->pc = 0x5F57C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F57BCu;
    // 0x5f57c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5488u, 0x5F57BCu, 0x5F57C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F57C4u;
label_5f57c4:
    // 0x5f57c4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x5f57c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_5f57c8:
    // 0x5f57c8: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x5f57c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5f57cc:
    // 0x5f57cc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5f57ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5f57d0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5f57d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5f57d4: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x5f57d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5f57d8:
    // 0x5f57d8: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5f57d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5f57dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f57dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f57e0: 0x0  nop
    ctx->pc = 0x5f57e0u;
    // NOP
    // 0x5f57e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5f57e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f57e8: 0x0  nop
    ctx->pc = 0x5f57e8u;
    // NOP
    // 0x5f57ec: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x5F57ECu;
    {
        const bool branch_taken_0x5f57ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f57ec) {
            ctx->pc = 0x5F57F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F57ECu;
            // 0x5f57f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F5884u;
            goto label_5f5884;
        }
    }
    ctx->pc = 0x5F57F4u;
    // 0x5f57f4: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F57F4u;
    SET_GPR_U32(ctx, 31, 0x5F57FCu);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F57F4u, 0x5F57FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F57FCu;
label_5f57fc:
    // 0x5f57fc: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5f57fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5f5800: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5800u;
    {
        const bool branch_taken_0x5f5800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5800) {
            ctx->pc = 0x5F5804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F5800u;
            // 0x5f5804: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F581Cu;
            goto label_5f581c;
        }
    }
    ctx->pc = 0x5F5808u;
    // 0x5f5808: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5f5808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5f580c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f580cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f5810: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5F5810u;
    {
        const bool branch_taken_0x5f5810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f5810) {
            ctx->pc = 0x5F583Cu;
            goto label_5f583c;
        }
    }
    ctx->pc = 0x5F5818u;
    // 0x5f5818: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x5f5818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_5f581c:
    // 0x5f581c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5F581Cu;
    {
        const bool branch_taken_0x5f581c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F581Cu;
        // 0x5f5820: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f581c) {
            ctx->pc = 0x5F5828u;
            goto label_5f5828;
        }
    }
    ctx->pc = 0x5F5824u;
    // 0x5f5824: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5f5824u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5f5828:
    // 0x5f5828: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5f5828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f582c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5F582Cu;
    SET_GPR_U32(ctx, 31, 0x5F5834u);
    ctx->pc = 0x5F5830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F582Cu;
    // 0x5f5830: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5F582Cu, 0x5F5834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5834u;
label_5f5834:
    // 0x5f5834: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F5834u;
    {
        const bool branch_taken_0x5f5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5834u;
        // 0x5f5838: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f5834) {
            ctx->pc = 0x5F5884u;
            goto label_5f5884;
        }
    }
    ctx->pc = 0x5F583Cu;
label_5f583c:
    // 0x5f583c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F583Cu;
    SET_GPR_U32(ctx, 31, 0x5F5844u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F583Cu, 0x5F5844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5844u;
label_5f5844:
    // 0x5f5844: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F5844u;
    {
        const bool branch_taken_0x5f5844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5844) {
            ctx->pc = 0x5F5860u;
            goto label_5f5860;
        }
    }
    ctx->pc = 0x5F584Cu;
    // 0x5f584c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F584Cu;
    SET_GPR_U32(ctx, 31, 0x5F5854u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F584Cu, 0x5F5854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5854u;
label_5f5854:
    // 0x5f5854: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5f5854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f5858: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F5858u;
    {
        const bool branch_taken_0x5f5858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5f5858) {
            ctx->pc = 0x5F5870u;
            goto label_5f5870;
        }
    }
    ctx->pc = 0x5F5860u;
label_5f5860:
    // 0x5f5860: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5F5860u;
    SET_GPR_U32(ctx, 31, 0x5F5868u);
    ctx->pc = 0x5F5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5860u;
    // 0x5f5864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5F5860u, 0x5F5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5868u;
label_5f5868:
    // 0x5f5868: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F5868u;
    {
        const bool branch_taken_0x5f5868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f5868) {
            ctx->pc = 0x5F5878u;
            goto label_5f5878;
        }
    }
    ctx->pc = 0x5F5870u;
label_5f5870:
    // 0x5f5870: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5F5870u;
    SET_GPR_U32(ctx, 31, 0x5F5878u);
    ctx->pc = 0x5F5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5870u;
    // 0x5f5874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5F5870u, 0x5F5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5878u;
label_5f5878:
    // 0x5f5878: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5F5878u;
    SET_GPR_U32(ctx, 31, 0x5F5880u);
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5F5878u, 0x5F5880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5880u;
label_5f5880:
    // 0x5f5880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f5880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5f5884:
    // 0x5f5884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5888: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5f5888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f588c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F588Cu;
        // 0x5f5890: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F588Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5894u;
}
