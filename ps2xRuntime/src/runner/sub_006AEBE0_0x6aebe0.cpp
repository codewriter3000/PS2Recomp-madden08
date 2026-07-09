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

// Function: sub_006AEBE0
// Address: 0x6aebe0 - 0x6aec68
void sub_006AEBE0_0x6aebe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AEBE0_0x6aebe0");
#endif

    switch (ctx->pc) {
        case 0x6aebf8u: goto label_6aebf8;
        case 0x6aec14u: goto label_6aec14;
        case 0x6aec24u: goto label_6aec24;
        case 0x6aec2cu: goto label_6aec2c;
        case 0x6aec3cu: goto label_6aec3c;
        case 0x6aec4cu: goto label_6aec4c;
        case 0x6aec54u: goto label_6aec54;
        default: break;
    }

    ctx->pc = 0x6aebe0u;

    // 0x6aebe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6aebe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6aebe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6aebe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6aebe8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6aebe8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6aebec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aebecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aebf0: 0xc1abb1a  jal         func_6AEC68
    ctx->pc = 0x6AEBF0u;
    SET_GPR_U32(ctx, 31, 0x6AEBF8u);
    ctx->pc = 0x6AEBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEBF0u;
    // 0x6aebf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEC68u, 0x6AEBF0u, 0x6AEBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEBF8u;
label_6aebf8:
    // 0x6aebf8: 0x9383b858  lbu         $v1, -0x47A8($gp)
    ctx->pc = 0x6aebf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
    // 0x6aebfc: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6AEBFCu;
    {
        const bool branch_taken_0x6aebfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aebfc) {
            ctx->pc = 0x6AEC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AEBFCu;
            // 0x6aec00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AEC58u;
            goto label_6aec58;
        }
    }
    ctx->pc = 0x6AEC04u;
    // 0x6aec04: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEC04u;
    {
        const bool branch_taken_0x6aec04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aec04) {
            ctx->pc = 0x6AEC1Cu;
            goto label_6aec1c;
        }
    }
    ctx->pc = 0x6AEC0Cu;
    // 0x6aec0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6AEC0Cu;
    SET_GPR_U32(ctx, 31, 0x6AEC14u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6AEC0Cu, 0x6AEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC14u;
label_6aec14:
    // 0x6aec14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AEC14u;
    {
        const bool branch_taken_0x6aec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aec14) {
            ctx->pc = 0x6AEC24u;
            goto label_6aec24;
        }
    }
    ctx->pc = 0x6AEC1Cu;
label_6aec1c:
    // 0x6aec1c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6AEC1Cu;
    SET_GPR_U32(ctx, 31, 0x6AEC24u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6AEC1Cu, 0x6AEC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC24u;
label_6aec24:
    // 0x6aec24: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x6AEC24u;
    SET_GPR_U32(ctx, 31, 0x6AEC2Cu);
    ctx->pc = 0x6AEC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEC24u;
    // 0x6aec28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x6AEC24u, 0x6AEC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC2Cu;
label_6aec2c:
    // 0x6aec2c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEC2Cu;
    {
        const bool branch_taken_0x6aec2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aec2c) {
            ctx->pc = 0x6AEC44u;
            goto label_6aec44;
        }
    }
    ctx->pc = 0x6AEC34u;
    // 0x6aec34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6AEC34u;
    SET_GPR_U32(ctx, 31, 0x6AEC3Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6AEC34u, 0x6AEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC3Cu;
label_6aec3c:
    // 0x6aec3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AEC3Cu;
    {
        const bool branch_taken_0x6aec3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aec3c) {
            ctx->pc = 0x6AEC4Cu;
            goto label_6aec4c;
        }
    }
    ctx->pc = 0x6AEC44u;
label_6aec44:
    // 0x6aec44: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6AEC44u;
    SET_GPR_U32(ctx, 31, 0x6AEC4Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6AEC44u, 0x6AEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC4Cu;
label_6aec4c:
    // 0x6aec4c: 0xc16a132  jal         func_5A84C8
    ctx->pc = 0x6AEC4Cu;
    SET_GPR_U32(ctx, 31, 0x6AEC54u);
    ctx->pc = 0x6AEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEC4Cu;
    // 0x6aec50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A84C8u, 0x6AEC4Cu, 0x6AEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEC54u;
label_6aec54:
    // 0x6aec54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6aec54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6aec58:
    // 0x6aec58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aec58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aec5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AEC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEC5Cu;
        // 0x6aec60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AEC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AEC64u;
    // 0x6aec64: 0x0  nop
    ctx->pc = 0x6aec64u;
    // NOP
}
