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

// Function: FUN_00732040
// Address: 0x732040 - 0x732110
void FUN_00732040_0x732040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00732040_0x732040");
#endif

    ctx->pc = 0x732040u;

    // 0x732040: 0x2c820026  sltiu       $v0, $a0, 0x26
    ctx->pc = 0x732040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
    // 0x732044: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x732044u;
    {
        const bool branch_taken_0x732044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x732048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732044u;
        // 0x732048: 0xaf80cd00  sw          $zero, -0x3300($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732044) {
            ctx->pc = 0x7320F8u;
            goto label_7320f8;
        }
    }
    ctx->pc = 0x73204Cu;
    // 0x73204c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x73204cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x732050: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x732050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x732054: 0x24429b00  addiu       $v0, $v0, -0x6500
    ctx->pc = 0x732054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941440));
    // 0x732058: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x732058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73205c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x732060: 0x800008  jr          $a0
    ctx->pc = 0x732060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x732068u: goto label_732068;
            case 0x732070u: goto label_732070;
            case 0x732078u: goto label_732078;
            case 0x732080u: goto label_732080;
            case 0x732088u: goto label_732088;
            case 0x732090u: goto label_732090;
            case 0x732098u: goto label_732098;
            case 0x7320A0u: goto label_7320a0;
            case 0x7320A8u: goto label_7320a8;
            case 0x7320B0u: goto label_7320b0;
            case 0x7320B8u: goto label_7320b8;
            case 0x7320C0u: goto label_7320c0;
            case 0x7320C8u: goto label_7320c8;
            case 0x7320D0u: goto label_7320d0;
            case 0x7320D8u: goto label_7320d8;
            case 0x7320E0u: goto label_7320e0;
            case 0x7320E8u: goto label_7320e8;
            case 0x7320F0u: goto label_7320f0;
            case 0x7320F8u: goto label_7320f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732060u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x732068u;
label_732068:
    // 0x732068: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x732068u;
    {
        const bool branch_taken_0x732068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732068u;
        // 0x73206c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732068) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732070u;
label_732070:
    // 0x732070: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x732070u;
    {
        const bool branch_taken_0x732070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732070u;
        // 0x732074: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732070) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732078u;
label_732078:
    // 0x732078: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x732078u;
    {
        const bool branch_taken_0x732078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73207Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732078u;
        // 0x73207c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732078) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732080u;
label_732080:
    // 0x732080: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x732080u;
    {
        const bool branch_taken_0x732080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732080u;
        // 0x732084: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732080) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732088u;
label_732088:
    // 0x732088: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x732088u;
    {
        const bool branch_taken_0x732088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732088u;
        // 0x73208c: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732088) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732090u;
label_732090:
    // 0x732090: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x732090u;
    {
        const bool branch_taken_0x732090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x732094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732090u;
        // 0x732094: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732090) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x732098u;
label_732098:
    // 0x732098: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x732098u;
    {
        const bool branch_taken_0x732098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732098u;
        // 0x73209c: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x732098) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320A0u;
label_7320a0:
    // 0x7320a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7320A0u;
    {
        const bool branch_taken_0x7320a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320A0u;
        // 0x7320a4: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320a0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320A8u;
label_7320a8:
    // 0x7320a8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7320A8u;
    {
        const bool branch_taken_0x7320a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320A8u;
        // 0x7320ac: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320a8) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320B0u;
label_7320b0:
    // 0x7320b0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7320B0u;
    {
        const bool branch_taken_0x7320b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320B0u;
        // 0x7320b4: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320b0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320B8u;
label_7320b8:
    // 0x7320b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7320B8u;
    {
        const bool branch_taken_0x7320b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320B8u;
        // 0x7320bc: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320b8) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320C0u;
label_7320c0:
    // 0x7320c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7320C0u;
    {
        const bool branch_taken_0x7320c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320C0u;
        // 0x7320c4: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320c0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320C8u;
label_7320c8:
    // 0x7320c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7320C8u;
    {
        const bool branch_taken_0x7320c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320C8u;
        // 0x7320cc: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320c8) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320D0u;
label_7320d0:
    // 0x7320d0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7320D0u;
    {
        const bool branch_taken_0x7320d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320D0u;
        // 0x7320d4: 0x34028000  ori         $v0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320d0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320D8u;
label_7320d8:
    // 0x7320d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7320D8u;
    {
        const bool branch_taken_0x7320d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320D8u;
        // 0x7320dc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320d8) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320E0u;
label_7320e0:
    // 0x7320e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7320E0u;
    {
        const bool branch_taken_0x7320e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320E0u;
        // 0x7320e4: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320e0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320E8u;
label_7320e8:
    // 0x7320e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7320E8u;
    {
        const bool branch_taken_0x7320e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320E8u;
        // 0x7320ec: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320e8) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320F0u;
label_7320f0:
    // 0x7320f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7320F0u;
    {
        const bool branch_taken_0x7320f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7320F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7320F0u;
        // 0x7320f4: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7320f0) {
            ctx->pc = 0x7320FCu;
            goto label_7320fc;
        }
    }
    ctx->pc = 0x7320F8u;
label_7320f8:
    // 0x7320f8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x7320f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_7320fc:
    // 0x7320fc: 0xaf82cd00  sw          $v0, -0x3300($gp)
    ctx->pc = 0x7320fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954240), GPR_U32(ctx, 2));
    // 0x732100: 0x8f82cd00  lw          $v0, -0x3300($gp)
    ctx->pc = 0x732100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954240)));
    // 0x732104: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x732104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x732108: 0x3e00008  jr          $ra
    ctx->pc = 0x732108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x732108u;
        // 0x73210c: 0xaf82cd00  sw          $v0, -0x3300($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x732108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x732110u;
}
