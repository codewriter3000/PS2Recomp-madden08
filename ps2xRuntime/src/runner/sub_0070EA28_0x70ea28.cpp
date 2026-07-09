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

// Function: sub_0070EA28
// Address: 0x70ea28 - 0x70eaa8
void sub_0070EA28_0x70ea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070EA28_0x70ea28");
#endif

    switch (ctx->pc) {
        case 0x70ea3cu: goto label_70ea3c;
        case 0x70ea4cu: goto label_70ea4c;
        case 0x70ea58u: goto label_70ea58;
        case 0x70ea88u: goto label_70ea88;
        case 0x70ea94u: goto label_70ea94;
        default: break;
    }

    ctx->pc = 0x70ea28u;

    // 0x70ea28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70ea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70ea2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70ea2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70ea30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70ea30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70ea34: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EA34u;
    SET_GPR_U32(ctx, 31, 0x70EA3Cu);
    ctx->pc = 0x70EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EA34u;
    // 0x70ea38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EA34u, 0x70EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA3Cu;
label_70ea3c:
    // 0x70ea3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70ea3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ea40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ea44: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70EA44u;
    SET_GPR_U32(ctx, 31, 0x70EA4Cu);
    ctx->pc = 0x70EA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EA44u;
    // 0x70ea48: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70EA44u, 0x70EA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA4Cu;
label_70ea4c:
    // 0x70ea4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70ea4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ea50: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70EA50u;
    SET_GPR_U32(ctx, 31, 0x70EA58u);
    ctx->pc = 0x70EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EA50u;
    // 0x70ea54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70EA50u, 0x70EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA58u;
label_70ea58:
    // 0x70ea58: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x70ea58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x70ea5c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x70ea5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x70ea60: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x70ea60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x70ea64: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x70ea64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ea68: 0x442826  xor         $a1, $v0, $a0
    ctx->pc = 0x70ea68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x70ea6c: 0x45180b  movn        $v1, $v0, $a1
    ctx->pc = 0x70ea6cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x70ea70: 0x3862001f  xori        $v0, $v1, 0x1F
    ctx->pc = 0x70ea70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)31);
    // 0x70ea74: 0xc2180a  movz        $v1, $a2, $v0
    ctx->pc = 0x70ea74u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x70ea78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x70ea78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x70ea7c: 0xa0232b64  sb          $v1, 0x2B64($at)
    ctx->pc = 0x70ea7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912B64u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912B64u, _value); } while (0);
    // 0x70ea80: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EA80u;
    SET_GPR_U32(ctx, 31, 0x70EA88u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EA80u, 0x70EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA88u;
label_70ea88:
    // 0x70ea88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ea8c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EA8Cu;
    SET_GPR_U32(ctx, 31, 0x70EA94u);
    ctx->pc = 0x70EA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EA8Cu;
    // 0x70ea90: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EA8Cu, 0x70EA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA94u;
label_70ea94:
    // 0x70ea94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70ea94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ea98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ea98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ea9c: 0x3e00008  jr          $ra
    ctx->pc = 0x70EA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EA9Cu;
        // 0x70eaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EAA4u;
    // 0x70eaa4: 0x0  nop
    ctx->pc = 0x70eaa4u;
    // NOP
}
