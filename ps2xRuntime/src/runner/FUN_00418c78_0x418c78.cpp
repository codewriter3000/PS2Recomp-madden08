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

// Function: FUN_00418c78
// Address: 0x418c78 - 0x418d40
void FUN_00418c78_0x418c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418c78_0x418c78");
#endif

    switch (ctx->pc) {
        case 0x418d00u: goto label_418d00;
        case 0x418d0cu: goto label_418d0c;
        case 0x418d30u: goto label_418d30;
        default: break;
    }

    ctx->pc = 0x418c78u;

    // 0x418c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x418c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x418c7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x418c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x418c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x418c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x418c84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x418c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418c88: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x418c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x418c8c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x418c8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x418c90: 0x28830019  slti        $v1, $a0, 0x19
    ctx->pc = 0x418c90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x418c94: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x418C94u;
    {
        const bool branch_taken_0x418c94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x418C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C94u;
        // 0x418c98: 0x28820017  slti        $v0, $a0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c94) {
            ctx->pc = 0x418CD0u;
            goto label_418cd0;
        }
    }
    ctx->pc = 0x418C9Cu;
    // 0x418c9c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x418C9Cu;
    {
        const bool branch_taken_0x418c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418C9Cu;
        // 0x418ca0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418c9c) {
            ctx->pc = 0x418D30u;
            goto label_418d30;
        }
    }
    ctx->pc = 0x418CA4u;
    // 0x418ca4: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x418CA4u;
    {
        const bool branch_taken_0x418ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x418CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418CA4u;
        // 0x418ca8: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418ca4) {
            ctx->pc = 0x418D30u;
            goto label_418d30;
        }
    }
    ctx->pc = 0x418CACu;
    // 0x418cac: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x418CACu;
    {
        const bool branch_taken_0x418cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x418cac) {
            ctx->pc = 0x418CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x418CACu;
            // 0x418cb0: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x418CF4u;
            goto label_418cf4;
        }
    }
    ctx->pc = 0x418CB4u;
    // 0x418cb4: 0x2882000d  slti        $v0, $a0, 0xD
    ctx->pc = 0x418cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x418cb8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x418CB8u;
    {
        const bool branch_taken_0x418cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418CB8u;
        // 0x418cbc: 0x2882000b  slti        $v0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418cb8) {
            ctx->pc = 0x418CF0u;
            goto label_418cf0;
        }
    }
    ctx->pc = 0x418CC0u;
    // 0x418cc0: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x418CC0u;
    {
        const bool branch_taken_0x418cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x418cc0) {
            ctx->pc = 0x418CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x418CC0u;
            // 0x418cc4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x418CF4u;
            goto label_418cf4;
        }
    }
    ctx->pc = 0x418CC8u;
    // 0x418cc8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x418CC8u;
    {
        const bool branch_taken_0x418cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418CC8u;
        // 0x418ccc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418cc8) {
            ctx->pc = 0x418D34u;
            goto label_418d34;
        }
    }
    ctx->pc = 0x418CD0u;
label_418cd0:
    // 0x418cd0: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x418cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x418cd4: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x418CD4u;
    {
        const bool branch_taken_0x418cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x418CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418CD4u;
        // 0x418cd8: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418cd4) {
            ctx->pc = 0x418D30u;
            goto label_418d30;
        }
    }
    ctx->pc = 0x418CDCu;
    // 0x418cdc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x418CDCu;
    {
        const bool branch_taken_0x418cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x418CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418CDCu;
        // 0x418ce0: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418cdc) {
            ctx->pc = 0x418CE8u;
            goto label_418ce8;
        }
    }
    ctx->pc = 0x418CE4u;
    // 0x418ce4: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x418ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_418ce8:
    // 0x418ce8: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x418CE8u;
    {
        const bool branch_taken_0x418ce8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x418ce8) {
            ctx->pc = 0x418CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x418CE8u;
            // 0x418cec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x418D34u;
            goto label_418d34;
        }
    }
    ctx->pc = 0x418CF0u;
label_418cf0:
    // 0x418cf0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x418cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_418cf4:
    // 0x418cf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x418cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418cf8: 0xc12e0ba  jal         func_4B82E8
    ctx->pc = 0x418CF8u;
    SET_GPR_U32(ctx, 31, 0x418D00u);
    ctx->pc = 0x418CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418CF8u;
    // 0x418cfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B82E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B82E8u, 0x418CF8u, 0x418D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D00u;
label_418d00:
    // 0x418d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x418d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418d04: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x418D04u;
    SET_GPR_U32(ctx, 31, 0x418D0Cu);
    ctx->pc = 0x418D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418D04u;
    // 0x418d08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x418D04u, 0x418D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D0Cu;
label_418d0c:
    // 0x418d0c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x418d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x418d10: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x418d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x418d14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x418d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x418d18: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x418d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418d1c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x418d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x418d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x418d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x418d24: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x418d24u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x418d28: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x418D28u;
    SET_GPR_U32(ctx, 31, 0x418D30u);
    ctx->pc = 0x418D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418D28u;
    // 0x418d2c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x418D28u, 0x418D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418D30u;
label_418d30:
    // 0x418d30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x418d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_418d34:
    // 0x418d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x418d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x418d38: 0x3e00008  jr          $ra
    ctx->pc = 0x418D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418D38u;
        // 0x418d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x418D40u;
}
