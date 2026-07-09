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

// Function: FUN_004308c8
// Address: 0x4308c8 - 0x4309dc
void FUN_004308c8_0x4308c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004308c8_0x4308c8");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x4308c8u;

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
}
