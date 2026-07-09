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

// Function: FUN_00565bb8
// Address: 0x565bb8 - 0x565cbc
void FUN_00565bb8_0x565bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00565bb8_0x565bb8");
#endif

    switch (ctx->pc) {
        case 0x565be4u: goto label_565be4;
        case 0x565c20u: goto label_565c20;
        case 0x565c38u: goto label_565c38;
        case 0x565c50u: goto label_565c50;
        case 0x565c68u: goto label_565c68;
        case 0x565c78u: goto label_565c78;
        case 0x565c90u: goto label_565c90;
        case 0x565ca0u: goto label_565ca0;
        default: break;
    }

    ctx->pc = 0x565bb8u;

    // 0x565bb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x565bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x565bbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x565bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x565bc0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x565bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x565bc4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x565bc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x565bc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x565bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x565bcc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x565bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565bd0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x565bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x565bd4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x565bd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x565bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x565bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x565bdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x565BDCu;
    SET_GPR_U32(ctx, 31, 0x565BE4u);
    ctx->pc = 0x565BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565BDCu;
    // 0x565be0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565BDCu, 0x565BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565BE4u;
label_565be4:
    // 0x565be4: 0x5450002f  bnel        $v0, $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x565BE4u;
    {
        const bool branch_taken_0x565be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x565be4) {
            ctx->pc = 0x565BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x565BE4u;
            // 0x565be8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x565CA4u;
            goto label_565ca4;
        }
    }
    ctx->pc = 0x565BECu;
    // 0x565bec: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x565becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x565bf0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x565BF0u;
    {
        const bool branch_taken_0x565bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x565BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565BF0u;
        // 0x565bf4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565bf0) {
            ctx->pc = 0x565CA0u;
            goto label_565ca0;
        }
    }
    ctx->pc = 0x565BF8u;
    // 0x565bf8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x565bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x565bfc: 0x244262c0  addiu       $v0, $v0, 0x62C0
    ctx->pc = 0x565bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25280));
    // 0x565c00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x565c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x565c04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x565c08: 0x800008  jr          $a0
    ctx->pc = 0x565C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x565C10u: goto label_565c10;
            case 0x565C28u: goto label_565c28;
            case 0x565C40u: goto label_565c40;
            case 0x565C58u: goto label_565c58;
            case 0x565C80u: goto label_565c80;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565C08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x565C10u;
label_565c10:
    // 0x565c10: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x565c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x565c14: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565c18: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565C18u;
    SET_GPR_U32(ctx, 31, 0x565C20u);
    ctx->pc = 0x565C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C18u;
    // 0x565c1c: 0x8f8490e4  lw          $a0, -0x6F1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C18u, 0x565C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C20u;
label_565c20:
    // 0x565c20: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x565C20u;
    {
        const bool branch_taken_0x565c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C20u;
        // 0x565c24: 0x8f8590e4  lw          $a1, -0x6F1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938852)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c20) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C28u;
label_565c28:
    // 0x565c28: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x565c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x565c2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565c30: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565C30u;
    SET_GPR_U32(ctx, 31, 0x565C38u);
    ctx->pc = 0x565C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C30u;
    // 0x565c34: 0x8f8490e8  lw          $a0, -0x6F18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C30u, 0x565C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C38u;
label_565c38:
    // 0x565c38: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x565C38u;
    {
        const bool branch_taken_0x565c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C38u;
        // 0x565c3c: 0x8f8590e8  lw          $a1, -0x6F18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c38) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C40u;
label_565c40:
    // 0x565c40: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x565c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x565c44: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565c48: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565C48u;
    SET_GPR_U32(ctx, 31, 0x565C50u);
    ctx->pc = 0x565C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C48u;
    // 0x565c4c: 0x8f8490ec  lw          $a0, -0x6F14($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C48u, 0x565C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C50u;
label_565c50:
    // 0x565c50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x565C50u;
    {
        const bool branch_taken_0x565c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C50u;
        // 0x565c54: 0x8f8590ec  lw          $a1, -0x6F14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c50) {
            ctx->pc = 0x565C6Cu;
            goto label_565c6c;
        }
    }
    ctx->pc = 0x565C58u;
label_565c58:
    // 0x565c58: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x565c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x565c5c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565c60: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565C60u;
    SET_GPR_U32(ctx, 31, 0x565C68u);
    ctx->pc = 0x565C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C60u;
    // 0x565c64: 0x8f8490f0  lw          $a0, -0x6F10($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C60u, 0x565C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C68u;
label_565c68:
    // 0x565c68: 0x8f8590f0  lw          $a1, -0x6F10($gp)
    ctx->pc = 0x565c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938864)));
label_565c6c:
    // 0x565c6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565c70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565C70u;
    SET_GPR_U32(ctx, 31, 0x565C78u);
    ctx->pc = 0x565C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C70u;
    // 0x565c74: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565C70u, 0x565C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C78u;
label_565c78:
    // 0x565c78: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x565C78u;
    {
        const bool branch_taken_0x565c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565C78u;
        // 0x565c7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565c78) {
            ctx->pc = 0x565CA4u;
            goto label_565ca4;
        }
    }
    ctx->pc = 0x565C80u;
label_565c80:
    // 0x565c80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x565c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x565c84: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x565c84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x565c88: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x565C88u;
    SET_GPR_U32(ctx, 31, 0x565C90u);
    ctx->pc = 0x565C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C88u;
    // 0x565c8c: 0x8f8490f4  lw          $a0, -0x6F0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565C88u, 0x565C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565C90u;
label_565c90:
    // 0x565c90: 0x8f8590f4  lw          $a1, -0x6F0C($gp)
    ctx->pc = 0x565c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938868)));
    // 0x565c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x565c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x565c98: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x565C98u;
    SET_GPR_U32(ctx, 31, 0x565CA0u);
    ctx->pc = 0x565C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565C98u;
    // 0x565c9c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565C98u, 0x565CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565CA0u;
label_565ca0:
    // 0x565ca0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x565ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565ca4:
    // 0x565ca4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x565ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x565ca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x565ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x565cac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x565cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x565cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x565cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x565cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x565CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565CB4u;
        // 0x565cb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x565CBCu;
}
