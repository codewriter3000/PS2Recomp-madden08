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

// Function: sub_002A67D8
// Address: 0x2a67d8 - 0x2a6860
void sub_002A67D8_0x2a67d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A67D8_0x2a67d8");
#endif

    ctx->pc = 0x2a67d8u;

    // 0x2a67d8: 0x8f82ff68  lw          $v0, -0x98($gp)
    ctx->pc = 0x2a67d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967144)));
    // 0x2a67dc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2a67dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2a67e0: 0x8f85ff58  lw          $a1, -0xA8($gp)
    ctx->pc = 0x2a67e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a67e4: 0x28a20009  slti        $v0, $a1, 0x9
    ctx->pc = 0x2a67e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a67e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A67E8u;
    {
        const bool branch_taken_0x2a67e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67E8u;
        // 0x2a67ec: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a67e8) {
            ctx->pc = 0x2A6800u;
            goto label_2a6800;
        }
    }
    ctx->pc = 0x2A67F0u;
    // 0x2a67f0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a67f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a67f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a67f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A67F8u;
    {
        const bool branch_taken_0x2a67f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A67F8u;
        // 0x2a67fc: 0x2442e6a0  addiu       $v0, $v0, -0x1960 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a67f8) {
            ctx->pc = 0x2A6830u;
            goto label_2a6830;
        }
    }
    ctx->pc = 0x2A6800u;
label_2a6800:
    // 0x2a6800: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a6800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a6804: 0x54a20005  bnel        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6804u;
    {
        const bool branch_taken_0x2a6804 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a6804) {
            ctx->pc = 0x2A6808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A6804u;
            // 0x2a6808: 0x24a2fff4  addiu       $v0, $a1, -0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A681Cu;
            goto label_2a681c;
        }
    }
    ctx->pc = 0x2A680Cu;
    // 0x2a680c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a680cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a6810: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a6810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a6814: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6814u;
    {
        const bool branch_taken_0x2a6814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6814u;
        // 0x2a6818: 0x2442e6c0  addiu       $v0, $v0, -0x1940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6814) {
            ctx->pc = 0x2A6830u;
            goto label_2a6830;
        }
    }
    ctx->pc = 0x2A681Cu;
label_2a681c:
    // 0x2a681c: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x2a681cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2a6820: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A6820u;
    {
        const bool branch_taken_0x2a6820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6820u;
        // 0x2a6824: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6820) {
            ctx->pc = 0x2A6854u;
            goto label_2a6854;
        }
    }
    ctx->pc = 0x2A6828u;
    // 0x2a6828: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a6828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a682c: 0x2442e6e0  addiu       $v0, $v0, -0x1920
    ctx->pc = 0x2a682cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960864));
label_2a6830:
    // 0x2a6830: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x2a6830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a6834: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a6834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a6838: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2a6838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a683c: 0x14c40005  bne         $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A683Cu;
    {
        const bool branch_taken_0x2a683c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A683Cu;
        // 0x2a6840: 0x8f82ff64  lw          $v0, -0x9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a683c) {
            ctx->pc = 0x2A6854u;
            goto label_2a6854;
        }
    }
    ctx->pc = 0x2A6844u;
    // 0x2a6844: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2a6844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2a6848: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2a6848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a684c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2a684cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2a6850: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x2a6850u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_2a6854:
    // 0x2a6854: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6854u;
        // 0x2a6858: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A685Cu;
    // 0x2a685c: 0x0  nop
    ctx->pc = 0x2a685cu;
    // NOP
}
