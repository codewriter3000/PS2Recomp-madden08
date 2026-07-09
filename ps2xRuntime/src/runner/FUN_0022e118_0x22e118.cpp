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

// Function: FUN_0022e118
// Address: 0x22e118 - 0x22e170
void FUN_0022e118_0x22e118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022e118_0x22e118");
#endif

    switch (ctx->pc) {
        case 0x22e15cu: goto label_22e15c;
        default: break;
    }

    ctx->pc = 0x22e118u;

    // 0x22e118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22e118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22e11c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x22e11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x22e120: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x22e120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x22e124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22e124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22e128: 0x24824798  addiu       $v0, $a0, 0x4798
    ctx->pc = 0x22e128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 18328));
    // 0x22e12c: 0x8f87db88  lw          $a3, -0x2478($gp)
    ctx->pc = 0x22e12cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957960)));
    // 0x22e130: 0x9788db90  lhu         $t0, -0x2470($gp)
    ctx->pc = 0x22e130u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957968)));
    // 0x22e134: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x22e134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x22e138: 0xac804798  sw          $zero, 0x4798($a0)
    ctx->pc = 0x22e138u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884798u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884798u, _value); } while (0);
    // 0x22e13c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22e140: 0x24a57c18  addiu       $a1, $a1, 0x7C18
    ctx->pc = 0x22e140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31768));
    // 0x22e144: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22e144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e148: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x22e148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8847A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8847A0u, _value); } while (0);
    // 0x22e14c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22e14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e150: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x22e150u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88479Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88479Cu, _value); } while (0);
    // 0x22e154: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22E154u;
    SET_GPR_U32(ctx, 31, 0x22E15Cu);
    ctx->pc = 0x22E158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E154u;
    // 0x22e158: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22E154u, 0x22E15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E15Cu;
label_22e15c:
    // 0x22e15c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22e15cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22e160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e164: 0xaf83db74  sw          $v1, -0x248C($gp)
    ctx->pc = 0x22e164u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957940), GPR_U32(ctx, 3));
    // 0x22e168: 0x3e00008  jr          $ra
    ctx->pc = 0x22E168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E168u;
        // 0x22e16c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E170u;
}
