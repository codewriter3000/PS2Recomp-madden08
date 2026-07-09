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

// Function: FUN_00832698
// Address: 0x832698 - 0x832780
void FUN_00832698_0x832698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00832698_0x832698");
#endif

    switch (ctx->pc) {
        case 0x8326ecu: goto label_8326ec;
        case 0x832720u: goto label_832720;
        case 0x832734u: goto label_832734;
        default: break;
    }

    ctx->pc = 0x832698u;

    // 0x832698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x832698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83269c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x83269cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8326a0: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8326a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8326a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8326a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8326a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8326a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8326ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8326acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8326b0: 0x8c641620  lw          $a0, 0x1620($v1)
    ctx->pc = 0x8326b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x8326b4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8326b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8326b8: 0x1082002b  beq         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x8326B8u;
    {
        const bool branch_taken_0x8326b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8326BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8326B8u;
        // 0x8326bc: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8326b8) {
            ctx->pc = 0x832768u;
            goto label_832768;
        }
    }
    ctx->pc = 0x8326C0u;
    // 0x8326c0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x8326c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x8326c4: 0x8c6212c0  lw          $v0, 0x12C0($v1)
    ctx->pc = 0x8326c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9712C0u));
    // 0x8326c8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8326c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8326cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8326CCu;
    {
        const bool branch_taken_0x8326cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8326D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8326CCu;
        // 0x8326d0: 0x247212c0  addiu       $s2, $v1, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8326cc) {
            ctx->pc = 0x8326DCu;
            goto label_8326dc;
        }
    }
    ctx->pc = 0x8326D4u;
    // 0x8326d4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x8326D4u;
    {
        const bool branch_taken_0x8326d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8326D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8326D4u;
        // 0x8326d8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8326d4) {
            ctx->pc = 0x832768u;
            goto label_832768;
        }
    }
    ctx->pc = 0x8326DCu;
label_8326dc:
    // 0x8326dc: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x8326dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x8326e0: 0xa21113c0  sb          $s1, 0x13C0($s0)
    ctx->pc = 0x8326e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9713C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9713C0u, _value); } while (0);
    // 0x8326e4: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x8326E4u;
    SET_GPR_U32(ctx, 31, 0x8326ECu);
    ctx->pc = 0x8326E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8326E4u;
    // 0x8326e8: 0x261013c0  addiu       $s0, $s0, 0x13C0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x8326E4u, 0x8326ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8326ECu;
label_8326ec:
    // 0x8326ec: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x8326ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x8326f0: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x8326f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
    // 0x8326f4: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x8326f4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x8326f8: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x8326f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    // 0x8326fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x8326fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832700: 0x25291400  addiu       $t1, $t1, 0x1400
    ctx->pc = 0x832700u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5120));
    // 0x832704: 0x256b1b10  addiu       $t3, $t3, 0x1B10
    ctx->pc = 0x832704u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6928));
    // 0x832708: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x832708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x83270c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x83270cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x832710: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x832710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832714: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x832714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x832718: 0xc208794  jal         func_821E50
    ctx->pc = 0x832718u;
    SET_GPR_U32(ctx, 31, 0x832720u);
    ctx->pc = 0x83271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832718u;
    // 0x83271c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x832718u, 0x832720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832720u;
label_832720:
    // 0x832720: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x832720u;
    {
        const bool branch_taken_0x832720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x832724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832720u;
        // 0x832724: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832720) {
            ctx->pc = 0x83273Cu;
            goto label_83273c;
        }
    }
    ctx->pc = 0x832728u;
    // 0x832728: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x832728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83272c: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x83272Cu;
    SET_GPR_U32(ctx, 31, 0x832734u);
    ctx->pc = 0x832730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83272Cu;
    // 0x832730: 0x24843448  addiu       $a0, $a0, 0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x83272Cu, 0x832734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832734u;
label_832734:
    // 0x832734: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x832734u;
    {
        const bool branch_taken_0x832734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832734u;
        // 0x832738: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832734) {
            ctx->pc = 0x832768u;
            goto label_832768;
        }
    }
    ctx->pc = 0x83273Cu;
label_83273c:
    // 0x83273c: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x83273cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x832740: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x832740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x832744: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x832744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x832748: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x832748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83274c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x83274cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x832750: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x832750u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x832754: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x832754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x832758: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x832758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x83275c: 0xa4600020  sh          $zero, 0x20($v1)
    ctx->pc = 0x83275cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x832760: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x832760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x832764: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x832764u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_832768:
    // 0x832768: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x832768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83276c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x83276cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x832770: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x832770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x832774: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x832774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x832778: 0x3e00008  jr          $ra
    ctx->pc = 0x832778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832778u;
        // 0x83277c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832780u;
}
