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

// Function: FUN_005bb700
// Address: 0x5bb700 - 0x5bb74c
void FUN_005bb700_0x5bb700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bb700_0x5bb700");
#endif

    switch (ctx->pc) {
        case 0x5bb710u: goto label_5bb710;
        case 0x5bb71cu: goto label_5bb71c;
        default: break;
    }

    ctx->pc = 0x5bb700u;

    // 0x5bb700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5bb700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bb704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb708: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5BB708u;
    SET_GPR_U32(ctx, 31, 0x5BB710u);
    ctx->pc = 0x5BB70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB708u;
    // 0x5bb70c: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5BB708u, 0x5BB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB710u;
label_5bb710:
    // 0x5bb710: 0x24040240  addiu       $a0, $zero, 0x240
    ctx->pc = 0x5bb710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x5bb714: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5BB714u;
    SET_GPR_U32(ctx, 31, 0x5BB71Cu);
    ctx->pc = 0x5BB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB714u;
    // 0x5bb718: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5BB714u, 0x5BB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB71Cu;
label_5bb71c:
    // 0x5bb71c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb720: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5bb720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5bb724: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb728: 0x2485e3c0  addiu       $a1, $a0, -0x1C40
    ctx->pc = 0x5bb728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960064));
    // 0x5bb72c: 0xac82e3c0  sw          $v0, -0x1C40($a0)
    ctx->pc = 0x5bb72cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb730: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5bb730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb734: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bb738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bb73c: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x5bb73cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92E3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C8u, _value); } while (0);
    // 0x5bb740: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x5bb740u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x92E3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C4u, _value); } while (0);
    // 0x5bb744: 0x3e00008  jr          $ra
    ctx->pc = 0x5BB744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB744u;
        // 0x5bb748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BB744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BB74Cu;
}
