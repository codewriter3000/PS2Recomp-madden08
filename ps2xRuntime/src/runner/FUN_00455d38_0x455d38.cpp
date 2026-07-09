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

// Function: FUN_00455d38
// Address: 0x455d38 - 0x455da8
void FUN_00455d38_0x455d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455d38_0x455d38");
#endif

    switch (ctx->pc) {
        case 0x455d90u: goto label_455d90;
        default: break;
    }

    ctx->pc = 0x455d38u;

    // 0x455d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x455d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x455d3c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x455d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x455d40: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x455d40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x455d44: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x455d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x455d48: 0x2483a468  addiu       $v1, $a0, -0x5B98
    ctx->pc = 0x455d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943848));
    // 0x455d4c: 0xac80a468  sw          $zero, -0x5B98($a0)
    ctx->pc = 0x455d4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A468u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A468u, _value); } while (0);
    // 0x455d50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x455d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x455d54: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x455d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x455d58: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x455d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x455d5c: 0x24a52560  addiu       $a1, $a1, 0x2560
    ctx->pc = 0x455d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9568));
    // 0x455d60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x455d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x455d64: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x455d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455d68: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x455d68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88A470u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A470u, _value); } while (0);
    // 0x455d6c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x455d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x455d70: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x455d70u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A46Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A46Cu, _value); } while (0);
    // 0x455d74: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x455d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x455d78: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x455d78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A474u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88A474u, _value); } while (0);
    // 0x455d7c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x455d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x455d80: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x455d80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x455d84: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x455d84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x455d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x455D88u;
    SET_GPR_U32(ctx, 31, 0x455D90u);
    ctx->pc = 0x455D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455D88u;
    // 0x455d8c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x455D88u, 0x455D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455D90u;
label_455d90:
    // 0x455d90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x455D90u;
    {
        const bool branch_taken_0x455d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x455D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455D90u;
        // 0x455d94: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455d90) {
            ctx->pc = 0x455DA0u;
            goto label_455da0;
        }
    }
    ctx->pc = 0x455D98u;
    // 0x455d98: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x455d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455d9c: 0xaf8219fc  sw          $v0, 0x19FC($gp)
    ctx->pc = 0x455d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6652), GPR_U32(ctx, 2));
label_455da0:
    // 0x455da0: 0x3e00008  jr          $ra
    ctx->pc = 0x455DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455DA0u;
        // 0x455da4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455DA8u;
}
