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

// Function: FUN_007f6ef0
// Address: 0x7f6ef0 - 0x7f6f98
void FUN_007f6ef0_0x7f6ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6ef0_0x7f6ef0");
#endif

    switch (ctx->pc) {
        case 0x7f6f04u: goto label_7f6f04;
        case 0x7f6f88u: goto label_7f6f88;
        default: break;
    }

    ctx->pc = 0x7f6ef0u;

    // 0x7f6ef0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6ef4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6efc: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F6EFCu;
    SET_GPR_U32(ctx, 31, 0x7F6F04u);
    ctx->pc = 0x7F6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6EFCu;
    // 0x7f6f00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F6EFCu, 0x7F6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6F04u;
label_7f6f04:
    // 0x7f6f04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f6f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6f08: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7f6f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f6f0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f6f10: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7f6f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6f14: 0xa0820009  sb          $v0, 0x9($a0)
    ctx->pc = 0x7f6f14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6f18: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7f6f18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7f6f1c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7f6f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f6f20: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7F6F20u;
    {
        const bool branch_taken_0x7f6f20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F20u;
        // 0x7f6f24: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f20) {
            ctx->pc = 0x7F6F54u;
            goto label_7f6f54;
        }
    }
    ctx->pc = 0x7F6F28u;
    // 0x7f6f28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6F28u;
    {
        const bool branch_taken_0x7f6f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F28u;
        // 0x7f6f2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f28) {
            ctx->pc = 0x7F6F40u;
            goto label_7f6f40;
        }
    }
    ctx->pc = 0x7F6F30u;
    // 0x7f6f30: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F6F30u;
    {
        const bool branch_taken_0x7f6f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f6f30) {
            ctx->pc = 0x7F6F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6F30u;
            // 0x7f6f34: 0xa085000a  sb          $a1, 0xA($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6F5Cu;
            goto label_7f6f5c;
        }
    }
    ctx->pc = 0x7F6F38u;
    // 0x7f6f38: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F6F38u;
    {
        const bool branch_taken_0x7f6f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F38u;
        // 0x7f6f3c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f38) {
            ctx->pc = 0x7F6F60u;
            goto label_7f6f60;
        }
    }
    ctx->pc = 0x7F6F40u;
label_7f6f40:
    // 0x7f6f40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f6f44: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6F44u;
    {
        const bool branch_taken_0x7f6f44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F44u;
        // 0x7f6f48: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f44) {
            ctx->pc = 0x7F6F58u;
            goto label_7f6f58;
        }
    }
    ctx->pc = 0x7F6F4Cu;
    // 0x7f6f4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6F4Cu;
    {
        const bool branch_taken_0x7f6f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F4Cu;
        // 0x7f6f50: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f4c) {
            ctx->pc = 0x7F6F60u;
            goto label_7f6f60;
        }
    }
    ctx->pc = 0x7F6F54u;
label_7f6f54:
    // 0x7f6f54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f6f58:
    // 0x7f6f58: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x7f6f58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
label_7f6f5c:
    // 0x7f6f5c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7f6f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7f6f60:
    // 0x7f6f60: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6F60u;
    {
        const bool branch_taken_0x7f6f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F60u;
        // 0x7f6f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f60) {
            ctx->pc = 0x7F6F78u;
            goto label_7f6f78;
        }
    }
    ctx->pc = 0x7F6F68u;
    // 0x7f6f68: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6F68u;
    {
        const bool branch_taken_0x7f6f68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F68u;
        // 0x7f6f6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6f68) {
            ctx->pc = 0x7F6F7Cu;
            goto label_7f6f7c;
        }
    }
    ctx->pc = 0x7F6F70u;
    // 0x7f6f70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F6F70u;
    {
        const bool branch_taken_0x7f6f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6f70) {
            ctx->pc = 0x7F6F80u;
            goto label_7f6f80;
        }
    }
    ctx->pc = 0x7F6F78u;
label_7f6f78:
    // 0x7f6f78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f6f7c:
    // 0x7f6f7c: 0xa0820008  sb          $v0, 0x8($a0)
    ctx->pc = 0x7f6f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 2));
label_7f6f80:
    // 0x7f6f80: 0xc1fda70  jal         func_7F69C0
    ctx->pc = 0x7F6F80u;
    SET_GPR_U32(ctx, 31, 0x7F6F88u);
    ctx->pc = 0x7F69C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F69C0u, 0x7F6F80u, 0x7F6F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6F88u;
label_7f6f88:
    // 0x7f6f88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6f90: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6F90u;
        // 0x7f6f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6F98u;
}
