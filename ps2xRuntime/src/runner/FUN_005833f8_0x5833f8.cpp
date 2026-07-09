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

// Function: FUN_005833f8
// Address: 0x5833f8 - 0x5834dc
void FUN_005833f8_0x5833f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005833f8_0x5833f8");
#endif

    switch (ctx->pc) {
        case 0x583424u: goto label_583424;
        case 0x58342cu: goto label_58342c;
        case 0x583440u: goto label_583440;
        case 0x58345cu: goto label_58345c;
        case 0x583480u: goto label_583480;
        case 0x583490u: goto label_583490;
        case 0x583498u: goto label_583498;
        case 0x5834a0u: goto label_5834a0;
        case 0x5834b4u: goto label_5834b4;
        case 0x5834bcu: goto label_5834bc;
        default: break;
    }

    ctx->pc = 0x5833f8u;

    // 0x5833f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5833f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5833fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5833fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x583400: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x583400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x583404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x583404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583408: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x583408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x58340c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58340cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583410: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x583410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x583414: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x583414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x583418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58341c: 0xc162400  jal         func_589000
    ctx->pc = 0x58341Cu;
    SET_GPR_U32(ctx, 31, 0x583424u);
    ctx->pc = 0x583420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58341Cu;
    // 0x583420: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x58341Cu, 0x583424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583424u;
label_583424:
    // 0x583424: 0xc162e42  jal         func_58B908
    ctx->pc = 0x583424u;
    SET_GPR_U32(ctx, 31, 0x58342Cu);
    ctx->pc = 0x583428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583424u;
    // 0x583428: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x583424u, 0x58342Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58342Cu;
label_58342c:
    // 0x58342c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x58342cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583430: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x583430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583434: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x583434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583438: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x583438u;
    SET_GPR_U32(ctx, 31, 0x583440u);
    ctx->pc = 0x58343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583438u;
    // 0x58343c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x583438u, 0x583440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583440u;
label_583440:
    // 0x583440: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x583440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x583444: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x583444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x583448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58344c: 0x34420810  ori         $v0, $v0, 0x810
    ctx->pc = 0x58344cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2064);
    // 0x583450: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x583450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x583454: 0xc160ee8  jal         func_583BA0
    ctx->pc = 0x583454u;
    SET_GPR_U32(ctx, 31, 0x58345Cu);
    ctx->pc = 0x583458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583454u;
    // 0x583458: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583BA0u, 0x583454u, 0x58345Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58345Cu;
label_58345c:
    // 0x58345c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x58345cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x583460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583464: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x583464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x583468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x583468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58346c: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x58346cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x583470: 0xe6000750  swc1        $f0, 0x750($s0)
    ctx->pc = 0x583470u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1872), bits); }
    // 0x583474: 0xae140754  sw          $s4, 0x754($s0)
    ctx->pc = 0x583474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 20));
    // 0x583478: 0xc160ccc  jal         func_583330
    ctx->pc = 0x583478u;
    SET_GPR_U32(ctx, 31, 0x583480u);
    ctx->pc = 0x58347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583478u;
    // 0x58347c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583330u, 0x583478u, 0x583480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583480u;
label_583480:
    // 0x583480: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x583480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x583484: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x583484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583488: 0xc160c88  jal         func_583220
    ctx->pc = 0x583488u;
    SET_GPR_U32(ctx, 31, 0x583490u);
    ctx->pc = 0x58348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583488u;
    // 0x58348c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583220u, 0x583488u, 0x583490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583490u;
label_583490:
    // 0x583490: 0xc160c5a  jal         func_583168
    ctx->pc = 0x583490u;
    SET_GPR_U32(ctx, 31, 0x583498u);
    ctx->pc = 0x583494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583490u;
    // 0x583494: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583168u, 0x583490u, 0x583498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583498u;
label_583498:
    // 0x583498: 0xc160c36  jal         func_5830D8
    ctx->pc = 0x583498u;
    SET_GPR_U32(ctx, 31, 0x5834A0u);
    ctx->pc = 0x58349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583498u;
    // 0x58349c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5830D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5830D8u, 0x583498u, 0x5834A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834A0u;
label_5834a0:
    // 0x5834a0: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x5834a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x5834a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5834a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5834a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5834ac: 0xc1de5c6  jal         func_779718
    ctx->pc = 0x5834ACu;
    SET_GPR_U32(ctx, 31, 0x5834B4u);
    ctx->pc = 0x5834B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5834ACu;
    // 0x5834b0: 0x26050454  addiu       $a1, $s0, 0x454 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x779718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779718u, 0x5834ACu, 0x5834B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834B4u;
label_5834b4:
    // 0x5834b4: 0xc1de62a  jal         func_7798A8
    ctx->pc = 0x5834B4u;
    SET_GPR_U32(ctx, 31, 0x5834BCu);
    ctx->pc = 0x5834B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5834B4u;
    // 0x5834b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7798A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7798A8u, 0x5834B4u, 0x5834BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5834BCu;
label_5834bc:
    // 0x5834bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5834bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5834c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5834c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5834c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5834c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5834c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5834c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5834cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5834ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5834d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5834d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5834d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5834D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5834D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5834D4u;
        // 0x5834d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5834D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5834DCu;
}
