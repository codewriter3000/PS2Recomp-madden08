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

// Function: FUN_00823ec0
// Address: 0x823ec0 - 0x823f38
void FUN_00823ec0_0x823ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00823ec0_0x823ec0");
#endif

    switch (ctx->pc) {
        case 0x823f1cu: goto label_823f1c;
        default: break;
    }

    ctx->pc = 0x823ec0u;

    // 0x823ec0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x823ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x823ec4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x823ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x823ec8: 0x8c62fd14  lw          $v0, -0x2EC($v1)
    ctx->pc = 0x823ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88FD14u));
    // 0x823ecc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x823eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823ed0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x823ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x823ed4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x823ED4u;
    {
        const bool branch_taken_0x823ed4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x823ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823ED4u;
        // 0x823ed8: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823ed4) {
            ctx->pc = 0x823EE4u;
            goto label_823ee4;
        }
    }
    ctx->pc = 0x823EDCu;
    // 0x823edc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x823EDCu;
    {
        const bool branch_taken_0x823edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823EDCu;
        // 0x823ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823edc) {
            ctx->pc = 0x823F28u;
            goto label_823f28;
        }
    }
    ctx->pc = 0x823EE4u;
label_823ee4:
    // 0x823ee4: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x823ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
    // 0x823ee8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x823ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x823eec: 0xace590c0  sw          $a1, -0x6F40($a3)
    ctx->pc = 0x823eecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9690C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9690C0u, _value); } while (0);
    // 0x823ef0: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x823ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x823ef4: 0x24849040  addiu       $a0, $a0, -0x6FC0
    ctx->pc = 0x823ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938688));
    // 0x823ef8: 0x24e790c0  addiu       $a3, $a3, -0x6F40
    ctx->pc = 0x823ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938816));
    // 0x823efc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x823efcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x823f00: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x823f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x823f04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x823f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823f08: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x823f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x823f0c: 0x26099080  addiu       $t1, $s0, -0x6F80
    ctx->pc = 0x823f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938752));
    // 0x823f10: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x823f10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x823f14: 0xc208794  jal         func_821E50
    ctx->pc = 0x823F14u;
    SET_GPR_U32(ctx, 31, 0x823F1Cu);
    ctx->pc = 0x823F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823F14u;
    // 0x823f18: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x823F14u, 0x823F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823F1Cu;
label_823f1c:
    // 0x823f1c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x823F1Cu;
    {
        const bool branch_taken_0x823f1c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x823F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823F1Cu;
        // 0x823f20: 0x8e029080  lw          $v0, -0x6F80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294938752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823f1c) {
            ctx->pc = 0x823F28u;
            goto label_823f28;
        }
    }
    ctx->pc = 0x823F24u;
    // 0x823f24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x823f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_823f28:
    // 0x823f28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x823f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x823f2c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x823f2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x823f30: 0x3e00008  jr          $ra
    ctx->pc = 0x823F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x823F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823F30u;
        // 0x823f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x823F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x823F38u;
}
