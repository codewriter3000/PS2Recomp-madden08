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

// Function: sub_008318D0
// Address: 0x8318d0 - 0x8319d0
void sub_008318D0_0x8318d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008318D0_0x8318d0");
#endif

    switch (ctx->pc) {
        case 0x831950u: goto label_831950;
        case 0x831984u: goto label_831984;
        case 0x831998u: goto label_831998;
        default: break;
    }

    ctx->pc = 0x8318d0u;

    // 0x8318d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8318d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8318d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8318d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8318d8: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x8318d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x8318dc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x8318dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8318e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x8318e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8318e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x8318e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x8318e8: 0x8c441620  lw          $a0, 0x1620($v0)
    ctx->pc = 0x8318e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x891620u));
    // 0x8318ec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x8318ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x8318f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8318f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8318f4: 0x1082002f  beq         $a0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x8318F4u;
    {
        const bool branch_taken_0x8318f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8318F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8318F4u;
        // 0x8318f8: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8318f4) {
            ctx->pc = 0x8319B4u;
            goto label_8319b4;
        }
    }
    ctx->pc = 0x8318FCu;
    // 0x8318fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x8318fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x831900: 0x8c6212c0  lw          $v0, 0x12C0($v1)
    ctx->pc = 0x831900u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9712C0u));
    // 0x831904: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x831904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x831908: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831908u;
    {
        const bool branch_taken_0x831908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83190Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831908u;
        // 0x83190c: 0x247212c0  addiu       $s2, $v1, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831908) {
            ctx->pc = 0x831918u;
            goto label_831918;
        }
    }
    ctx->pc = 0x831910u;
    // 0x831910: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x831910u;
    {
        const bool branch_taken_0x831910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831910u;
        // 0x831914: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831910) {
            ctx->pc = 0x8319B4u;
            goto label_8319b4;
        }
    }
    ctx->pc = 0x831918u;
label_831918:
    // 0x831918: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x831918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x83191c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83191Cu;
    {
        const bool branch_taken_0x83191c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83191Cu;
        // 0x831920: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83191c) {
            ctx->pc = 0x83192Cu;
            goto label_83192c;
        }
    }
    ctx->pc = 0x831924u;
    // 0x831924: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x831924u;
    {
        const bool branch_taken_0x831924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x831928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831924u;
        // 0x831928: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831924) {
            ctx->pc = 0x8319B4u;
            goto label_8319b4;
        }
    }
    ctx->pc = 0x83192Cu;
label_83192c:
    // 0x83192c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x83192cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x831930: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x831930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x831934: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x831934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x831938: 0x247013c0  addiu       $s0, $v1, 0x13C0
    ctx->pc = 0x831938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 5056));
    // 0x83193c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x83193cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x831940: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x831940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x831944: 0xa07113c0  sb          $s1, 0x13C0($v1)
    ctx->pc = 0x831944u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9713C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9713C0u, _value); } while (0);
    // 0x831948: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x831948u;
    SET_GPR_U32(ctx, 31, 0x831950u);
    ctx->pc = 0x83194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831948u;
    // 0x83194c: 0xa2060001  sb          $a2, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x831948u, 0x831950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831950u;
label_831950:
    // 0x831950: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x831950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x831954: 0x3c090097  lui         $t1, 0x97
    ctx->pc = 0x831954u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)151 << 16));
    // 0x831958: 0x3c0b0083  lui         $t3, 0x83
    ctx->pc = 0x831958u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)131 << 16));
    // 0x83195c: 0x24841360  addiu       $a0, $a0, 0x1360
    ctx->pc = 0x83195cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4960));
    // 0x831960: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x831960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831964: 0x25291400  addiu       $t1, $t1, 0x1400
    ctx->pc = 0x831964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5120));
    // 0x831968: 0x256b1b10  addiu       $t3, $t3, 0x1B10
    ctx->pc = 0x831968u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 6928));
    // 0x83196c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x83196cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x831970: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x831970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x831974: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x831974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x831978: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x831978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x83197c: 0xc208794  jal         func_821E50
    ctx->pc = 0x83197Cu;
    SET_GPR_U32(ctx, 31, 0x831984u);
    ctx->pc = 0x831980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83197Cu;
    // 0x831980: 0x240a0010  addiu       $t2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x83197Cu, 0x831984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831984u;
label_831984:
    // 0x831984: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x831984u;
    {
        const bool branch_taken_0x831984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x831988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831984u;
        // 0x831988: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831984) {
            ctx->pc = 0x8319A0u;
            goto label_8319a0;
        }
    }
    ctx->pc = 0x83198Cu;
    // 0x83198c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83198cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831990: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x831990u;
    SET_GPR_U32(ctx, 31, 0x831998u);
    ctx->pc = 0x831994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x831990u;
    // 0x831994: 0x248434d0  addiu       $a0, $a0, 0x34D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x831990u, 0x831998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x831998u;
label_831998:
    // 0x831998: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x831998u;
    {
        const bool branch_taken_0x831998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831998u;
        // 0x83199c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831998) {
            ctx->pc = 0x8319B4u;
            goto label_8319b4;
        }
    }
    ctx->pc = 0x8319A0u;
label_8319a0:
    // 0x8319a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x8319a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x8319a4: 0xae510094  sw          $s1, 0x94($s2)
    ctx->pc = 0x8319a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 17));
    // 0x8319a8: 0xae420090  sw          $v0, 0x90($s2)
    ctx->pc = 0x8319a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
    // 0x8319ac: 0xae400098  sw          $zero, 0x98($s2)
    ctx->pc = 0x8319acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 0));
    // 0x8319b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8319b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8319b4:
    // 0x8319b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x8319b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8319b8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x8319b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8319bc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x8319bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8319c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x8319c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8319c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8319C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8319C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8319C4u;
        // 0x8319c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8319C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8319CCu;
    // 0x8319cc: 0x0  nop
    ctx->pc = 0x8319ccu;
    // NOP
}
