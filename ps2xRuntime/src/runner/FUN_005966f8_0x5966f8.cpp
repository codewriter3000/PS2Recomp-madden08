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

// Function: FUN_005966f8
// Address: 0x5966f8 - 0x59679c
void FUN_005966f8_0x5966f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005966f8_0x5966f8");
#endif

    switch (ctx->pc) {
        case 0x59671cu: goto label_59671c;
        case 0x596750u: goto label_596750;
        case 0x59677cu: goto label_59677c;
        case 0x596788u: goto label_596788;
        default: break;
    }

    ctx->pc = 0x5966f8u;

    // 0x5966f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5966f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5966fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5966fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x596700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x596704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x596704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x596708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x596708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59670c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59670cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x596710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596714: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x596714u;
    SET_GPR_U32(ctx, 31, 0x59671Cu);
    ctx->pc = 0x596718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596714u;
    // 0x596718: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x596714u, 0x59671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59671Cu;
label_59671c:
    // 0x59671c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x59671cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x596720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596724: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x596724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x596728: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x596728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x59672c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x59672cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596730: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x596730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x596734: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x596734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x596738: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x596738u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x59673c: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x59673cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596740: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x596740u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x596744: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x596744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x596748: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x596748u;
    SET_GPR_U32(ctx, 31, 0x596750u);
    ctx->pc = 0x59674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596748u;
    // 0x59674c: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x596748u, 0x596750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596750u;
label_596750:
    // 0x596750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x596750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x596754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x596758: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x596758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x59675c: 0x2602002c  addiu       $v0, $s0, 0x2C
    ctx->pc = 0x59675cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x596760: 0x2463db60  addiu       $v1, $v1, -0x24A0
    ctx->pc = 0x596760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957920));
    // 0x596764: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x596764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x596768: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x596768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59676c: 0xae0301b4  sw          $v1, 0x1B4($s0)
    ctx->pc = 0x59676cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 3));
    // 0x596770: 0xe6000384  swc1        $f0, 0x384($s0)
    ctx->pc = 0x596770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 900), bits); }
    // 0x596774: 0xc1df74c  jal         func_77DD30
    ctx->pc = 0x596774u;
    SET_GPR_U32(ctx, 31, 0x59677Cu);
    ctx->pc = 0x596778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596774u;
    // 0x596778: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77DD30u, 0x596774u, 0x59677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59677Cu;
label_59677c:
    // 0x59677c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x59677cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x596780: 0xc165936  jal         func_5964D8
    ctx->pc = 0x596780u;
    SET_GPR_U32(ctx, 31, 0x596788u);
    ctx->pc = 0x596784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596780u;
    // 0x596784: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5964D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5964D8u, 0x596780u, 0x596788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596788u;
label_596788:
    // 0x596788: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x596788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59678c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59678cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x596790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596794: 0x3e00008  jr          $ra
    ctx->pc = 0x596794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596794u;
        // 0x596798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59679Cu;
}
