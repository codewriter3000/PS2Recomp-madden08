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

// Function: sub_00328D38
// Address: 0x328d38 - 0x328dc8
void sub_00328D38_0x328d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328D38_0x328d38");
#endif

    switch (ctx->pc) {
        case 0x328d58u: goto label_328d58;
        case 0x328d64u: goto label_328d64;
        case 0x328d70u: goto label_328d70;
        case 0x328d7cu: goto label_328d7c;
        case 0x328d88u: goto label_328d88;
        case 0x328da8u: goto label_328da8;
        case 0x328db0u: goto label_328db0;
        default: break;
    }

    ctx->pc = 0x328d38u;

    // 0x328d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x328d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x328d3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x328d40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x328d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x328d44: 0x244275e8  addiu       $v0, $v0, 0x75E8
    ctx->pc = 0x328d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30184));
    // 0x328d48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x328d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x328d50: 0xc0ca3a8  jal         func_328EA0
    ctx->pc = 0x328D50u;
    SET_GPR_U32(ctx, 31, 0x328D58u);
    ctx->pc = 0x328D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D50u;
    // 0x328d54: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EA0u, 0x328D50u, 0x328D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D58u;
label_328d58:
    // 0x328d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d5c: 0xc0ca398  jal         func_328E60
    ctx->pc = 0x328D5Cu;
    SET_GPR_U32(ctx, 31, 0x328D64u);
    ctx->pc = 0x328D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D5Cu;
    // 0x328d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E60u, 0x328D5Cu, 0x328D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D64u;
label_328d64:
    // 0x328d64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d68: 0xc0ca3b0  jal         func_328EC0
    ctx->pc = 0x328D68u;
    SET_GPR_U32(ctx, 31, 0x328D70u);
    ctx->pc = 0x328D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D68u;
    // 0x328d6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EC0u, 0x328D68u, 0x328D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D70u;
label_328d70:
    // 0x328d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d74: 0xc0ca3ba  jal         func_328EE8
    ctx->pc = 0x328D74u;
    SET_GPR_U32(ctx, 31, 0x328D7Cu);
    ctx->pc = 0x328D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D74u;
    // 0x328d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EE8u, 0x328D74u, 0x328D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D7Cu;
label_328d7c:
    // 0x328d7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d80: 0xc0ca3c4  jal         func_328F10
    ctx->pc = 0x328D80u;
    SET_GPR_U32(ctx, 31, 0x328D88u);
    ctx->pc = 0x328D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328D80u;
    // 0x328d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F10u, 0x328D80u, 0x328D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328D88u;
label_328d88:
    // 0x328d88: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x328d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x328d8c: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x328d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
    // 0x328d90: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x328d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x328d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x328d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328d98: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x328d98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x328d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x328d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328da0: 0xc0ca37e  jal         func_328DF8
    ctx->pc = 0x328DA0u;
    SET_GPR_U32(ctx, 31, 0x328DA8u);
    ctx->pc = 0x328DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328DA0u;
    // 0x328da4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DF8u, 0x328DA0u, 0x328DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328DA8u;
label_328da8:
    // 0x328da8: 0xc0ca3da  jal         func_328F68
    ctx->pc = 0x328DA8u;
    SET_GPR_U32(ctx, 31, 0x328DB0u);
    ctx->pc = 0x328DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328DA8u;
    // 0x328dac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F68u, 0x328DA8u, 0x328DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328DB0u;
label_328db0:
    // 0x328db0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x328db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328db4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328db8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x328db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x328DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328DBCu;
        // 0x328dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328DC4u;
    // 0x328dc4: 0x0  nop
    ctx->pc = 0x328dc4u;
    // NOP
}
