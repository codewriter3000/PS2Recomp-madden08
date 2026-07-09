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

// Function: sub_00430838
// Address: 0x430838 - 0x430a80
void sub_00430838_0x430838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00430838_0x430838");
#endif

    switch (ctx->pc) {
        case 0x430898u: goto label_430898;
        case 0x4308f0u: goto label_4308f0;
        case 0x43090cu: goto label_43090c;
        case 0x430928u: goto label_430928;
        case 0x430944u: goto label_430944;
        case 0x43094cu: goto label_43094c;
        case 0x430970u: goto label_430970;
        case 0x430978u: goto label_430978;
        case 0x430984u: goto label_430984;
        case 0x43098cu: goto label_43098c;
        case 0x43099cu: goto label_43099c;
        case 0x4309bcu: goto label_4309bc;
        case 0x4309c4u: goto label_4309c4;
        case 0x4309ccu: goto label_4309cc;
        case 0x4309f0u: goto label_4309f0;
        case 0x4309f8u: goto label_4309f8;
        case 0x430a00u: goto label_430a00;
        case 0x430a0cu: goto label_430a0c;
        default: break;
    }

    ctx->pc = 0x430838u;

    // 0x430838: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x430838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43083c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x43083cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x430840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x430840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x430844: 0x24423d70  addiu       $v0, $v0, 0x3D70
    ctx->pc = 0x430844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15728));
    // 0x430848: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x430848u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x43084c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x43084cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430850: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x430850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x430854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x430854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x430858: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x430858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x43085c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x43085cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x430860: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x430860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x430864: 0xc4400048  lwc1        $f0, 0x48($v0)
    ctx->pc = 0x430864u;
    { uint32_t bits = FAST_READ32(0x943DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x430868: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x430868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x43086c: 0x46010069  min.s       $f1, $f0, $f1
    ctx->pc = 0x43086cu;
    ctx->f[1] = std::min(ctx->f[0], ctx->f[1]);
    // 0x430870: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x430870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x430874: 0x0  nop
    ctx->pc = 0x430874u;
    // NOP
    // 0x430878: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x430878u;
    {
        const bool branch_taken_0x430878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x43087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430878u;
        // 0x43087c: 0xe4410048  swc1        $f1, 0x48($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x430878) {
            ctx->pc = 0x4308ACu;
            goto label_4308ac;
        }
    }
    ctx->pc = 0x430880u;
    // 0x430880: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x430880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x430884: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430884u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430888: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x43088c: 0xa2300215  sb          $s0, 0x215($s1)
    ctx->pc = 0x43088cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 16));
    // 0x430890: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x430890u;
    SET_GPR_U32(ctx, 31, 0x430898u);
    ctx->pc = 0x430894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430890u;
    // 0x430894: 0x46000d29  min.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x430890u, 0x430898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430898u;
label_430898:
    // 0x430898: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x430898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x43089c: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x43089cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4308a0: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x4308a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x4308a4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4308a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4308a8: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4308a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
label_4308ac:
    // 0x4308ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4308acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4308b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4308b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4308b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4308b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4308b8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4308b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4308bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4308BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4308C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4308BCu;
        // 0x4308c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4308BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4308C4u;
    // 0x4308c4: 0x0  nop
    ctx->pc = 0x4308c4u;
    // NOP
    // 0x4308c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4308c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4308cc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4308ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4308d0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4308d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4308d4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4308d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4308d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4308d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4308dc: 0x2484fee8  addiu       $a0, $a0, -0x118
    ctx->pc = 0x4308dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967016));
    // 0x4308e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4308e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4308e4: 0x24a5ffb0  addiu       $a1, $a1, -0x50
    ctx->pc = 0x4308e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967216));
    // 0x4308e8: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x4308E8u;
    SET_GPR_U32(ctx, 31, 0x4308F0u);
    ctx->pc = 0x4308ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4308E8u;
    // 0x4308ec: 0x24c6ffe8  addiu       $a2, $a2, -0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x4308E8u, 0x4308F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4308F0u;
label_4308f0:
    // 0x4308f0: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4308f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4308f4: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4308f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4308f8: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4308f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4308fc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x4308fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x430900: 0x24a502a8  addiu       $a1, $a1, 0x2A8
    ctx->pc = 0x430900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 680));
    // 0x430904: 0xc1060e2  jal         func_418388
    ctx->pc = 0x430904u;
    SET_GPR_U32(ctx, 31, 0x43090Cu);
    ctx->pc = 0x430908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430904u;
    // 0x430908: 0x24c602b0  addiu       $a2, $a2, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x430904u, 0x43090Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43090Cu;
