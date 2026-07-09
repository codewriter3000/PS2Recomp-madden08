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

// Function: FUN_00428660
// Address: 0x428660 - 0x42872c
void FUN_00428660_0x428660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428660_0x428660");
#endif

    switch (ctx->pc) {
        case 0x428674u: goto label_428674;
        case 0x428684u: goto label_428684;
        case 0x42868cu: goto label_42868c;
        case 0x42869cu: goto label_42869c;
        case 0x4286a4u: goto label_4286a4;
        case 0x4286acu: goto label_4286ac;
        case 0x4286b4u: goto label_4286b4;
        case 0x4286f0u: goto label_4286f0;
        case 0x428700u: goto label_428700;
        case 0x428714u: goto label_428714;
        case 0x42871cu: goto label_42871c;
        default: break;
    }

    ctx->pc = 0x428660u;

    // 0x428660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x428660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x428664: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x428664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x428668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42866c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42866Cu;
    SET_GPR_U32(ctx, 31, 0x428674u);
    ctx->pc = 0x428670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42866Cu;
    // 0x428670: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42866Cu, 0x428674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428674u;
label_428674:
    // 0x428674: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x428674u;
    {
        const bool branch_taken_0x428674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428674) {
            ctx->pc = 0x4286ACu;
            goto label_4286ac;
        }
    }
    ctx->pc = 0x42867Cu;
    // 0x42867c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42867Cu;
    SET_GPR_U32(ctx, 31, 0x428684u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42867Cu, 0x428684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428684u;
label_428684:
    // 0x428684: 0xc151454  jal         func_545150
    ctx->pc = 0x428684u;
    SET_GPR_U32(ctx, 31, 0x42868Cu);
    ctx->pc = 0x428688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428684u;
    // 0x428688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x428684u, 0x42868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42868Cu;
label_42868c:
    // 0x42868c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42868Cu;
    {
        const bool branch_taken_0x42868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42868c) {
            ctx->pc = 0x4286ACu;
            goto label_4286ac;
        }
    }
    ctx->pc = 0x428694u;
    // 0x428694: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x428694u;
    SET_GPR_U32(ctx, 31, 0x42869Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x428694u, 0x42869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42869Cu;
label_42869c:
    // 0x42869c: 0xc151454  jal         func_545150
    ctx->pc = 0x42869Cu;
    SET_GPR_U32(ctx, 31, 0x4286A4u);
    ctx->pc = 0x4286A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42869Cu;
    // 0x4286a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42869Cu, 0x4286A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286A4u;
label_4286a4:
    // 0x4286a4: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x4286A4u;
    SET_GPR_U32(ctx, 31, 0x4286ACu);
    ctx->pc = 0x4286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4286A4u;
    // 0x4286a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x4286A4u, 0x4286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286ACu;
label_4286ac:
    // 0x4286ac: 0xc109f3c  jal         func_427CF0
    ctx->pc = 0x4286ACu;
    SET_GPR_U32(ctx, 31, 0x4286B4u);
    ctx->pc = 0x427CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427CF0u, 0x4286ACu, 0x4286B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286B4u;
label_4286b4:
    // 0x4286b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4286b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4286b8: 0x24423ac0  addiu       $v0, $v0, 0x3AC0
    ctx->pc = 0x4286b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15040));
    // 0x4286bc: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x4286bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943AE5u));
    // 0x4286c0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4286C0u;
    {
        const bool branch_taken_0x4286c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4286c0) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x4286C8u;
    // 0x4286c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4286c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4286cc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4286ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4286d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4286d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4286d4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4286d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4286d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4286d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4286dc: 0x0  nop
    ctx->pc = 0x4286dcu;
    // NOP
    // 0x4286e0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4286E0u;
    {
        const bool branch_taken_0x4286e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4286E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4286E0u;
        // 0x4286e4: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4286e0) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x4286E8u;
    // 0x4286e8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x4286E8u;
    SET_GPR_U32(ctx, 31, 0x4286F0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x4286E8u, 0x4286F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286F0u;
label_4286f0:
    // 0x4286f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4286F0u;
    {
        const bool branch_taken_0x4286f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4286f0) {
            ctx->pc = 0x428708u;
            goto label_428708;
        }
    }
    ctx->pc = 0x4286F8u;
    // 0x4286f8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4286F8u;
    SET_GPR_U32(ctx, 31, 0x428700u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4286F8u, 0x428700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428700u;
label_428700:
    // 0x428700: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x428700u;
    {
        const bool branch_taken_0x428700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x428700) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x428708u;
label_428708:
    // 0x428708: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x428708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42870c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42870Cu;
    SET_GPR_U32(ctx, 31, 0x428714u);
    ctx->pc = 0x428710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42870Cu;
    // 0x428710: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42870Cu, 0x428714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428714u;
label_428714:
    // 0x428714: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x428714u;
    SET_GPR_U32(ctx, 31, 0x42871Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x428714u, 0x42871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42871Cu;
label_42871c:
    // 0x42871c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42871cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428720: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x428720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428724: 0x3e00008  jr          $ra
    ctx->pc = 0x428724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428724u;
        // 0x428728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42872Cu;
}
