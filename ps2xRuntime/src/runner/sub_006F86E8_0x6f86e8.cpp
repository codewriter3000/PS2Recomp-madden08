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

// Function: sub_006F86E8
// Address: 0x6f86e8 - 0x6f8a68
void sub_006F86E8_0x6f86e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F86E8_0x6f86e8");
#endif

    switch (ctx->pc) {
        case 0x6f874cu: goto label_6f874c;
        case 0x6f876cu: goto label_6f876c;
        case 0x6f87ccu: goto label_6f87cc;
        case 0x6f87d4u: goto label_6f87d4;
        case 0x6f87e4u: goto label_6f87e4;
        case 0x6f881cu: goto label_6f881c;
        case 0x6f88a4u: goto label_6f88a4;
        case 0x6f88c8u: goto label_6f88c8;
        case 0x6f88e8u: goto label_6f88e8;
        case 0x6f89c8u: goto label_6f89c8;
        case 0x6f8a14u: goto label_6f8a14;
        case 0x6f8a3cu: goto label_6f8a3c;
        case 0x6f8a4cu: goto label_6f8a4c;
        default: break;
    }

    ctx->pc = 0x6f86e8u;

label_6f86e8:
    // 0x6f86e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f86e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f86ec: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6f86ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6f86f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f86f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f86f4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6f86f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6f86f8: 0x9482da68  lhu         $v0, -0x2598($a0)
    ctx->pc = 0x6f86f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DA68u));
    // 0x6f86fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f86fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f8700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8704: 0xaf80c7b8  sw          $zero, -0x3848($gp)
    ctx->pc = 0x6f8704u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952888), GPR_U32(ctx, 0));
    // 0x6f8708: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f870c: 0xac209f2c  sw          $zero, -0x60D4($at)
    ctx->pc = 0x6f870cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F2Cu, _value); } while (0);
    // 0x6f8710: 0xaf80c7c0  sw          $zero, -0x3840($gp)
    ctx->pc = 0x6f8710u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952896), GPR_U32(ctx, 0));
    // 0x6f8714: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8718: 0xac209f34  sw          $zero, -0x60CC($at)
    ctx->pc = 0x6f8718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F34u, _value); } while (0);
    // 0x6f871c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6F871Cu;
    {
        const bool branch_taken_0x6f871c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F871Cu;
        // 0x6f8720: 0x2491da68  addiu       $s1, $a0, -0x2598 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f871c) {
            ctx->pc = 0x6F876Cu;
            goto label_6f876c;
        }
    }
    ctx->pc = 0x6F8724u;
    // 0x6f8724: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x6f8724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f8728: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F8728u;
    {
        const bool branch_taken_0x6f8728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8728u;
        // 0x6f872c: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8728) {
            ctx->pc = 0x6F876Cu;
            goto label_6f876c;
        }
    }
    ctx->pc = 0x6F8730u;
    // 0x6f8730: 0x9488da68  lhu         $t0, -0x2598($a0)
    ctx->pc = 0x6f8730u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294957672)));
    // 0x6f8734: 0x26102c78  addiu       $s0, $s0, 0x2C78
    ctx->pc = 0x6f8734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11384));
    // 0x6f8738: 0x2786c7b8  addiu       $a2, $gp, -0x3848
    ctx->pc = 0x6f8738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952888));
    // 0x6f873c: 0x2787c7c0  addiu       $a3, $gp, -0x3840
    ctx->pc = 0x6f873cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952896));
    // 0x6f8740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8744u;
    SET_GPR_U32(ctx, 31, 0x6F874Cu);
    ctx->pc = 0x6F8748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8744u;
    // 0x6f8748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8744u, 0x6F874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F874Cu;
label_6f874c:
    // 0x6f874c: 0x96280002  lhu         $t0, 0x2($s1)
    ctx->pc = 0x6f874cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6f8750: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f8750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8754: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8758: 0x24c69f2c  addiu       $a2, $a2, -0x60D4
    ctx->pc = 0x6f8758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942508));
    // 0x6f875c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6f875cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6f8760: 0x24e79f34  addiu       $a3, $a3, -0x60CC
    ctx->pc = 0x6f8760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942516));
    // 0x6f8764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F8764u;
    SET_GPR_U32(ctx, 31, 0x6F876Cu);
    ctx->pc = 0x6F8768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8764u;
    // 0x6f8768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F8764u, 0x6F876Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F876Cu;
