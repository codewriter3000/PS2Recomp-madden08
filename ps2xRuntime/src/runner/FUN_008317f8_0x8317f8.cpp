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

// Function: FUN_008317f8
// Address: 0x8317f8 - 0x8318d0
void FUN_008317f8_0x8317f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008317f8_0x8317f8");
#endif

    switch (ctx->pc) {
        case 0x831854u: goto label_831854;
        case 0x831888u: goto label_831888;
        case 0x83189cu: goto label_83189c;
        default: break;
    }

    ctx->pc = 0x8317f8u;

    // 0x8317f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8317f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8317fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8317fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x831800: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x831800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x831804: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x831804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x831808: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x831808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83180c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x83180cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x831810: 0x8c441620  lw          $a0, 0x1620($v0)
    ctx->pc = 0x831810u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x831814: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x831814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x831818: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x831818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83181c: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x83181Cu;
    {
        const bool branch_taken_0x83181c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x831820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83181Cu;
        // 0x831820: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83181c) {
            ctx->pc = 0x8318B8u;
            goto label_8318b8;
        }
    }
    ctx->pc = 0x831824u;
    // 0x831824: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x831824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x831828: 0x8c6212c0  lw          $v0, 0x12C0($v1)
    ctx->pc = 0x831828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9712C0u));
    // 0x83182c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x83182cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x831830: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831830u;
    {
        const bool branch_taken_0x831830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831830u;
        // 0x831834: 0x247212c0  addiu       $s2, $v1, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831830) {
            ctx->pc = 0x831840u;
            goto label_831840;
        }
    }
    ctx->pc = 0x831838u;
    // 0x831838: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x831838u;
    {
        const bool branch_taken_0x831838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831838u;
        // 0x83183c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831838) {
            ctx->pc = 0x8318B8u;
            goto label_8318b8;
        }
    }
    ctx->pc = 0x831840u;
label_831840:
    // 0x831840: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x831840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x831844: 0x245013c0  addiu       $s0, $v0, 0x13C0
    ctx->pc = 0x831844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5056));
    // 0x831848: 0xa05113c0  sb          $s1, 0x13C0($v0)
    ctx->pc = 0x831848u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9713C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9713C0u, _value); } while (0);
    // 0x83184c: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x83184Cu;
    SET_GPR_U32(ctx, 31, 0x831854u);
    ctx->pc = 0x831850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83184Cu;
    // 0x831850: 0xa2050001  sb          $a1, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x83184Cu, 0x831854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831854u;
label_831854:
    // 0x831854: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x831854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x831858: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x831858u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
    // 0x83185c: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x83185cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x831860: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x831860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    // 0x831864: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x831864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831868: 0x25291400  addiu       $t1, $t1, 0x1400
    ctx->pc = 0x831868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5120));
    // 0x83186c: 0x256b1b10  addiu       $t3, $t3, 0x1B10
    ctx->pc = 0x83186cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6928));
    // 0x831870: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x831870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x831874: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x831874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x831878: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x831878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83187c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x83187cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x831880: 0xc208794  jal         func_821E50
    ctx->pc = 0x831880u;
    SET_GPR_U32(ctx, 31, 0x831888u);
    ctx->pc = 0x831884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831880u;
    // 0x831884: 0x240a0010  addiu       $t2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x831880u, 0x831888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831888u;
label_831888:
    // 0x831888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x831888u;
    {
        const bool branch_taken_0x831888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831888u;
        // 0x83188c: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831888) {
            ctx->pc = 0x8318A4u;
            goto label_8318a4;
        }
    }
    ctx->pc = 0x831890u;
    // 0x831890: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x831890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831894: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x831894u;
    SET_GPR_U32(ctx, 31, 0x83189Cu);
    ctx->pc = 0x831898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831894u;
    // 0x831898: 0x248434a0  addiu       $a0, $a0, 0x34A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x831894u, 0x83189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83189Cu;
label_83189c:
    // 0x83189c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83189Cu;
    {
        const bool branch_taken_0x83189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8318A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83189Cu;
        // 0x8318a0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83189c) {
            ctx->pc = 0x8318B8u;
            goto label_8318b8;
        }
    }
    ctx->pc = 0x8318A4u;
label_8318a4:
    // 0x8318a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x8318a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8318a8: 0xae510094  sw          $s1, 0x94($s2)
    ctx->pc = 0x8318a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 17));
    // 0x8318ac: 0xae420090  sw          $v0, 0x90($s2)
    ctx->pc = 0x8318acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    // 0x8318b0: 0xae400098  sw          $zero, 0x98($s2)
    ctx->pc = 0x8318b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 0));
    // 0x8318b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8318b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8318b8:
    // 0x8318b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8318b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8318bc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8318bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8318c0: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8318c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8318c4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8318c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8318c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8318C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8318CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8318C8u;
        // 0x8318cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8318C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8318D0u;
}
