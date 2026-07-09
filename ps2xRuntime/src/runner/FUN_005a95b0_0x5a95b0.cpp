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

// Function: FUN_005a95b0
// Address: 0x5a95b0 - 0x5a9658
void FUN_005a95b0_0x5a95b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a95b0_0x5a95b0");
#endif

    ctx->pc = 0x5a95b0u;

    // 0x5a95b0: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x5a95b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a95b4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a95b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a95b8: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x5a95b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a95bc: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x5a95bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a95c0: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5a95c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a95c4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A95C4u;
    {
        const bool branch_taken_0x5a95c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A95C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A95C4u;
        // 0x5a95c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a95c4) {
            ctx->pc = 0x5A9650u;
            goto label_5a9650;
        }
    }
    ctx->pc = 0x5A95CCu;
    // 0x5a95cc: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5a95ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a95d0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A95D0u;
    {
        const bool branch_taken_0x5a95d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A95D0u;
        // 0x5a95d4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a95d0) {
            ctx->pc = 0x5A9650u;
            goto label_5a9650;
        }
    }
    ctx->pc = 0x5A95D8u;
    // 0x5a95d8: 0x240417f4  addiu       $a0, $zero, 0x17F4
    ctx->pc = 0x5a95d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a95dc: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a95dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a95e0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x5a95e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a95e4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x5a95e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a95e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a95e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a95ec: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a95ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a95f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5a95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a95f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a95f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a95f8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a95f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a95fc: 0x8c825fd4  lw          $v0, 0x5FD4($a0)
    ctx->pc = 0x5a95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24532)));
    // 0x5a9600: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a9600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a9604: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A9604u;
    {
        const bool branch_taken_0x5a9604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9604u;
        // 0x5a9608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9604) {
            ctx->pc = 0x5A9614u;
            goto label_5a9614;
        }
    }
    ctx->pc = 0x5A960Cu;
    // 0x5a960c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A960Cu;
    {
        const bool branch_taken_0x5a960c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A960Cu;
        // 0x5a9610: 0x240400fd  addiu       $a0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a960c) {
            ctx->pc = 0x5A9650u;
            goto label_5a9650;
        }
    }
    ctx->pc = 0x5A9614u;
label_5a9614:
    // 0x5a9614: 0x15220008  bne         $t1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A9614u;
    {
        const bool branch_taken_0x5a9614 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9614u;
        // 0x5a9618: 0x24030034  addiu       $v1, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9614) {
            ctx->pc = 0x5A9638u;
            goto label_5a9638;
        }
    }
    ctx->pc = 0x5A961Cu;
    // 0x5a961c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a961cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a9620: 0xe32018  mult        $a0, $a3, $v1
    ctx->pc = 0x5a9620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9624: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5a9624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5a9628: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x5a9628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a962c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a962cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a9630: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A9630u;
    {
        const bool branch_taken_0x5a9630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9630u;
        // 0x5a9634: 0x90440084  lbu         $a0, 0x84($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9630) {
            ctx->pc = 0x5A9650u;
            goto label_5a9650;
        }
    }
    ctx->pc = 0x5A9638u;
label_5a9638:
    // 0x5a9638: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a9638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a963c: 0x1632018  mult        $a0, $t3, $v1
    ctx->pc = 0x5a963cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9640: 0x2442d288  addiu       $v0, $v0, -0x2D78
    ctx->pc = 0x5a9640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955656));
    // 0x5a9644: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x5a9644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a9648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a9648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a964c: 0x90440089  lbu         $a0, 0x89($v0)
    ctx->pc = 0x5a964cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 137)));
label_5a9650:
    // 0x5a9650: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9650u;
        // 0x5a9654: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9658u;
}
