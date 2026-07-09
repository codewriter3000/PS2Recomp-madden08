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

// Function: sub_00419130
// Address: 0x419130 - 0x4192c0
void sub_00419130_0x419130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00419130_0x419130");
#endif

    switch (ctx->pc) {
        case 0x419158u: goto label_419158;
        case 0x4191a8u: goto label_4191a8;
        case 0x4191bcu: goto label_4191bc;
        case 0x4191c4u: goto label_4191c4;
        case 0x4191d0u: goto label_4191d0;
        case 0x4191dcu: goto label_4191dc;
        case 0x4191e8u: goto label_4191e8;
        case 0x419200u: goto label_419200;
        case 0x419208u: goto label_419208;
        case 0x41922cu: goto label_41922c;
        case 0x419238u: goto label_419238;
        case 0x419260u: goto label_419260;
        case 0x419268u: goto label_419268;
        case 0x419274u: goto label_419274;
        case 0x419298u: goto label_419298;
        default: break;
    }

    ctx->pc = 0x419130u;

    // 0x419130: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x419130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x419134: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x419134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x419138: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x419138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41913c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x41913cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419140: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x419140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x419144: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x419144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x419148: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x419148u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x41914c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x41914cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x419150: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419150u;
    SET_GPR_U32(ctx, 31, 0x419158u);
    ctx->pc = 0x419154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419150u;
    // 0x419154: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419150u, 0x419158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419158u;
label_419158:
    // 0x419158: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x419158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x41915c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41915cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x419160: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x419160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x419164: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x419168: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x419168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41916c: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x41916cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x419170: 0x24638748  addiu       $v1, $v1, -0x78B8
    ctx->pc = 0x419170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936392));
    // 0x419174: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x419174u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x419178: 0x3c013fb9  lui         $at, 0x3FB9
    ctx->pc = 0x419178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16313 << 16));
    // 0x41917c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x41917cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x419180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x419180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419184: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x419184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x419188: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x419188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x41918c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41918cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x419190: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x419190u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x419194: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x419194u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x419198: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x419198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41919c: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x41919cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x4191a0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4191A0u;
    SET_GPR_U32(ctx, 31, 0x4191A8u);
    ctx->pc = 0x4191A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191A0u;
    // 0x4191a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4191A0u, 0x4191A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191A8u;
label_4191a8:
    // 0x4191a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4191a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4191acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4191b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4191b4: 0xc147406  jal         func_51D018
    ctx->pc = 0x4191B4u;
    SET_GPR_U32(ctx, 31, 0x4191BCu);
    ctx->pc = 0x4191B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191B4u;
    // 0x4191b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4191B4u, 0x4191BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191BCu;
label_4191bc:
    // 0x4191bc: 0xc147692  jal         func_51DA48
    ctx->pc = 0x4191BCu;
    SET_GPR_U32(ctx, 31, 0x4191C4u);
    ctx->pc = 0x4191C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191BCu;
    // 0x4191c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA48u, 0x4191BCu, 0x4191C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191C4u;
label_4191c4:
    // 0x4191c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4191c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191c8: 0xc147514  jal         func_51D450
    ctx->pc = 0x4191C8u;
    SET_GPR_U32(ctx, 31, 0x4191D0u);
    ctx->pc = 0x4191CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191C8u;
    // 0x4191cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x4191C8u, 0x4191D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191D0u;
label_4191d0:
    // 0x4191d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4191d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191d4: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x4191D4u;
    SET_GPR_U32(ctx, 31, 0x4191DCu);
    ctx->pc = 0x4191D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191D4u;
    // 0x4191d8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x4191D4u, 0x4191DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191DCu;
label_4191dc:
    // 0x4191dc: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x4191dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x4191e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4191E0u;
    SET_GPR_U32(ctx, 31, 0x4191E8u);
    ctx->pc = 0x4191E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191E0u;
    // 0x4191e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4191E0u, 0x4191E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4191E8u;
label_4191e8:
    // 0x4191e8: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x4191e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4191ec: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x4191ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4191f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4191f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4191f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4191f8: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x4191F8u;
    SET_GPR_U32(ctx, 31, 0x419200u);
    ctx->pc = 0x4191FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4191F8u;
    // 0x4191fc: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x4191F8u, 0x419200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419200u;
label_419200:
    // 0x419200: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x419200u;
    SET_GPR_U32(ctx, 31, 0x419208u);
    ctx->pc = 0x419204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419200u;
    // 0x419204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x419200u, 0x419208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419208u;
label_419208:
    // 0x419208: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x419208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41920c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41920cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419210: 0xc6340008  lwc1        $f20, 0x8($s1)
    ctx->pc = 0x419210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x419214: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x419214u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x419218: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x419218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x41921c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x41921cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x419220: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x419220u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x419224: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x419224u;
    SET_GPR_U32(ctx, 31, 0x41922Cu);
    ctx->pc = 0x419228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419224u;
    // 0x419228: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x419224u, 0x41922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41922Cu;
label_41922c:
    // 0x41922c: 0x46160542  mul.s       $f21, $f0, $f22
    ctx->pc = 0x41922cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x419230: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x419230u;
    SET_GPR_U32(ctx, 31, 0x419238u);
    ctx->pc = 0x419234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419230u;
    // 0x419234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x419230u, 0x419238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419238u;
label_419238:
    // 0x419238: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x419238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x41923c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41923cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x419240: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x419240u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x419244: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x419244u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x419248: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x419248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41924c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41924cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x419250: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x419250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x419254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419258: 0xc14811e  jal         func_520478
    ctx->pc = 0x419258u;
    SET_GPR_U32(ctx, 31, 0x419260u);
    ctx->pc = 0x41925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419258u;
    // 0x41925c: 0x46160382  mul.s       $f14, $f0, $f22 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x419258u, 0x419260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419260u;
label_419260:
    // 0x419260: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x419260u;
    SET_GPR_U32(ctx, 31, 0x419268u);
    ctx->pc = 0x419264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419260u;
    // 0x419264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x419260u, 0x419268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419268u;
label_419268:
    // 0x419268: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x419268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x41926c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41926Cu;
    SET_GPR_U32(ctx, 31, 0x419274u);
    ctx->pc = 0x419270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41926Cu;
    // 0x419270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41926Cu, 0x419274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419274u;
label_419274:
    // 0x419274: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x419274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x419278: 0x24623818  addiu       $v0, $v1, 0x3818
    ctx->pc = 0x419278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x41927c: 0xac603818  sw          $zero, 0x3818($v1)
    ctx->pc = 0x41927cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943818u, _value); } while (0);
    // 0x419280: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x419280u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943828u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943828u, _value); } while (0);
    // 0x419284: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x419284u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943824u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943824u, _value); } while (0);
    // 0x419288: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x419288u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943825u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943825u, _value); } while (0);
    // 0x41928c: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x41928cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943826u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943826u, _value); } while (0);
    // 0x419290: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x419290u;
    SET_GPR_U32(ctx, 31, 0x419298u);
    ctx->pc = 0x419294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419290u;
    // 0x419294: 0xa040000f  sb          $zero, 0xF($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x419290u, 0x419298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419298u;
label_419298:
    // 0x419298: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x419298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41929c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41929cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4192a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4192a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4192a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4192a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4192a8: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x4192a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4192ac: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4192acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4192b0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4192b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4192b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4192B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4192B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4192B4u;
        // 0x4192b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4192B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4192BCu;
    // 0x4192bc: 0x0  nop
    ctx->pc = 0x4192bcu;
    // NOP
}
