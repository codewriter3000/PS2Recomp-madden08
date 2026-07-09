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

// Function: sub_002BABD8
// Address: 0x2babd8 - 0x2bac78
void sub_002BABD8_0x2babd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BABD8_0x2babd8");
#endif

    ctx->pc = 0x2babd8u;

    // 0x2babd8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2babd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x2babdc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2babdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2babe0: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2babe0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2babe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2babe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2babe8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2BABE8u;
    {
        const bool branch_taken_0x2babe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABE8u;
        // 0x2babec: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2babe8) {
            ctx->pc = 0x2BAC64u;
            goto label_2bac64;
        }
    }
    ctx->pc = 0x2BABF0u;
    // 0x2babf0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2babf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2babf4: 0x8c632f44  lw          $v1, 0x2F44($v1)
    ctx->pc = 0x2babf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F44u));
    // 0x2babf8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2babf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2babfc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BABFCu;
    {
        const bool branch_taken_0x2babfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BABFCu;
        // 0x2bac00: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2babfc) {
            ctx->pc = 0x2BAC14u;
            goto label_2bac14;
        }
    }
    ctx->pc = 0x2BAC04u;
    // 0x2bac04: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2BAC04u;
    {
        const bool branch_taken_0x2bac04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC04u;
        // 0x2bac08: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac04) {
            ctx->pc = 0x2BAC38u;
            goto label_2bac38;
        }
    }
    ctx->pc = 0x2BAC0Cu;
    // 0x2bac0c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BAC0Cu;
    {
        const bool branch_taken_0x2bac0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bac0c) {
            ctx->pc = 0x2BAC6Cu;
            goto label_2bac6c;
        }
    }
    ctx->pc = 0x2BAC14u;
label_2bac14:
    // 0x2bac14: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x2bac14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bac18: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BAC18u;
    {
        const bool branch_taken_0x2bac18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC18u;
        // 0x2bac1c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac18) {
            ctx->pc = 0x2BAC68u;
            goto label_2bac68;
        }
    }
    ctx->pc = 0x2BAC20u;
    // 0x2bac20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bac20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bac24: 0x24424630  addiu       $v0, $v0, 0x4630
    ctx->pc = 0x2bac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17968));
    // 0x2bac28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bac2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bac2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bac30: 0x800008  jr          $a0
    ctx->pc = 0x2BAC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAC5Cu: goto label_2bac5c;
            case 0x2BAC64u: goto label_2bac64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAC30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAC38u;
label_2bac38:
    // 0x2bac38: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x2bac38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x2bac3c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BAC3Cu;
    {
        const bool branch_taken_0x2bac3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC3Cu;
        // 0x2bac40: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac3c) {
            ctx->pc = 0x2BAC68u;
            goto label_2bac68;
        }
    }
    ctx->pc = 0x2BAC44u;
    // 0x2bac44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bac44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bac48: 0x24424670  addiu       $v0, $v0, 0x4670
    ctx->pc = 0x2bac48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18032));
    // 0x2bac4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bac50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bac50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bac54: 0x800008  jr          $a0
    ctx->pc = 0x2BAC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAC5Cu: goto label_2bac5c;
            case 0x2BAC64u: goto label_2bac64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAC54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAC5Cu;
label_2bac5c:
    // 0x2bac5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BAC5Cu;
    {
        const bool branch_taken_0x2bac5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC5Cu;
        // 0x2bac60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac5c) {
            ctx->pc = 0x2BAC68u;
            goto label_2bac68;
        }
    }
    ctx->pc = 0x2BAC64u;
label_2bac64:
    // 0x2bac64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2bac64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2bac68:
    // 0x2bac68: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2bac68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2bac6c:
    // 0x2bac6c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BAC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BAC74u;
    // 0x2bac74: 0x0  nop
    ctx->pc = 0x2bac74u;
    // NOP
}