label_43090c:
    // 0x43090c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x43090cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x430910: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x430910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x430914: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x430914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x430918: 0x248402d0  addiu       $a0, $a0, 0x2D0
    ctx->pc = 0x430918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 720));
    // 0x43091c: 0x24a50308  addiu       $a1, $a1, 0x308
    ctx->pc = 0x43091cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 776));
    // 0x430920: 0xc1061e0  jal         func_418780
    ctx->pc = 0x430920u;
    SET_GPR_U32(ctx, 31, 0x430928u);
    ctx->pc = 0x430924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430920u;
    // 0x430924: 0x24c60310  addiu       $a2, $a2, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x430920u, 0x430928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430928u;
label_430928:
    // 0x430928: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x430928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43092c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x43092cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x430930: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x430930u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x430934: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x430934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
    // 0x430938: 0x24c605f8  addiu       $a2, $a2, 0x5F8
    ctx->pc = 0x430938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1528));
    // 0x43093c: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x43093Cu;
    SET_GPR_U32(ctx, 31, 0x430944u);
    ctx->pc = 0x430940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43093Cu;
    // 0x430940: 0x248405c0  addiu       $a0, $a0, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x43093Cu, 0x430944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430944u;
label_430944:
    // 0x430944: 0xc105888  jal         func_416220
    ctx->pc = 0x430944u;
    SET_GPR_U32(ctx, 31, 0x43094Cu);
    ctx->pc = 0x430948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430944u;
    // 0x430948: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x430944u, 0x43094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43094Cu;
label_43094c:
    // 0x43094c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x43094cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x430950: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x430950u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x430954: 0x24a576b0  addiu       $a1, $a1, 0x76B0
    ctx->pc = 0x430954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30384));
    // 0x430958: 0x26103d70  addiu       $s0, $s0, 0x3D70
    ctx->pc = 0x430958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15728));
    // 0x43095c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x43095cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430960: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x430960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x430964: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x430964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x430968: 0xc105802  jal         func_416008
    ctx->pc = 0x430968u;
    SET_GPR_U32(ctx, 31, 0x430970u);
    ctx->pc = 0x43096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430968u;
    // 0x43096c: 0xa2000065  sb          $zero, 0x65($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 101), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x430968u, 0x430970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430970u;
label_430970:
    // 0x430970: 0xc105884  jal         func_416210
    ctx->pc = 0x430970u;
    SET_GPR_U32(ctx, 31, 0x430978u);
    ctx->pc = 0x430974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430970u;
    // 0x430974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x430970u, 0x430978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430978u;
