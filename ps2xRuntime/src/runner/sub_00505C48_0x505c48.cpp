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

// Function: sub_00505C48
// Address: 0x505c48 - 0x505d10
void sub_00505C48_0x505c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00505C48_0x505c48");
#endif

    switch (ctx->pc) {
        case 0x505c64u: goto label_505c64;
        case 0x505c78u: goto label_505c78;
        case 0x505cc8u: goto label_505cc8;
        case 0x505ce0u: goto label_505ce0;
        default: break;
    }

    ctx->pc = 0x505c48u;

    // 0x505c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x505c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x505c4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x505c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x505c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x505c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x505c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x505c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505c58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505c5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x505C5Cu;
    SET_GPR_U32(ctx, 31, 0x505C64u);
    ctx->pc = 0x505C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505C5Cu;
    // 0x505c60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x505C5Cu, 0x505C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505C64u;
label_505c64:
    // 0x505c64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x505c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x505c68: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x505C68u;
    {
        const bool branch_taken_0x505c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x505c68) {
            ctx->pc = 0x505C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505C68u;
            // 0x505c6c: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505C88u;
            goto label_505c88;
        }
    }
    ctx->pc = 0x505C70u;
    // 0x505c70: 0xc15709a  jal         func_55C268
    ctx->pc = 0x505C70u;
    SET_GPR_U32(ctx, 31, 0x505C78u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x505C70u, 0x505C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505C78u;
label_505c78:
    // 0x505c78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x505c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x505c7c: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x505C7Cu;
    {
        const bool branch_taken_0x505c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x505C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505C7Cu;
        // 0x505c80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505c7c) {
            ctx->pc = 0x505CF8u;
            goto label_505cf8;
        }
    }
    ctx->pc = 0x505C84u;
    // 0x505c84: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x505c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_505c88:
    // 0x505c88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x505c88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x505c8c: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x505c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x505c90: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x505c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x505c94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x505C94u;
    {
        const bool branch_taken_0x505c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505C94u;
        // 0x505c98: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505c94) {
            ctx->pc = 0x505CBCu;
            goto label_505cbc;
        }
    }
    ctx->pc = 0x505C9Cu;
    // 0x505c9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x505c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x505ca0: 0x244219d0  addiu       $v0, $v0, 0x19D0
    ctx->pc = 0x505ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6608));
    // 0x505ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x505ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x505ca8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x505ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x505cac: 0x800008  jr          $a0
    ctx->pc = 0x505CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x505CB4u: goto label_505cb4;
            case 0x505CBCu: goto label_505cbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505CACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x505CB4u;
label_505cb4:
    // 0x505cb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x505CB4u;
    {
        const bool branch_taken_0x505cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505CB4u;
        // 0x505cb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505cb4) {
            ctx->pc = 0x505CC0u;
            goto label_505cc0;
        }
    }
    ctx->pc = 0x505CBCu;
label_505cbc:
    // 0x505cbc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x505cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_505cc0:
    // 0x505cc0: 0xc15004e  jal         func_540138
    ctx->pc = 0x505CC0u;
    SET_GPR_U32(ctx, 31, 0x505CC8u);
    ctx->pc = 0x505CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505CC0u;
    // 0x505cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540138u, 0x505CC0u, 0x505CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505CC8u;
label_505cc8:
    // 0x505cc8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x505cc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x505ccc: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x505cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x505cd0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x505CD0u;
    {
        const bool branch_taken_0x505cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x505cd0) {
            ctx->pc = 0x505CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x505CD0u;
            // 0x505cd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x505CF4u;
            goto label_505cf4;
        }
    }
    ctx->pc = 0x505CD8u;
    // 0x505cd8: 0xc15004e  jal         func_540138
    ctx->pc = 0x505CD8u;
    SET_GPR_U32(ctx, 31, 0x505CE0u);
    ctx->pc = 0x505CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505CD8u;
    // 0x505cdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540138u, 0x505CD8u, 0x505CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505CE0u;
label_505ce0:
    // 0x505ce0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x505ce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x505ce4: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x505ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x505ce8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x505CE8u;
    {
        const bool branch_taken_0x505ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x505CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505CE8u;
        // 0x505cec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505ce8) {
            ctx->pc = 0x505CF8u;
            goto label_505cf8;
        }
    }
    ctx->pc = 0x505CF0u;
    // 0x505cf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x505cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_505cf4:
    // 0x505cf4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x505cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_505cf8:
    // 0x505cf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x505cf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505cfc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x505cfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505d04: 0x3e00008  jr          $ra
    ctx->pc = 0x505D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505D04u;
        // 0x505d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505D0Cu;
    // 0x505d0c: 0x0  nop
    ctx->pc = 0x505d0cu;
    // NOP
}
