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

// Function: sub_00440D58
// Address: 0x440d58 - 0x440db0
void sub_00440D58_0x440d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00440D58_0x440d58");
#endif

    switch (ctx->pc) {
        case 0x440d8cu: goto label_440d8c;
        default: break;
    }

    ctx->pc = 0x440d58u;

    // 0x440d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x440d5c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x440d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x440d60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440d64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x440d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440d6c: 0xa6050020  sh          $a1, 0x20($s0)
    ctx->pc = 0x440d6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x440d70: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x440d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x440d74: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x440d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x440d78: 0x26080010  addiu       $t0, $s0, 0x10
    ctx->pc = 0x440d78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x440d7c: 0x26090018  addiu       $t1, $s0, 0x18
    ctx->pc = 0x440d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x440d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440d84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440D84u;
    SET_GPR_U32(ctx, 31, 0x440D8Cu);
    ctx->pc = 0x440D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440D84u;
    // 0x440d88: 0x2445de30  addiu       $a1, $v0, -0x21D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440D84u, 0x440D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440D8Cu;
label_440d8c:
    // 0x440d8c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x440d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x440d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x440d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440d94: 0xaf830fec  sw          $v1, 0xFEC($gp)
    ctx->pc = 0x440d94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4076), GPR_U32(ctx, 3));
    // 0x440d98: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x440d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x440d9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x440da0: 0xa3820ff0  sb          $v0, 0xFF0($gp)
    ctx->pc = 0x440da0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4080), (uint8_t)GPR_U32(ctx, 2));
    // 0x440da4: 0x3e00008  jr          $ra
    ctx->pc = 0x440DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440DA4u;
        // 0x440da8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440DACu;
    // 0x440dac: 0x0  nop
    ctx->pc = 0x440dacu;
    // NOP
}
