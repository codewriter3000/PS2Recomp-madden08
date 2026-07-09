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

// Function: FUN_0078f1a0
// Address: 0x78f1a0 - 0x78f254
void FUN_0078f1a0_0x78f1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078f1a0_0x78f1a0");
#endif

    switch (ctx->pc) {
        case 0x78f1f4u: goto label_78f1f4;
        case 0x78f218u: goto label_78f218;
        case 0x78f234u: goto label_78f234;
        case 0x78f244u: goto label_78f244;
        default: break;
    }

    ctx->pc = 0x78f1a0u;

    // 0x78f1a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78f1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78f1a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78f1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78f1a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78f1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78f1ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x78f1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x78f1b0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x78f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x78f1b4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x78F1B4u;
    {
        const bool branch_taken_0x78f1b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1B4u;
        // 0x78f1b8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1b4) {
            ctx->pc = 0x78F1ECu;
            goto label_78f1ec;
        }
    }
    ctx->pc = 0x78F1BCu;
    // 0x78f1bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x78F1BCu;
    {
        const bool branch_taken_0x78f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f1bc) {
            ctx->pc = 0x78F1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F1BCu;
            // 0x78f1c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F1D4u;
            goto label_78f1d4;
        }
    }
    ctx->pc = 0x78F1C4u;
    // 0x78f1c4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x78F1C4u;
    {
        const bool branch_taken_0x78f1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1C4u;
        // 0x78f1c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1c4) {
            ctx->pc = 0x78F1FCu;
            goto label_78f1fc;
        }
    }
    ctx->pc = 0x78F1CCu;
    // 0x78f1cc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x78F1CCu;
    {
        const bool branch_taken_0x78f1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1CCu;
        // 0x78f1d0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1cc) {
            ctx->pc = 0x78F24Cu;
            goto label_78f24c;
        }
    }
    ctx->pc = 0x78F1D4u;
label_78f1d4:
    // 0x78f1d4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x78F1D4u;
    {
        const bool branch_taken_0x78f1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1D4u;
        // 0x78f1d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1d4) {
            ctx->pc = 0x78F244u;
            goto label_78f244;
        }
    }
    ctx->pc = 0x78F1DCu;
    // 0x78f1dc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x78F1DCu;
    {
        const bool branch_taken_0x78f1dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x78F1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1DCu;
        // 0x78f1e0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1dc) {
            ctx->pc = 0x78F23Cu;
            goto label_78f23c;
        }
    }
    ctx->pc = 0x78F1E4u;
    // 0x78f1e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x78F1E4u;
    {
        const bool branch_taken_0x78f1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1E4u;
        // 0x78f1e8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1e4) {
            ctx->pc = 0x78F24Cu;
            goto label_78f24c;
        }
    }
    ctx->pc = 0x78F1ECu;
label_78f1ec:
    // 0x78f1ec: 0xc1e4526  jal         func_791498
    ctx->pc = 0x78F1ECu;
    SET_GPR_U32(ctx, 31, 0x78F1F4u);
    ctx->pc = 0x78F1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F1ECu;
    // 0x78f1f0: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791498u, 0x78F1ECu, 0x78F1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F1F4u;
label_78f1f4:
    // 0x78f1f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x78F1F4u;
    {
        const bool branch_taken_0x78f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F1F4u;
        // 0x78f1f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f1f4) {
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F1FCu;
label_78f1fc:
    // 0x78f1fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78f200: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x78f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x78f204: 0x24505600  addiu       $s0, $v0, 0x5600
    ctx->pc = 0x78f204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x78f208: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x78f208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78f20c: 0x8e041aa4  lw          $a0, 0x1AA4($s0)
    ctx->pc = 0x78f20cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9470A4u));
    // 0x78f210: 0xc207e08  jal         func_81F820
    ctx->pc = 0x78F210u;
    SET_GPR_U32(ctx, 31, 0x78F218u);
    ctx->pc = 0x78F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F210u;
    // 0x78f214: 0xae031b04  sw          $v1, 0x1B04($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6916), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F820u, 0x78F210u, 0x78F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F218u;
label_78f218:
    // 0x78f218: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78f218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78f21c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x78f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x78f220: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x78f220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78f224: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x78F224u;
    {
        const bool branch_taken_0x78f224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78f224) {
            ctx->pc = 0x78F228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78F224u;
            // 0x78f228: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F22Cu;
    // 0x78f22c: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x78F22Cu;
    SET_GPR_U32(ctx, 31, 0x78F234u);
    ctx->pc = 0x78F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F22Cu;
    // 0x78f230: 0x8e041aa4  lw          $a0, 0x1AA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x78F22Cu, 0x78F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F234u;
label_78f234:
    // 0x78f234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78F234u;
    {
        const bool branch_taken_0x78f234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F234u;
        // 0x78f238: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78f234) {
            ctx->pc = 0x78F248u;
            goto label_78f248;
        }
    }
    ctx->pc = 0x78F23Cu;
label_78f23c:
    // 0x78f23c: 0xc1e4526  jal         func_791498
    ctx->pc = 0x78F23Cu;
    SET_GPR_U32(ctx, 31, 0x78F244u);
    ctx->pc = 0x78F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78F23Cu;
    // 0x78f240: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791498u, 0x78F23Cu, 0x78F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78F244u;
label_78f244:
    // 0x78f244: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78f244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78f248:
    // 0x78f248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x78f248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_78f24c:
    // 0x78f24c: 0x3e00008  jr          $ra
    ctx->pc = 0x78F24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78F24Cu;
        // 0x78f250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78F24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78F254u;
}