label_6f876c:
    // 0x6f876c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f876cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f8774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8778: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8778u;
        // 0x6f877c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8780u;
    // 0x6f8780: 0xaf80c7c8  sw          $zero, -0x3838($gp)
    ctx->pc = 0x6f8780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952904), GPR_U32(ctx, 0));
    // 0x6f8784: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8788: 0xac209f3c  sw          $zero, -0x60C4($at)
    ctx->pc = 0x6f8788u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F3Cu, _value); } while (0);
    // 0x6f878c: 0xaf80c7b8  sw          $zero, -0x3848($gp)
    ctx->pc = 0x6f878cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952888), GPR_U32(ctx, 0));
    // 0x6f8790: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8794: 0xac209f2c  sw          $zero, -0x60D4($at)
    ctx->pc = 0x6f8794u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F2Cu, _value); } while (0);
    // 0x6f8798: 0xaf80c7c0  sw          $zero, -0x3840($gp)
    ctx->pc = 0x6f8798u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952896), GPR_U32(ctx, 0));
    // 0x6f879c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f879cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f87a0: 0xac209f34  sw          $zero, -0x60CC($at)
    ctx->pc = 0x6f87a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F34u, _value); } while (0);
    // 0x6f87a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F87A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F87A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F87ACu;
    // 0x6f87ac: 0x0  nop
    ctx->pc = 0x6f87acu;
    // NOP
    // 0x6f87b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f87b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f87b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f87b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f87b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f87b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f87bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f87bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f87c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f87c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f87c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F87C4u;
    SET_GPR_U32(ctx, 31, 0x6F87CCu);
    ctx->pc = 0x6F87C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F87C4u;
    // 0x6f87c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F87C4u, 0x6F87CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87CCu;
label_6f87cc:
    // 0x6f87cc: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F87CCu;
    SET_GPR_U32(ctx, 31, 0x6F87D4u);
    ctx->pc = 0x6F87D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F87CCu;
    // 0x6f87d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F87CCu, 0x6F87D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87D4u;
label_6f87d4:
    // 0x6f87d4: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F87D4u;
    {
        const bool branch_taken_0x6f87d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F87D4u;
        // 0x6f87d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f87d4) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F87DCu;
    // 0x6f87dc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F87DCu;
    SET_GPR_U32(ctx, 31, 0x6F87E4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F87DCu, 0x6F87E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F87E4u;
label_6f87e4:
    // 0x6f87e4: 0x9204000e  lbu         $a0, 0xE($s0)
    ctx->pc = 0x6f87e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x6f87e8: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F87E8u;
    {
        const bool branch_taken_0x6f87e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F87E8u;
        // 0x6f87ec: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f87e8) {
            ctx->pc = 0x6F87FCu;
            goto label_6f87fc;
        }
    }
    ctx->pc = 0x6F87F0u;
    // 0x6f87f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f87f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F87F4u;
    {
        const bool branch_taken_0x6f87f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f87f4) {
            ctx->pc = 0x6F8814u;
            goto label_6f8814;
        }
    }
    ctx->pc = 0x6F87FCu;
