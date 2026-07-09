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

// Function: sub_002B8D08
// Address: 0x2b8d08 - 0x2b8d78
void sub_002B8D08_0x2b8d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8D08_0x2b8d08");
#endif

    switch (ctx->pc) {
        case 0x2b8d40u: goto label_2b8d40;
        case 0x2b8d48u: goto label_2b8d48;
        case 0x2b8d5cu: goto label_2b8d5c;
        default: break;
    }

    ctx->pc = 0x2b8d08u;

    // 0x2b8d08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8d0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b8d10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b8d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b8d14: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b8d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b8d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8d1c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B8D1Cu;
    {
        const bool branch_taken_0x2b8d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D1Cu;
        // 0x2b8d20: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d1c) {
            ctx->pc = 0x2B8D50u;
            goto label_2b8d50;
        }
    }
    ctx->pc = 0x2B8D24u;
    // 0x2b8d24: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b8d28: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b8d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b8d2c: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2B8D2Cu;
    {
        const bool branch_taken_0x2b8d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D2Cu;
        // 0x2b8d30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d2c) {
            ctx->pc = 0x2B8D64u;
            goto label_2b8d64;
        }
    }
    ctx->pc = 0x2B8D34u;
    // 0x2b8d34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b8d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8d38: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x2B8D38u;
    SET_GPR_U32(ctx, 31, 0x2B8D40u);
    ctx->pc = 0x2B8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D38u;
    // 0x2b8d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x2B8D38u, 0x2B8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D40u;
label_2b8d40:
    // 0x2b8d40: 0xc1c071a  jal         func_701C68
    ctx->pc = 0x2B8D40u;
    SET_GPR_U32(ctx, 31, 0x2B8D48u);
    ctx->pc = 0x701C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C68u, 0x2B8D40u, 0x2B8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D48u;
label_2b8d48:
    // 0x2b8d48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8D48u;
    {
        const bool branch_taken_0x2b8d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D48u;
        // 0x2b8d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8d48) {
            ctx->pc = 0x2B8D64u;
            goto label_2b8d64;
        }
    }
    ctx->pc = 0x2B8D50u;
label_2b8d50:
    // 0x2b8d50: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b8d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b8d54: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x2B8D54u;
    SET_GPR_U32(ctx, 31, 0x2B8D5Cu);
    ctx->pc = 0x2B8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8D54u;
    // 0x2b8d58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x2B8D54u, 0x2B8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8D5Cu;
label_2b8d5c:
    // 0x2b8d5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2b8d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2b8d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8d64:
    // 0x2b8d64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b8d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8d68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8D6Cu;
        // 0x2b8d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8D74u;
    // 0x2b8d74: 0x0  nop
    ctx->pc = 0x2b8d74u;
    // NOP
}
