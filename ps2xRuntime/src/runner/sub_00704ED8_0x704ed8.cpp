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

// Function: sub_00704ED8
// Address: 0x704ed8 - 0x704f60
void sub_00704ED8_0x704ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704ED8_0x704ed8");
#endif

    switch (ctx->pc) {
        case 0x704ef0u: goto label_704ef0;
        default: break;
    }

    ctx->pc = 0x704ed8u;

    // 0x704ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x704ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x704edc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x704edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x704ee0: 0x8c842b18  lw          $a0, 0x2B18($a0)
    ctx->pc = 0x704ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B18u));
    // 0x704ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x704ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x704ee8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x704EE8u;
    SET_GPR_U32(ctx, 31, 0x704EF0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x704EE8u, 0x704EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704EF0u;
label_704ef0:
    // 0x704ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x704ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x704ef4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x704ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x704ef8: 0xac202b18  sw          $zero, 0x2B18($at)
    ctx->pc = 0x704ef8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B18u, _value); } while (0);
    // 0x704efc: 0x3e00008  jr          $ra
    ctx->pc = 0x704EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704EFCu;
        // 0x704f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704F04u;
    // 0x704f04: 0x0  nop
    ctx->pc = 0x704f04u;
    // NOP
    // 0x704f08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x704f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704f0c: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x704F0Cu;
    {
        const bool branch_taken_0x704f0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x704F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F0Cu;
        // 0x704f10: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f0c) {
            ctx->pc = 0x704F44u;
            goto label_704f44;
        }
    }
    ctx->pc = 0x704F14u;
    // 0x704f14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x704F14u;
    {
        const bool branch_taken_0x704f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F14u;
        // 0x704f18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f14) {
            ctx->pc = 0x704F2Cu;
            goto label_704f2c;
        }
    }
    ctx->pc = 0x704F1Cu;
    // 0x704f1c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x704F1Cu;
    {
        const bool branch_taken_0x704f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x704F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F1Cu;
        // 0x704f20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f1c) {
            ctx->pc = 0x704F3Cu;
            goto label_704f3c;
        }
    }
    ctx->pc = 0x704F24u;
    // 0x704f24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x704F24u;
    {
        const bool branch_taken_0x704f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x704f24) {
            ctx->pc = 0x704F58u;
            goto label_704f58;
        }
    }
    ctx->pc = 0x704F2Cu;
label_704f2c:
    // 0x704f2c: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x704F2Cu;
    {
        const bool branch_taken_0x704f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x704F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F2Cu;
        // 0x704f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f2c) {
            ctx->pc = 0x704F50u;
            goto label_704f50;
        }
    }
    ctx->pc = 0x704F34u;
    // 0x704f34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x704F34u;
    {
        const bool branch_taken_0x704f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x704f34) {
            ctx->pc = 0x704F58u;
            goto label_704f58;
        }
    }
    ctx->pc = 0x704F3Cu;
label_704f3c:
    // 0x704f3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x704F3Cu;
    {
        const bool branch_taken_0x704f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F3Cu;
        // 0x704f40: 0xaf80c8cc  sw          $zero, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f3c) {
            ctx->pc = 0x704F54u;
            goto label_704f54;
        }
    }
    ctx->pc = 0x704F44u;
label_704f44:
    // 0x704f44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x704f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x704f48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x704F48u;
    {
        const bool branch_taken_0x704f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704F48u;
        // 0x704f4c: 0xaf82c8cc  sw          $v0, -0x3734($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704f48) {
            ctx->pc = 0x704F54u;
            goto label_704f54;
        }
    }
    ctx->pc = 0x704F50u;
label_704f50:
    // 0x704f50: 0xaf83c8cc  sw          $v1, -0x3734($gp)
    ctx->pc = 0x704f50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953164), GPR_U32(ctx, 3));
label_704f54:
    // 0x704f54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x704f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_704f58:
    // 0x704f58: 0x3e00008  jr          $ra
    ctx->pc = 0x704F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704F60u;
}