label_6f87fc:
    // 0x6f87fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f87fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8800: 0x14820018  bne         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6F8800u;
    {
        const bool branch_taken_0x6f8800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8800u;
        // 0x6f8804: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8800) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8808u;
    // 0x6f8808: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f8808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f880c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F880Cu;
    {
        const bool branch_taken_0x6f880c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F880Cu;
        // 0x6f8810: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f880c) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8814u;
label_6f8814:
    // 0x6f8814: 0xc1be1ba  jal         func_6F86E8
    ctx->pc = 0x6F8814u;
    SET_GPR_U32(ctx, 31, 0x6F881Cu);
    ctx->pc = 0x6F86E8u;
    goto label_6f86e8;
    ctx->pc = 0x6F881Cu;
label_6f881c:
    // 0x6f881c: 0x8f85c7c0  lw          $a1, -0x3840($gp)
    ctx->pc = 0x6f881cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952896)));
    // 0x6f8820: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x6f8820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8824: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F8824u;
    {
        const bool branch_taken_0x6f8824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8824u;
        // 0x6f8828: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8824) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F882Cu;
    // 0x6f882c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f882cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f8830: 0x8c849f34  lw          $a0, -0x60CC($a0)
    ctx->pc = 0x6f8830u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x909F34u));
    // 0x6f8834: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6f8834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8838: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F8838u;
    {
        const bool branch_taken_0x6f8838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8838u;
        // 0x6f883c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8838) {
            ctx->pc = 0x6F8864u;
            goto label_6f8864;
        }
    }
    ctx->pc = 0x6F8840u;
    // 0x6f8840: 0x8f82c7c8  lw          $v0, -0x3838($gp)
    ctx->pc = 0x6f8840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952904)));
    // 0x6f8844: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f8844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f8848: 0x8c639f3c  lw          $v1, -0x60C4($v1)
    ctx->pc = 0x6f8848u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909F3Cu));
    // 0x6f884c: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x6f884cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6f8850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6f8850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6f8854: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6f8854u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8858: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x6f8858u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6f885c: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6f885cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6f8860: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f8860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f8864:
    // 0x6f8864: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f8864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8868: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f8868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f886c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f886cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8870: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8870u;
        // 0x6f8874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8878u;
    // 0x6f8878: 0x8f83c7d8  lw          $v1, -0x3828($gp)
    ctx->pc = 0x6f8878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952920)));
    // 0x6f887c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f887cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f8880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f8884: 0x8c429f4c  lw          $v0, -0x60B4($v0)
    ctx->pc = 0x6f8884u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909F4Cu));
    // 0x6f8888: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f888c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f888cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f8890: 0xaf83c7e0  sw          $v1, -0x3820($gp)
    ctx->pc = 0x6f8890u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952928), GPR_U32(ctx, 3));
    // 0x6f8894: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f8894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f8898: 0xac229f54  sw          $v0, -0x60AC($at)
    ctx->pc = 0x6f8898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909F54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F54u, _value); } while (0);
    // 0x6f889c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F889Cu;
    SET_GPR_U32(ctx, 31, 0x6F88A4u);
    ctx->pc = 0x6F88A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F889Cu;
    // 0x6f88a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F889Cu, 0x6F88A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F88A4u;
label_6f88a4:
    // 0x6f88a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f88a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f88a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f88a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f88ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F88ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F88ACu;
        // 0x6f88b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F88ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F88B4u;
    // 0x6f88b4: 0x0  nop
    ctx->pc = 0x6f88b4u;
    // NOP
    // 0x6f88b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f88b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f88bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f88bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f88c0: 0xc1be2a2  jal         func_6F8A88
    ctx->pc = 0x6F88C0u;
    SET_GPR_U32(ctx, 31, 0x6F88C8u);
    ctx->pc = 0x6F8A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8A88u, 0x6F88C0u, 0x6F88C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F88C8u;
label_6f88c8:
    // 0x6f88c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f88c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f88cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F88CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F88CCu;
        // 0x6f88d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F88CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F88D4u;
    // 0x6f88d4: 0x0  nop
    ctx->pc = 0x6f88d4u;
    // NOP
    // 0x6f88d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f88d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f88dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f88dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f88e0: 0xc1be29a  jal         func_6F8A68
    ctx->pc = 0x6F88E0u;
    SET_GPR_U32(ctx, 31, 0x6F88E8u);
    ctx->pc = 0x6F8A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8A68u, 0x6F88E0u, 0x6F88E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F88E8u;
label_6f88e8:
    // 0x6f88e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f88e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f88ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6F88ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F88ECu;
        // 0x6f88f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F88ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F88F4u;
    // 0x6f88f4: 0x0  nop
    ctx->pc = 0x6f88f4u;
    // NOP
    // 0x6f88f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F88F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F88FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F88F8u;
        // 0x6f88fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F88F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8900u;
    // 0x6f8900: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8900u;
        // 0x6f8904: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8908u;
    // 0x6f8908: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8910u;
    // 0x6f8910: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f8910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f8914: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f8914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8918: 0x2445dab0  addiu       $a1, $v0, -0x2550
    ctx->pc = 0x6f8918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957744));
    // 0x6f891c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f891cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8920: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F8920u;
    {
        const bool branch_taken_0x6f8920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8920u;
        // 0x6f8924: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8920) {
            ctx->pc = 0x6F8944u;
            goto label_6f8944;
        }
    }
    ctx->pc = 0x6F8928u;
    // 0x6f8928: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6f8928u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f892c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F892Cu;
    {
        const bool branch_taken_0x6f892c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F892Cu;
        // 0x6f8930: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f892c) {
            ctx->pc = 0x6F894Cu;
            goto label_6f894c;
        }
    }
    ctx->pc = 0x6F8934u;
    // 0x6f8934: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8934u;
    {
        const bool branch_taken_0x6f8934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f8934) {
            ctx->pc = 0x6F8938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8934u;
            // 0x6f8938: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8948u;
            goto label_6f8948;
        }
    }
    ctx->pc = 0x6F893Cu;
    // 0x6f893c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F893Cu;
    {
        const bool branch_taken_0x6f893c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f893c) {
            ctx->pc = 0x6F894Cu;
            goto label_6f894c;
        }
    }
    ctx->pc = 0x6F8944u;
