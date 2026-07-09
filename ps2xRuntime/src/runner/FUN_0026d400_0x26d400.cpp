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

// Function: FUN_0026d400
// Address: 0x26d400 - 0x26d4f8
void FUN_0026d400_0x26d400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026d400_0x26d400");
#endif

    switch (ctx->pc) {
        case 0x26d41cu: goto label_26d41c;
        case 0x26d438u: goto label_26d438;
        case 0x26d440u: goto label_26d440;
        case 0x26d464u: goto label_26d464;
        case 0x26d478u: goto label_26d478;
        case 0x26d480u: goto label_26d480;
        case 0x26d488u: goto label_26d488;
        case 0x26d498u: goto label_26d498;
        case 0x26d4a0u: goto label_26d4a0;
        case 0x26d4dcu: goto label_26d4dc;
        default: break;
    }

    ctx->pc = 0x26d400u;

    // 0x26d400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26d400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26d404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d408: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26d408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d40c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26d40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26d410: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26d414: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26D414u;
    SET_GPR_U32(ctx, 31, 0x26D41Cu);
    ctx->pc = 0x26D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D414u;
    // 0x26d418: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26D414u, 0x26D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D41Cu;
label_26d41c:
    // 0x26d41c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d424: 0x24a5cc88  addiu       $a1, $a1, -0x3378
    ctx->pc = 0x26d424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954120));
    // 0x26d428: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x26d428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x26d42c: 0x24c62ee0  addiu       $a2, $a2, 0x2EE0
    ctx->pc = 0x26d42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12000));
    // 0x26d430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D430u;
    SET_GPR_U32(ctx, 31, 0x26D438u);
    ctx->pc = 0x26D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D430u;
    // 0x26d434: 0xa3805774  sb          $zero, 0x5774($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22388), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D430u, 0x26D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D438u;
label_26d438:
    // 0x26d438: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x26D438u;
    SET_GPR_U32(ctx, 31, 0x26D440u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x26D438u, 0x26D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D440u;
label_26d440:
    // 0x26d440: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x26d440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x26d444: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x26D444u;
    {
        const bool branch_taken_0x26d444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x26D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D444u;
        // 0x26d448: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d444) {
            ctx->pc = 0x26D478u;
            goto label_26d478;
        }
    }
    ctx->pc = 0x26D44Cu;
    // 0x26d44c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x26d44cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x26d450: 0x24a5ccb0  addiu       $a1, $a1, -0x3350
    ctx->pc = 0x26d450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954160));
    // 0x26d454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d458: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x26d458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26d45c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D45Cu;
    SET_GPR_U32(ctx, 31, 0x26D464u);
    ctx->pc = 0x26D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D45Cu;
    // 0x26d460: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D45Cu, 0x26D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D464u;
label_26d464:
    // 0x26d464: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x26d464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d468: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D468u;
    {
        const bool branch_taken_0x26d468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d468) {
            ctx->pc = 0x26D478u;
            goto label_26d478;
        }
    }
    ctx->pc = 0x26D470u;
    // 0x26d470: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x26D470u;
    SET_GPR_U32(ctx, 31, 0x26D478u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x26D470u, 0x26D478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D478u;
label_26d478:
    // 0x26d478: 0xc1c5800  jal         func_716000
    ctx->pc = 0x26D478u;
    SET_GPR_U32(ctx, 31, 0x26D480u);
    ctx->pc = 0x26D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D478u;
    // 0x26d47c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x26D478u, 0x26D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D480u;
label_26d480:
    // 0x26d480: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x26D480u;
    SET_GPR_U32(ctx, 31, 0x26D488u);
    ctx->pc = 0x26D484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D480u;
    // 0x26d484: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x26D480u, 0x26D488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D488u;
label_26d488:
    // 0x26d488: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26D488u;
    {
        const bool branch_taken_0x26d488 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D488u;
        // 0x26d48c: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d488) {
            ctx->pc = 0x26D4A4u;
            goto label_26d4a4;
        }
    }
    ctx->pc = 0x26D490u;
    // 0x26d490: 0xc1c425e  jal         func_710978
    ctx->pc = 0x26D490u;
    SET_GPR_U32(ctx, 31, 0x26D498u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x26D490u, 0x26D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D498u;
label_26d498:
    // 0x26d498: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x26D498u;
    SET_GPR_U32(ctx, 31, 0x26D4A0u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x26D498u, 0x26D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D4A0u;
label_26d4a0:
    // 0x26d4a0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26d4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_26d4a4:
    // 0x26d4a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26d4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26d4a8: 0x248310c0  addiu       $v1, $a0, 0x10C0
    ctx->pc = 0x26d4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4288));
    // 0x26d4ac: 0xac8010c0  sw          $zero, 0x10C0($a0)
    ctx->pc = 0x26d4acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4288), GPR_U32(ctx, 0));
    // 0x26d4b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26d4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26d4b4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d4b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x26d4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d4bc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x26d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x26d4c0: 0x24a5cd00  addiu       $a1, $a1, -0x3300
    ctx->pc = 0x26d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954240));
    // 0x26d4c4: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x26d4c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x26d4c8: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x26d4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x26d4cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26d4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d4d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26d4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d4d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D4D4u;
    SET_GPR_U32(ctx, 31, 0x26D4DCu);
    ctx->pc = 0x26D4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D4D4u;
    // 0x26d4d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D4D4u, 0x26D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D4DCu;
label_26d4dc:
    // 0x26d4dc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x26d4dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d4e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26d4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d4e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26d4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d4e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x26d4e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x26d4ec: 0xac232ee8  sw          $v1, 0x2EE8($at)
    ctx->pc = 0x26d4ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912EE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EE8u, _value); } while (0);
    // 0x26d4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x26D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D4F0u;
        // 0x26d4f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D4F8u;
}
