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

// Function: FUN_005a1ce0
// Address: 0x5a1ce0 - 0x5a1d60
void FUN_005a1ce0_0x5a1ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1ce0_0x5a1ce0");
#endif

    switch (ctx->pc) {
        case 0x5a1d04u: goto label_5a1d04;
        case 0x5a1d24u: goto label_5a1d24;
        default: break;
    }

    ctx->pc = 0x5a1ce0u;

    // 0x5a1ce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a1ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a1ce4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a1ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a1ce8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a1ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a1cec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a1cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1cf0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a1cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a1cf4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5a1cf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a1cf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a1cfc: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A1CFCu;
    SET_GPR_U32(ctx, 31, 0x5A1D04u);
    ctx->pc = 0x5A1D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1CFCu;
    // 0x5a1d00: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A1CFCu, 0x5A1D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1D04u;
label_5a1d04:
    // 0x5a1d04: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A1D04u;
    {
        const bool branch_taken_0x5a1d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D04u;
        // 0x5a1d08: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d04) {
            ctx->pc = 0x5A1D48u;
            goto label_5a1d48;
        }
    }
    ctx->pc = 0x5A1D0Cu;
    // 0x5a1d0c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x5a1d0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a1d10: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A1D10u;
    {
        const bool branch_taken_0x5a1d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5A1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D10u;
        // 0x5a1d14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d10) {
            ctx->pc = 0x5A1D20u;
            goto label_5a1d20;
        }
    }
    ctx->pc = 0x5A1D18u;
    // 0x5a1d18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A1D18u;
    {
        const bool branch_taken_0x5a1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D18u;
        // 0x5a1d1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d18) {
            ctx->pc = 0x5A1D44u;
            goto label_5a1d44;
        }
    }
    ctx->pc = 0x5A1D20u;
label_5a1d20:
    // 0x5a1d20: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5a1d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5a1d24:
    // 0x5a1d24: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x5a1d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a1d28: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A1D28u;
    {
        const bool branch_taken_0x5a1d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D28u;
        // 0x5a1d2c: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1d28) {
            ctx->pc = 0x5A1D44u;
            goto label_5a1d44;
        }
    }
    ctx->pc = 0x5A1D30u;
    // 0x5a1d30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5a1d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5a1d34: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a1d34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a1d38: 0x5471fffa  bnel        $v1, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A1D38u;
    {
        const bool branch_taken_0x5a1d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x5a1d38) {
            ctx->pc = 0x5A1D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A1D38u;
            // 0x5a1d3c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1D24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1d24;
        }
    }
    ctx->pc = 0x5A1D40u;
    // 0x5a1d40: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a1d40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5a1d44:
    // 0x5a1d44: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5a1d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5a1d48:
    // 0x5a1d48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a1d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1d4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a1d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1d50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a1d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a1d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1d58: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1D58u;
        // 0x5a1d5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1D60u;
}
