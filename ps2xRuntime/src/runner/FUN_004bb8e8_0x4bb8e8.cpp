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

// Function: FUN_004bb8e8
// Address: 0x4bb8e8 - 0x4bb998
void FUN_004bb8e8_0x4bb8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bb8e8_0x4bb8e8");
#endif

    switch (ctx->pc) {
        case 0x4bb938u: goto label_4bb938;
        case 0x4bb978u: goto label_4bb978;
        case 0x4bb98cu: goto label_4bb98c;
        default: break;
    }

    ctx->pc = 0x4bb8e8u;

    // 0x4bb8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bb8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bb8ec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4bb8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb8f4: 0x24850e08  addiu       $a1, $a0, 0xE08
    ctx->pc = 0x4bb8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3592));
    // 0x4bb8f8: 0x27898bf0  addiu       $t1, $gp, -0x7410
    ctx->pc = 0x4bb8f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937584));
    // 0x4bb8fc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x4bb8fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4bb900: 0x90a3001c  lbu         $v1, 0x1C($a1)
    ctx->pc = 0x4bb900u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x4bb904: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x4bb904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x4bb908: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4BB908u;
    {
        const bool branch_taken_0x4bb908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB908u;
        // 0x4bb90c: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb908) {
            ctx->pc = 0x4BB98Cu;
            goto label_4bb98c;
        }
    }
    ctx->pc = 0x4BB910u;
    // 0x4bb910: 0x90820e08  lbu         $v0, 0xE08($a0)
    ctx->pc = 0x4bb910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3592)));
    // 0x4bb914: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BB914u;
    {
        const bool branch_taken_0x4bb914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB914u;
        // 0x4bb918: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb914) {
            ctx->pc = 0x4BB980u;
            goto label_4bb980;
        }
    }
    ctx->pc = 0x4BB91Cu;
    // 0x4bb91c: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x4bb91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x4bb920: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4bb920u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bb924: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x4bb924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4bb928: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4BB928u;
    {
        const bool branch_taken_0x4bb928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB928u;
        // 0x4bb92c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb928) {
            ctx->pc = 0x4BB96Cu;
            goto label_4bb96c;
        }
    }
    ctx->pc = 0x4BB930u;
    // 0x4bb930: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x4bb930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x4bb934: 0x0  nop
    ctx->pc = 0x4bb934u;
    // NOP
label_4bb938:
    // 0x4bb938: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x4bb938u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4bb93c: 0x2d030008  sltiu       $v1, $t0, 0x8
    ctx->pc = 0x4bb93cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4bb940: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB940u;
    {
        const bool branch_taken_0x4bb940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB940u;
        // 0x4bb944: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb940) {
            ctx->pc = 0x4BB96Cu;
            goto label_4bb96c;
        }
    }
    ctx->pc = 0x4BB948u;
    // 0x4bb948: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4bb948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4bb94c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bb94cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bb950: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4BB950u;
    {
        const bool branch_taken_0x4bb950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB950u;
        // 0x4bb954: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb950) {
            ctx->pc = 0x4BB96Cu;
            goto label_4bb96c;
        }
    }
    ctx->pc = 0x4BB958u;
    // 0x4bb958: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x4bb958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x4bb95c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4bb95cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4bb960: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x4bb960u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4bb964: 0x1060fff4  beqz        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x4BB964u;
    {
        const bool branch_taken_0x4bb964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB964u;
        // 0x4bb968: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb964) {
            ctx->pc = 0x4BB938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bb938;
        }
    }
    ctx->pc = 0x4BB96Cu;
label_4bb96c:
    // 0x4bb96c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4bb96cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb970: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x4BB970u;
    SET_GPR_U32(ctx, 31, 0x4BB978u);
    ctx->pc = 0x4BB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB970u;
    // 0x4bb974: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x4BB970u, 0x4BB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB978u;
label_4bb978:
    // 0x4bb978: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB978u;
    {
        const bool branch_taken_0x4bb978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB978u;
        // 0x4bb97c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb978) {
            ctx->pc = 0x4BB990u;
            goto label_4bb990;
        }
    }
    ctx->pc = 0x4BB980u;
label_4bb980:
    // 0x4bb980: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4bb980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb984: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BB984u;
    SET_GPR_U32(ctx, 31, 0x4BB98Cu);
    ctx->pc = 0x4BB988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB984u;
    // 0x4bb988: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BB984u, 0x4BB98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB98Cu;
label_4bb98c:
    // 0x4bb98c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb98cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4bb990:
    // 0x4bb990: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB990u;
        // 0x4bb994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB998u;
}
