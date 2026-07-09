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

// Function: FUN_00211d28
// Address: 0x211d28 - 0x211db0
void FUN_00211d28_0x211d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00211d28_0x211d28");
#endif

    switch (ctx->pc) {
        case 0x211d54u: goto label_211d54;
        case 0x211d78u: goto label_211d78;
        default: break;
    }

    ctx->pc = 0x211d28u;

    // 0x211d28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x211d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x211d2c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211d30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x211d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x211d34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x211d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x211d38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x211d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x211d40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x211d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211d48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d4c: 0xc194700  jal         func_651C00
    ctx->pc = 0x211D4Cu;
    SET_GPR_U32(ctx, 31, 0x211D54u);
    ctx->pc = 0x211D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D4Cu;
    // 0x211d50: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211D4Cu, 0x211D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D54u;
label_211d54:
    // 0x211d54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x211d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x211d58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x211d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d5c: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x211d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x211d60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x211d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d64: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x211d64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x211d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211D70u;
    SET_GPR_U32(ctx, 31, 0x211D78u);
    ctx->pc = 0x211D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D70u;
    // 0x211d74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211D70u, 0x211D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D78u;
label_211d78:
    // 0x211d78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x211d78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d7c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x211d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211d80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211D80u;
    {
        const bool branch_taken_0x211d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D80u;
        // 0x211d84: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d80) {
            ctx->pc = 0x211D90u;
            goto label_211d90;
        }
    }
    ctx->pc = 0x211D88u;
    // 0x211d88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211D88u;
    {
        const bool branch_taken_0x211d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D88u;
        // 0x211d8c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d88) {
            ctx->pc = 0x211D94u;
            goto label_211d94;
        }
    }
    ctx->pc = 0x211D90u;
label_211d90:
    // 0x211d90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211d90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211d94:
    // 0x211d94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x211d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211d98: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x211d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x211d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211da0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211da8: 0x3e00008  jr          $ra
    ctx->pc = 0x211DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DA8u;
        // 0x211dac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211DB0u;
}
