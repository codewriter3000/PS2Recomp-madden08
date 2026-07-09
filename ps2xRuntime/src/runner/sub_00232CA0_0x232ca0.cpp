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

// Function: sub_00232CA0
// Address: 0x232ca0 - 0x232d10
void sub_00232CA0_0x232ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232CA0_0x232ca0");
#endif

    switch (ctx->pc) {
        case 0x232cb4u: goto label_232cb4;
        case 0x232cf4u: goto label_232cf4;
        default: break;
    }

    ctx->pc = 0x232ca0u;

    // 0x232ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232ca4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x232ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x232ca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x232ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x232cac: 0xc08cb44  jal         func_232D10
    ctx->pc = 0x232CACu;
    SET_GPR_U32(ctx, 31, 0x232CB4u);
    ctx->pc = 0x232CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CACu;
    // 0x232cb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232D10u, 0x232CACu, 0x232CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CB4u;
label_232cb4:
    // 0x232cb4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x232cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x232cb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x232cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x232cbc: 0x248347e8  addiu       $v1, $a0, 0x47E8
    ctx->pc = 0x232cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18408));
    // 0x232cc0: 0xac8047e8  sw          $zero, 0x47E8($a0)
    ctx->pc = 0x232cc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847E8u, _value); } while (0);
    // 0x232cc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x232cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x232cc8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x232cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x232ccc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x232cccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8847F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847F0u, _value); } while (0);
    // 0x232cd0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x232cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232cd4: 0xaf90dcdc  sw          $s0, -0x2324($gp)
    ctx->pc = 0x232cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958300), GPR_U32(ctx, 16));
    // 0x232cd8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x232cd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232cdc: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x232cdcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x232ce0: 0x24a59340  addiu       $a1, $a1, -0x6CC0
    ctx->pc = 0x232ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939456));
    // 0x232ce4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x232ce4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8847F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847F4u, _value); } while (0);
    // 0x232ce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x232ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232cec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x232CECu;
    SET_GPR_U32(ctx, 31, 0x232CF4u);
    ctx->pc = 0x232CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CECu;
    // 0x232cf0: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x232CECu, 0x232CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CF4u;
label_232cf4:
    // 0x232cf4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x232cf4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232cf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232cfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x232cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232d00: 0xaf83dce0  sw          $v1, -0x2320($gp)
    ctx->pc = 0x232d00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958304), GPR_U32(ctx, 3));
    // 0x232d04: 0x3e00008  jr          $ra
    ctx->pc = 0x232D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D04u;
        // 0x232d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232D0Cu;
    // 0x232d0c: 0x0  nop
    ctx->pc = 0x232d0cu;
    // NOP
}
