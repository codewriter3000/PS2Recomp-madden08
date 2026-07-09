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

// Function: FUN_005a9510
// Address: 0x5a9510 - 0x5a95b0
void FUN_005a9510_0x5a9510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9510_0x5a9510");
#endif

    ctx->pc = 0x5a9510u;

    // 0x5a9510: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a9510u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9514: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x5a9514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9518: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x5a9518u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a951c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a951cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a9520: 0x64e03  sra         $t1, $a2, 24
    ctx->pc = 0x5a9520u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a9524: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5a9524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9528: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x5a9528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a952c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5a952cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a9530: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5A9530u;
    {
        const bool branch_taken_0x5a9530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9530u;
        // 0x5a9534: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9530) {
            ctx->pc = 0x5A956Cu;
            goto label_5a956c;
        }
    }
    ctx->pc = 0x5A9538u;
    // 0x5a9538: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x5a9538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a953c: 0x24050168  addiu       $a1, $zero, 0x168
    ctx->pc = 0x5a953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5a9540: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x5a9540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9544: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x5a9544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a9548: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x5a9548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a954c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a954cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a9550: 0x1231818  mult        $v1, $t1, $v1
    ctx->pc = 0x5a9550u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a9554: 0x2442d34c  addiu       $v0, $v0, -0x2CB4
    ctx->pc = 0x5a9554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955852));
    // 0x5a9558: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a9558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a955c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5a955cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a9560: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5a9560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a9564: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A9564u;
    {
        const bool branch_taken_0x5a9564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9564u;
        // 0x5a9568: 0x8c630030  lw          $v1, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9564) {
            ctx->pc = 0x5A95A8u;
            goto label_5a95a8;
        }
    }
    ctx->pc = 0x5A956Cu;
label_5a956c:
    // 0x5a956c: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x5a956cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a9570: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A9570u;
    {
        const bool branch_taken_0x5a9570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A9574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9570u;
        // 0x5a9574: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9570) {
            ctx->pc = 0x5A95A8u;
            goto label_5a95a8;
        }
    }
    ctx->pc = 0x5A9578u;
    // 0x5a9578: 0x240517f4  addiu       $a1, $zero, 0x17F4
    ctx->pc = 0x5a9578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a957c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a957cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9580: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x5a9580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a9584: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5a9584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9588: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x5a9588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
    // 0x5a958c: 0x3463bf7c  ori         $v1, $v1, 0xBF7C
    ctx->pc = 0x5a958cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49020);
    // 0x5a9590: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9594: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9594u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9598: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a9598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a959c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a959cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a95a0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x5a95a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a95a4: 0x8ca35fc8  lw          $v1, 0x5FC8($a1)
    ctx->pc = 0x5a95a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24520)));
label_5a95a8:
    // 0x5a95a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A95A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A95ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A95A8u;
        // 0x5a95ac: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A95A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A95B0u;
}
