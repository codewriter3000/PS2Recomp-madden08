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

// Function: FUN_00694cf0
// Address: 0x694cf0 - 0x694d60
void FUN_00694cf0_0x694cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00694cf0_0x694cf0");
#endif

    switch (ctx->pc) {
        case 0x694d04u: goto label_694d04;
        default: break;
    }

    ctx->pc = 0x694cf0u;

    // 0x694cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x694cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x694cf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x694cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x694cf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x694cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x694cfc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x694CFCu;
    SET_GPR_U32(ctx, 31, 0x694D04u);
    ctx->pc = 0x694D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694CFCu;
    // 0x694d00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x694CFCu, 0x694D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694D04u;
label_694d04:
    // 0x694d04: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x694D04u;
    {
        const bool branch_taken_0x694d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D04u;
        // 0x694d08: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d04) {
            ctx->pc = 0x694D38u;
            goto label_694d38;
        }
    }
    ctx->pc = 0x694D0Cu;
    // 0x694d0c: 0x90623120  lbu         $v0, 0x3120($v1)
    ctx->pc = 0x694d0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12576)));
    // 0x694d10: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x694D10u;
    {
        const bool branch_taken_0x694d10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x694D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D10u;
        // 0x694d14: 0x24643120  addiu       $a0, $v1, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d10) {
            ctx->pc = 0x694D20u;
            goto label_694d20;
        }
    }
    ctx->pc = 0x694D18u;
    // 0x694d18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x694D18u;
    {
        const bool branch_taken_0x694d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D18u;
        // 0x694d1c: 0x8083000a  lb          $v1, 0xA($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d18) {
            ctx->pc = 0x694D24u;
            goto label_694d24;
        }
    }
    ctx->pc = 0x694D20u;
label_694d20:
    // 0x694d20: 0x8083000b  lb          $v1, 0xB($a0)
    ctx->pc = 0x694d20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
label_694d24:
    // 0x694d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x694d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694d28: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x694d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x694d2c: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x694d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x694d30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x694D30u;
    {
        const bool branch_taken_0x694d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D30u;
        // 0x694d34: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d30) {
            ctx->pc = 0x694D50u;
            goto label_694d50;
        }
    }
    ctx->pc = 0x694D38u;
label_694d38:
    // 0x694d38: 0x90623120  lbu         $v0, 0x3120($v1)
    ctx->pc = 0x694d38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12576)));
    // 0x694d3c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x694D3Cu;
    {
        const bool branch_taken_0x694d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x694D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D3Cu;
        // 0x694d40: 0x24643120  addiu       $a0, $v1, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d3c) {
            ctx->pc = 0x694D4Cu;
            goto label_694d4c;
        }
    }
    ctx->pc = 0x694D44u;
    // 0x694d44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x694D44u;
    {
        const bool branch_taken_0x694d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D44u;
        // 0x694d48: 0x9082000b  lbu         $v0, 0xB($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694d44) {
            ctx->pc = 0x694D50u;
            goto label_694d50;
        }
    }
    ctx->pc = 0x694D4Cu;
label_694d4c:
    // 0x694d4c: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x694d4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
label_694d50:
    // 0x694d50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x694d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x694d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x694d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694d58: 0x3e00008  jr          $ra
    ctx->pc = 0x694D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694D58u;
        // 0x694d5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694D60u;
}
