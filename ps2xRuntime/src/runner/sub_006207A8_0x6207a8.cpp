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

// Function: sub_006207A8
// Address: 0x6207a8 - 0x620828
void sub_006207A8_0x6207a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006207A8_0x6207a8");
#endif

    switch (ctx->pc) {
        case 0x6207e0u: goto label_6207e0;
        case 0x6207ecu: goto label_6207ec;
        default: break;
    }

    ctx->pc = 0x6207a8u;

    // 0x6207a8: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x6207a8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x6207ac: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6207acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6207b0: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x6207b0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x6207b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6207b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6207b8: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x6207B8u;
    {
        const bool branch_taken_0x6207b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6207BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207B8u;
        // 0x6207bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6207b8) {
            ctx->pc = 0x62081Cu;
            goto label_62081c;
        }
    }
    ctx->pc = 0x6207C0u;
    // 0x6207c0: 0x91220008  lbu         $v0, 0x8($t1)
    ctx->pc = 0x6207c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6207c4: 0x14460009  bne         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6207C4u;
    {
        const bool branch_taken_0x6207c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x6207C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207C4u;
        // 0x6207c8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6207c4) {
            ctx->pc = 0x6207ECu;
            goto label_6207ec;
        }
    }
    ctx->pc = 0x6207CCu;
    // 0x6207cc: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x6207CCu;
    {
        const bool branch_taken_0x6207cc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6207D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207CCu;
        // 0x6207d0: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6207cc) {
            ctx->pc = 0x6207E0u;
            goto label_6207e0;
        }
    }
    ctx->pc = 0x6207D4u;
    // 0x6207d4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6207D4u;
    {
        const bool branch_taken_0x6207d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6207D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207D4u;
        // 0x6207d8: 0x8d280000  lw          $t0, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6207d4) {
            ctx->pc = 0x62081Cu;
            goto label_62081c;
        }
    }
    ctx->pc = 0x6207DCu;
    // 0x6207dc: 0x0  nop
    ctx->pc = 0x6207dcu;
    // NOP
label_6207e0:
    // 0x6207e0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6207e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6207e4: 0x23e03  sra         $a3, $v0, 24
    ctx->pc = 0x6207e4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6207e8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x6207e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6207ec:
    // 0x6207ec: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x6207ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6207f0: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x6207f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6207f4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6207F4u;
    {
        const bool branch_taken_0x6207f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6207F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6207F4u;
        // 0x6207f8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6207f4) {
            ctx->pc = 0x62081Cu;
            goto label_62081c;
        }
    }
    ctx->pc = 0x6207FCu;
    // 0x6207fc: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x6207fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x620800: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x620800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x620804: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x620804u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x620808: 0x5466fff8  bnel        $v1, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x620808u;
    {
        const bool branch_taken_0x620808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x620808) {
            ctx->pc = 0x62080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620808u;
            // 0x62080c: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6207ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6207ec;
        }
    }
    ctx->pc = 0x620810u;
    // 0x620810: 0x54e0fff3  bnel        $a3, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x620810u;
    {
        const bool branch_taken_0x620810 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x620810) {
            ctx->pc = 0x620814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x620810u;
            // 0x620814: 0x24e2ffff  addiu       $v0, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6207E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6207e0;
        }
    }
    ctx->pc = 0x620818u;
    // 0x620818: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x620818u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_62081c:
    // 0x62081c: 0x3e00008  jr          $ra
    ctx->pc = 0x62081Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x620820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62081Cu;
        // 0x620820: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62081Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x620824u;
    // 0x620824: 0x0  nop
    ctx->pc = 0x620824u;
    // NOP
}