label_6f8944:
    // 0x6f8944: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6f8944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6f8948:
    // 0x6f8948: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f8948u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f894c:
    // 0x6f894c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F894Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F894Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8954u;
    // 0x6f8954: 0x0  nop
    ctx->pc = 0x6f8954u;
    // NOP
    // 0x6f8958: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f8958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f895c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f895cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8960: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f8960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f8964: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f8964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f8968: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f8968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f896c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f8970: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f8970u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f8974: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f8974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f8978: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f8978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f897c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f897cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8980: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f8980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8984: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8984u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8988: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f898c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f898cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8990: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8994: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8998: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8998u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f899c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f899cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f89a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f89a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f89a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f89a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f89a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f89a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f89ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f89acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f89b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f89b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f89b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f89b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f89b8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f89b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f89bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f89bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f89c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F89C0u;
    SET_GPR_U32(ctx, 31, 0x6F89C8u);
    ctx->pc = 0x6F89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F89C0u;
    // 0x6f89c4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F89C0u, 0x6F89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F89C8u;
label_6f89c8:
    // 0x6f89c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f89cc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F89CCu;
    {
        const bool branch_taken_0x6f89cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89CCu;
        // 0x6f89d0: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89cc) {
            ctx->pc = 0x6F89F0u;
            goto label_6f89f0;
        }
    }
    ctx->pc = 0x6F89D4u;
    // 0x6f89d4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F89D4u;
    {
        const bool branch_taken_0x6f89d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89D4u;
        // 0x6f89d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89d4) {
            ctx->pc = 0x6F8A40u;
            goto label_6f8a40;
        }
    }
    ctx->pc = 0x6F89DCu;
    // 0x6f89dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f89e0: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F89E0u;
    {
        const bool branch_taken_0x6f89e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89E0u;
        // 0x6f89e4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89e0) {
            ctx->pc = 0x6F8A1Cu;
            goto label_6f8a1c;
        }
    }
    ctx->pc = 0x6F89E8u;
    // 0x6f89e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F89E8u;
    {
        const bool branch_taken_0x6f89e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89E8u;
        // 0x6f89ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89e8) {
            ctx->pc = 0x6F8A44u;
            goto label_6f8a44;
        }
    }
    ctx->pc = 0x6F89F0u;
label_6f89f0:
    // 0x6f89f0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6f89f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f89f4: 0x2783c7d0  addiu       $v1, $gp, -0x3830
    ctx->pc = 0x6f89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952912));
    // 0x6f89f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f89f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f89fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f89fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a00: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8a00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8a04: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8a08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8a0c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8A0Cu;
    SET_GPR_U32(ctx, 31, 0x6F8A14u);
    ctx->pc = 0x6F8A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A0Cu;
    // 0x6f8a10: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8A0Cu, 0x6F8A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A14u;
label_6f8a14:
    // 0x6f8a14: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F8A14u;
    {
        const bool branch_taken_0x6f8a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8A14u;
        // 0x6f8a18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8a14) {
            ctx->pc = 0x6F8A40u;
            goto label_6f8a40;
        }
    }
    ctx->pc = 0x6F8A1Cu;
label_6f8a1c:
    // 0x6f8a1c: 0x2783c7d8  addiu       $v1, $gp, -0x3828
    ctx->pc = 0x6f8a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952920));
    // 0x6f8a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8a24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8a24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a28: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8a2c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8a30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8a34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8A34u;
    SET_GPR_U32(ctx, 31, 0x6F8A3Cu);
    ctx->pc = 0x6F8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A34u;
    // 0x6f8a38: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8A34u, 0x6F8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A3Cu;
label_6f8a3c:
    // 0x6f8a3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f8a40:
    // 0x6f8a40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f8a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f8a44:
    // 0x6f8a44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F8A44u;
    SET_GPR_U32(ctx, 31, 0x6F8A4Cu);
    ctx->pc = 0x6F8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A44u;
    // 0x6f8a48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F8A44u, 0x6F8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A4Cu;
label_6f8a4c:
    // 0x6f8a4c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f8a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f8a50: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f8a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8a54: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f8a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8a58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f8a58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8a5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8a60: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8A60u;
        // 0x6f8a64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8A68u;
}