label_430978:
    // 0x430978: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43097c: 0xc105898  jal         func_416260
    ctx->pc = 0x43097Cu;
    SET_GPR_U32(ctx, 31, 0x430984u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x43097Cu, 0x430984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430984u;
label_430984:
    // 0x430984: 0xc10589c  jal         func_416270
    ctx->pc = 0x430984u;
    SET_GPR_U32(ctx, 31, 0x43098Cu);
    ctx->pc = 0x430988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430984u;
    // 0x430988: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x430984u, 0x43098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43098Cu;
label_43098c:
    // 0x43098c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43098cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430990: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x430990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x430994: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x430994u;
    SET_GPR_U32(ctx, 31, 0x43099Cu);
    ctx->pc = 0x430998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430994u;
    // 0x430998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x430994u, 0x43099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43099Cu;
label_43099c:
    // 0x43099c: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x43099cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x4309a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4309a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4309a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4309a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4309a8: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x4309a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x4309ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4309acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4309b0: 0xe6010040  swc1        $f1, 0x40($s0)
    ctx->pc = 0x4309b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x4309b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4309B4u;
    SET_GPR_U32(ctx, 31, 0x4309BCu);
    ctx->pc = 0x4309B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4309B4u;
    // 0x4309b8: 0xe6000044  swc1        $f0, 0x44($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4309B4u, 0x4309BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309BCu;
label_4309bc:
    // 0x4309bc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4309BCu;
    SET_GPR_U32(ctx, 31, 0x4309C4u);
    ctx->pc = 0x4309C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4309BCu;
    // 0x4309c0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4309BCu, 0x4309C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309C4u;
label_4309c4:
    // 0x4309c4: 0xc19b6c0  jal         func_66DB00
    ctx->pc = 0x4309C4u;
    SET_GPR_U32(ctx, 31, 0x4309CCu);
    ctx->pc = 0x4309C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4309C4u;
    // 0x4309c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB00u, 0x4309C4u, 0x4309CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309CCu;
label_4309cc:
    // 0x4309cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4309ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4309d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4309d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4309d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4309D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4309D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4309D4u;
        // 0x4309d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4309D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4309DCu;
    // 0x4309dc: 0x0  nop
    ctx->pc = 0x4309dcu;
    // NOP
    // 0x4309e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4309e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4309e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4309e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4309e8: 0xc10bd8c  jal         func_42F630
    ctx->pc = 0x4309E8u;
    SET_GPR_U32(ctx, 31, 0x4309F0u);
    ctx->pc = 0x42F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F630u, 0x4309E8u, 0x4309F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309F0u;
label_4309f0:
    // 0x4309f0: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x4309F0u;
    SET_GPR_U32(ctx, 31, 0x4309F8u);
    ctx->pc = 0x4309F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4309F0u;
    // 0x4309f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x4309F0u, 0x4309F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4309F8u;
label_4309f8:
    // 0x4309f8: 0xc1549aa  jal         func_5526A8
    ctx->pc = 0x4309F8u;
    SET_GPR_U32(ctx, 31, 0x430A00u);
    ctx->pc = 0x5526A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5526A8u, 0x4309F8u, 0x430A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430A00u;
label_430a00:
    // 0x430a00: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x430a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x430a04: 0xc15480a  jal         func_552028
    ctx->pc = 0x430A04u;
    SET_GPR_U32(ctx, 31, 0x430A0Cu);
    ctx->pc = 0x430A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430A04u;
    // 0x430a08: 0x24840628  addiu       $a0, $a0, 0x628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x430A04u, 0x430A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430A0Cu;
label_430a0c:
    // 0x430a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x430a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x430a10: 0x3e00008  jr          $ra
    ctx->pc = 0x430A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A10u;
        // 0x430a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A18u;
    // 0x430a18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x430a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x430a1c: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x430A1Cu;
    {
        const bool branch_taken_0x430a1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x430A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A1Cu;
        // 0x430a20: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x430a1c) {
            ctx->pc = 0x430A58u;
            goto label_430a58;
        }
    }
    ctx->pc = 0x430A24u;
    // 0x430a24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x430A24u;
    {
        const bool branch_taken_0x430a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A24u;
        // 0x430a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430a24) {
            ctx->pc = 0x430A3Cu;
            goto label_430a3c;
        }
    }
    ctx->pc = 0x430A2Cu;
    // 0x430a2c: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x430A2Cu;
    {
        const bool branch_taken_0x430a2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x430A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A2Cu;
        // 0x430a30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430a2c) {
            ctx->pc = 0x430A50u;
            goto label_430a50;
        }
    }
    ctx->pc = 0x430A34u;
    // 0x430a34: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x430A34u;
    {
        const bool branch_taken_0x430a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430a34) {
            ctx->pc = 0x430A68u;
            goto label_430a68;
        }
    }
    ctx->pc = 0x430A3Cu;
label_430a3c:
    // 0x430a3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x430a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x430a40: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x430A40u;
    {
        const bool branch_taken_0x430a40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x430A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A40u;
        // 0x430a44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430a40) {
            ctx->pc = 0x430A60u;
            goto label_430a60;
        }
    }
    ctx->pc = 0x430A48u;
    // 0x430a48: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x430A48u;
    {
        const bool branch_taken_0x430a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x430a48) {
            ctx->pc = 0x430A68u;
            goto label_430a68;
        }
    }
    ctx->pc = 0x430A50u;
label_430a50:
    // 0x430a50: 0x3e00008  jr          $ra
    ctx->pc = 0x430A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A50u;
        // 0x430a54: 0x24020352  addiu       $v0, $zero, 0x352 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 850));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A58u;
label_430a58:
    // 0x430a58: 0x3e00008  jr          $ra
    ctx->pc = 0x430A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A58u;
        // 0x430a5c: 0x240204b0  addiu       $v0, $zero, 0x4B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A60u;
label_430a60:
    // 0x430a60: 0x3e00008  jr          $ra
    ctx->pc = 0x430A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A60u;
        // 0x430a64: 0x24020672  addiu       $v0, $zero, 0x672 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1650));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A68u;
label_430a68:
    // 0x430a68: 0x3e00008  jr          $ra
    ctx->pc = 0x430A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A70u;
    // 0x430a70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x430a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x430a74: 0x9043e1f8  lbu         $v1, -0x1E08($v0)
    ctx->pc = 0x430a74u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90E1F8u));
    // 0x430a78: 0x3e00008  jr          $ra
    ctx->pc = 0x430A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430A78u;
        // 0x430a7c: 0xa0e30000  sb          $v1, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430A80u;
}
