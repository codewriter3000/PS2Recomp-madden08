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

// Function: sub_0042B328
// Address: 0x42b328 - 0x42b380
void sub_0042B328_0x42b328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042B328_0x42b328");
#endif

    switch (ctx->pc) {
        case 0x42b350u: goto label_42b350;
        case 0x42b35cu: goto label_42b35c;
        case 0x42b36cu: goto label_42b36c;
        default: break;
    }

    ctx->pc = 0x42b328u;

    // 0x42b328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42b328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42b32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b330: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42b334: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42b334u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42b338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b33c: 0x26103bc8  addiu       $s0, $s0, 0x3BC8
    ctx->pc = 0x42b33cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15304));
    // 0x42b340: 0xa20200bf  sb          $v0, 0xBF($s0)
    ctx->pc = 0x42b340u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943C87u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C87u, _value); } while (0);
    // 0x42b344: 0xa20200be  sb          $v0, 0xBE($s0)
    ctx->pc = 0x42b344u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x943C86u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943C86u, _value); } while (0);
    // 0x42b348: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x42B348u;
    SET_GPR_U32(ctx, 31, 0x42B350u);
    ctx->pc = 0x42B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B348u;
    // 0x42b34c: 0xae0000a4  sw          $zero, 0xA4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x42B348u, 0x42B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B350u;
label_42b350:
    // 0x42b350: 0x96050098  lhu         $a1, 0x98($s0)
    ctx->pc = 0x42b350u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x42b354: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42B354u;
    SET_GPR_U32(ctx, 31, 0x42B35Cu);
    ctx->pc = 0x42B358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B354u;
    // 0x42b358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42B354u, 0x42B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B35Cu;
label_42b35c:
    // 0x42b35c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x42b35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x42b360: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42b360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b364: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x42B364u;
    SET_GPR_U32(ctx, 31, 0x42B36Cu);
    ctx->pc = 0x42B368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B364u;
    // 0x42b368: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x42B364u, 0x42B36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B36Cu;
label_42b36c:
    // 0x42b36c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42b36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42b370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b374: 0x3e00008  jr          $ra
    ctx->pc = 0x42B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B374u;
        // 0x42b378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B37Cu;
    // 0x42b37c: 0x0  nop
    ctx->pc = 0x42b37cu;
    // NOP
}
