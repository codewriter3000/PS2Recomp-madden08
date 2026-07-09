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

// Function: FUN_004e5ed8
// Address: 0x4e5ed8 - 0x4e5f68
void FUN_004e5ed8_0x4e5ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5ed8_0x4e5ed8");
#endif

    ctx->pc = 0x4e5ed8u;

    // 0x4e5ed8: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4e5ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4e5edc: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x4e5edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4e5ee0: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x4e5ee0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e5ee4: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E5EE4u;
    {
        const bool branch_taken_0x4e5ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5EE4u;
        // 0x4e5ee8: 0x28a2001f  slti        $v0, $a1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5ee4) {
            ctx->pc = 0x4E5F3Cu;
            goto label_4e5f3c;
        }
    }
    ctx->pc = 0x4E5EECu;
    // 0x4e5eec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E5EECu;
    {
        const bool branch_taken_0x4e5eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5EECu;
        // 0x4e5ef0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5eec) {
            ctx->pc = 0x4E5F0Cu;
            goto label_4e5f0c;
        }
    }
    ctx->pc = 0x4E5EF4u;
    // 0x4e5ef4: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5EF4u;
    {
        const bool branch_taken_0x4e5ef4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5EF4u;
        // 0x4e5ef8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5ef4) {
            ctx->pc = 0x4E5F3Cu;
            goto label_4e5f3c;
        }
    }
    ctx->pc = 0x4E5EFCu;
    // 0x4e5efc: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E5EFCu;
    {
        const bool branch_taken_0x4e5efc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5EFCu;
        // 0x4e5f00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5efc) {
            ctx->pc = 0x4E5F4Cu;
            goto label_4e5f4c;
        }
    }
    ctx->pc = 0x4E5F04u;
    // 0x4e5f04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4E5F04u;
    {
        const bool branch_taken_0x4e5f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F04u;
        // 0x4e5f08: 0x90820225  lbu         $v0, 0x225($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f04) {
            ctx->pc = 0x4E5F44u;
            goto label_4e5f44;
        }
    }
    ctx->pc = 0x4E5F0Cu;
label_4e5f0c:
    // 0x4e5f0c: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x4e5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4e5f10: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5F10u;
    {
        const bool branch_taken_0x4e5f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F10u;
        // 0x4e5f14: 0x28a2003d  slti        $v0, $a1, 0x3D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)61) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f10) {
            ctx->pc = 0x4E5F3Cu;
            goto label_4e5f3c;
        }
    }
    ctx->pc = 0x4E5F18u;
    // 0x4e5f18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5F18u;
    {
        const bool branch_taken_0x4e5f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F18u;
        // 0x4e5f1c: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f18) {
            ctx->pc = 0x4E5F30u;
            goto label_4e5f30;
        }
    }
    ctx->pc = 0x4E5F20u;
    // 0x4e5f20: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E5F20u;
    {
        const bool branch_taken_0x4e5f20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F20u;
        // 0x4e5f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f20) {
            ctx->pc = 0x4E5F4Cu;
            goto label_4e5f4c;
        }
    }
    ctx->pc = 0x4E5F28u;
    // 0x4e5f28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5F28u;
    {
        const bool branch_taken_0x4e5f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F28u;
        // 0x4e5f2c: 0x90820225  lbu         $v0, 0x225($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f28) {
            ctx->pc = 0x4E5F44u;
            goto label_4e5f44;
        }
    }
    ctx->pc = 0x4E5F30u;
label_4e5f30:
    // 0x4e5f30: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x4e5f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x4e5f34: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5F34u;
    {
        const bool branch_taken_0x4e5f34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e5f34) {
            ctx->pc = 0x4E5F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E5F34u;
            // 0x4e5f38: 0x90820225  lbu         $v0, 0x225($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E5F44u;
            goto label_4e5f44;
        }
    }
    ctx->pc = 0x4E5F3Cu;
label_4e5f3c:
    // 0x4e5f3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E5F3Cu;
    {
        const bool branch_taken_0x4e5f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5F3Cu;
        // 0x4e5f40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5f3c) {
            ctx->pc = 0x4E5F4Cu;
            goto label_4e5f4c;
        }
    }
    ctx->pc = 0x4E5F44u;
label_4e5f44:
    // 0x4e5f44: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4e5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4e5f48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4e5f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4e5f4c:
    // 0x4e5f4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E5F4Cu;
    {
        const bool branch_taken_0x4e5f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e5f4c) {
            ctx->pc = 0x4E5F60u;
            goto label_4e5f60;
        }
    }
    ctx->pc = 0x4E5F54u;
    // 0x4e5f54: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x4e5f54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4e5f58: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x4e5f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x4e5f5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4e5f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4e5f60:
    // 0x4e5f60: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5F68u;
}
