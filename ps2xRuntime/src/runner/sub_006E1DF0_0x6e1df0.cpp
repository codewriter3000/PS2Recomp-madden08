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

// Function: sub_006E1DF0
// Address: 0x6e1df0 - 0x6e1e80
void sub_006E1DF0_0x6e1df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1DF0_0x6e1df0");
#endif

    switch (ctx->pc) {
        case 0x6e1e28u: goto label_6e1e28;
        case 0x6e1e38u: goto label_6e1e38;
        case 0x6e1e50u: goto label_6e1e50;
        case 0x6e1e60u: goto label_6e1e60;
        default: break;
    }

    ctx->pc = 0x6e1df0u;

    // 0x6e1df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e1df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e1df4: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x6e1df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x6e1df8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e1df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e1dfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1dfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1e00: 0x2e0203ff  sltiu       $v0, $s0, 0x3FF
    ctx->pc = 0x6e1e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1023) ? 1 : 0);
    // 0x6e1e04: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6E1E04u;
    {
        const bool branch_taken_0x6e1e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E04u;
        // 0x6e1e08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e04) {
            ctx->pc = 0x6E1E68u;
            goto label_6e1e68;
        }
    }
    ctx->pc = 0x6E1E0Cu;
    // 0x6e1e0c: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x6e1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x6e1e10: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E1E10u;
    {
        const bool branch_taken_0x6e1e10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E10u;
        // 0x6e1e14: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e10) {
            ctx->pc = 0x6E1E68u;
            goto label_6e1e68;
        }
    }
    ctx->pc = 0x6E1E18u;
    // 0x6e1e18: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E1E18u;
    {
        const bool branch_taken_0x6e1e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e1e18) {
            ctx->pc = 0x6E1E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E1E18u;
            // 0x6e1e1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E1E6Cu;
            goto label_6e1e6c;
        }
    }
    ctx->pc = 0x6E1E20u;
    // 0x6e1e20: 0xc12687e  jal         func_49A1F8
    ctx->pc = 0x6E1E20u;
    SET_GPR_U32(ctx, 31, 0x6E1E28u);
    ctx->pc = 0x49A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A1F8u, 0x6E1E20u, 0x6E1E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1E28u;
label_6e1e28:
    // 0x6e1e28: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E1E28u;
    {
        const bool branch_taken_0x6e1e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E28u;
        // 0x6e1e2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e28) {
            ctx->pc = 0x6E1E3Cu;
            goto label_6e1e3c;
        }
    }
    ctx->pc = 0x6E1E30u;
    // 0x6e1e30: 0xc1268ac  jal         func_49A2B0
    ctx->pc = 0x6E1E30u;
    SET_GPR_U32(ctx, 31, 0x6E1E38u);
    ctx->pc = 0x6E1E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1E30u;
    // 0x6e1e34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2B0u, 0x6E1E30u, 0x6E1E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1E38u;
label_6e1e38:
    // 0x6e1e38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e1e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6e1e3c:
    // 0x6e1e3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e1e40: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1E40u;
    {
        const bool branch_taken_0x6e1e40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e1e40) {
            ctx->pc = 0x6E1E58u;
            goto label_6e1e58;
        }
    }
    ctx->pc = 0x6E1E48u;
    // 0x6e1e48: 0xc1268a0  jal         func_49A280
    ctx->pc = 0x6E1E48u;
    SET_GPR_U32(ctx, 31, 0x6E1E50u);
    ctx->pc = 0x49A280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A280u, 0x6E1E48u, 0x6E1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1E50u;
label_6e1e50:
    // 0x6e1e50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1E50u;
    {
        const bool branch_taken_0x6e1e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E50u;
        // 0x6e1e54: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1e50) {
            ctx->pc = 0x6E1E68u;
            goto label_6e1e68;
        }
    }
    ctx->pc = 0x6E1E58u;
label_6e1e58:
    // 0x6e1e58: 0xc1b86ac  jal         func_6E1AB0
    ctx->pc = 0x6E1E58u;
    SET_GPR_U32(ctx, 31, 0x6E1E60u);
    ctx->pc = 0x6E1E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1E58u;
    // 0x6e1e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1AB0u, 0x6E1E58u, 0x6E1E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1E60u;
label_6e1e60:
    // 0x6e1e60: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e1e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e1e64: 0x8c43d5fc  lw          $v1, -0x2A04($v0)
    ctx->pc = 0x6e1e64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86D5FCu));
label_6e1e68:
    // 0x6e1e68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e1e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6e1e6c:
    // 0x6e1e6c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6e1e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e1e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1e74: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1E74u;
        // 0x6e1e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1E7Cu;
    // 0x6e1e7c: 0x0  nop
    ctx->pc = 0x6e1e7cu;
    // NOP
}
