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

// Function: FUN_00712cb0
// Address: 0x712cb0 - 0x712d58
void FUN_00712cb0_0x712cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00712cb0_0x712cb0");
#endif

    switch (ctx->pc) {
        case 0x712cc8u: goto label_712cc8;
        case 0x712cd0u: goto label_712cd0;
        case 0x712d14u: goto label_712d14;
        case 0x712d2cu: goto label_712d2c;
        case 0x712d3cu: goto label_712d3c;
        default: break;
    }

    ctx->pc = 0x712cb0u;

    // 0x712cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x712cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x712cb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x712cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x712cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712cbc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x712cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x712cc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x712CC0u;
    SET_GPR_U32(ctx, 31, 0x712CC8u);
    ctx->pc = 0x712CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712CC0u;
    // 0x712cc4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x712CC0u, 0x712CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712CC8u;
label_712cc8:
    // 0x712cc8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x712CC8u;
    SET_GPR_U32(ctx, 31, 0x712CD0u);
    ctx->pc = 0x712CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712CC8u;
    // 0x712ccc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x712CC8u, 0x712CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712CD0u;
label_712cd0:
    // 0x712cd0: 0x904301e0  lbu         $v1, 0x1E0($v0)
    ctx->pc = 0x712cd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x712cd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x712cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x712cd8: 0x2c620029  sltiu       $v0, $v1, 0x29
    ctx->pc = 0x712cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x712cdc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x712CDCu;
    {
        const bool branch_taken_0x712cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712CDCu;
        // 0x712ce0: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712cdc) {
            ctx->pc = 0x712D44u;
            goto label_712d44;
        }
    }
    ctx->pc = 0x712CE4u;
    // 0x712ce4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x712ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x712ce8: 0x244258e0  addiu       $v0, $v0, 0x58E0
    ctx->pc = 0x712ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22752));
    // 0x712cec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x712cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x712cf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x712cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x712cf4: 0x800008  jr          $a0
    ctx->pc = 0x712CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x712CFCu: goto label_712cfc;
            case 0x712D04u: goto label_712d04;
            case 0x712D0Cu: goto label_712d0c;
            case 0x712D44u: goto label_712d44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712CF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x712CFCu;
label_712cfc:
    // 0x712cfc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x712CFCu;
    {
        const bool branch_taken_0x712cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712CFCu;
        // 0x712d00: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712cfc) {
            ctx->pc = 0x712D44u;
            goto label_712d44;
        }
    }
    ctx->pc = 0x712D04u;
label_712d04:
    // 0x712d04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x712D04u;
    {
        const bool branch_taken_0x712d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712D04u;
        // 0x712d08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712d04) {
            ctx->pc = 0x712D44u;
            goto label_712d44;
        }
    }
    ctx->pc = 0x712D0Cu;
label_712d0c:
    // 0x712d0c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x712D0Cu;
    SET_GPR_U32(ctx, 31, 0x712D14u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x712D0Cu, 0x712D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712D14u;
label_712d14:
    // 0x712d14: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x712d14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x712d18: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x712d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x712d1c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x712D1Cu;
    {
        const bool branch_taken_0x712d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x712D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712D1Cu;
        // 0x712d20: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712d1c) {
            ctx->pc = 0x712D44u;
            goto label_712d44;
        }
    }
    ctx->pc = 0x712D24u;
    // 0x712d24: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x712D24u;
    SET_GPR_U32(ctx, 31, 0x712D2Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x712D24u, 0x712D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712D2Cu;
label_712d2c:
    // 0x712d2c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x712D2Cu;
    {
        const bool branch_taken_0x712d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712D2Cu;
        // 0x712d30: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712d2c) {
            ctx->pc = 0x712D44u;
            goto label_712d44;
        }
    }
    ctx->pc = 0x712D34u;
    // 0x712d34: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x712D34u;
    SET_GPR_U32(ctx, 31, 0x712D3Cu);
    ctx->pc = 0x712D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712D34u;
    // 0x712d38: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x712D34u, 0x712D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712D3Cu;
label_712d3c:
    // 0x712d3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x712d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712d40: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x712d40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_712d44:
    // 0x712d44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x712d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712d4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x712d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x712d50: 0x3e00008  jr          $ra
    ctx->pc = 0x712D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712D50u;
        // 0x712d54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712D58u;
}
