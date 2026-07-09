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

// Function: FUN_007322a0
// Address: 0x7322a0 - 0x732338
void FUN_007322a0_0x7322a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007322a0_0x7322a0");
#endif

    ctx->pc = 0x7322a0u;

    // 0x7322a0: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x7322a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7322a4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7322A4u;
    {
        const bool branch_taken_0x7322a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322A4u;
        // 0x7322a8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322a4) {
            ctx->pc = 0x732320u;
            goto label_732320;
        }
    }
    ctx->pc = 0x7322ACu;
    // 0x7322ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7322acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7322b0: 0x24429cd0  addiu       $v0, $v0, -0x6330
    ctx->pc = 0x7322b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941904));
    // 0x7322b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7322b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7322b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7322b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7322bc: 0x800008  jr          $a0
    ctx->pc = 0x7322BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7322C4u: goto label_7322c4;
            case 0x7322CCu: goto label_7322cc;
            case 0x7322D4u: goto label_7322d4;
            case 0x7322DCu: goto label_7322dc;
            case 0x732310u: goto label_732310;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7322BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7322C4u;
label_7322c4:
    // 0x7322c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7322C4u;
    {
        const bool branch_taken_0x7322c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322C4u;
        // 0x7322c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322c4) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x7322CCu;
label_7322cc:
    // 0x7322cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7322CCu;
    {
        const bool branch_taken_0x7322cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322CCu;
        // 0x7322d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322cc) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x7322D4u;
label_7322d4:
    // 0x7322d4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7322D4u;
    {
        const bool branch_taken_0x7322d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322D4u;
        // 0x7322d8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322d4) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x7322DCu;
label_7322dc:
    // 0x7322dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7322dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7322e0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7322E0u;
    {
        const bool branch_taken_0x7322e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7322E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322E0u;
        // 0x7322e4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322e0) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x7322E8u;
    // 0x7322e8: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7322E8u;
    {
        const bool branch_taken_0x7322e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322E8u;
        // 0x7322ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322e8) {
            ctx->pc = 0x732300u;
            goto label_732300;
        }
    }
    ctx->pc = 0x7322F0u;
    // 0x7322f0: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7322F0u;
    {
        const bool branch_taken_0x7322f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7322F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322F0u;
        // 0x7322f4: 0x8f82cd10  lw          $v0, -0x32F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322f0) {
            ctx->pc = 0x732308u;
            goto label_732308;
        }
    }
    ctx->pc = 0x7322F8u;
    // 0x7322f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7322F8u;
    {
        const bool branch_taken_0x7322f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7322FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7322F8u;
        // 0x7322fc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7322f8) {
            ctx->pc = 0x732330u;
            goto label_732330;
        }
    }
    ctx->pc = 0x732300u;
label_732300:
    // 0x732300: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x732300u;
    {
        const bool branch_taken_0x732300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732300u;
        // 0x732304: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732300) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x732308u;
label_732308:
    // 0x732308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x732308u;
    {
        const bool branch_taken_0x732308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732308u;
        // 0x73230c: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732308) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x732310u;
label_732310:
    // 0x732310: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x732310u;
    {
        const bool branch_taken_0x732310 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x732314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732310u;
        // 0x732314: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732310) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x732318u;
    // 0x732318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x732318u;
    {
        const bool branch_taken_0x732318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732318u;
        // 0x73231c: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732318) {
            ctx->pc = 0x732324u;
            goto label_732324;
        }
    }
    ctx->pc = 0x732320u;
label_732320:
    // 0x732320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x732320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_732324:
    // 0x732324: 0xaf82cd10  sw          $v0, -0x32F0($gp)
    ctx->pc = 0x732324u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954256), GPR_U32(ctx, 2));
    // 0x732328: 0x8f82cd10  lw          $v0, -0x32F0($gp)
    ctx->pc = 0x732328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954256)));
    // 0x73232c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x73232cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_732330:
    // 0x732330: 0x3e00008  jr          $ra
    ctx->pc = 0x732330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x732334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732330u;
        // 0x732334: 0xaf82cd10  sw          $v0, -0x32F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732338u;
}
