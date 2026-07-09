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

// Function: FUN_002bac78
// Address: 0x2bac78 - 0x2badf8
void FUN_002bac78_0x2bac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bac78_0x2bac78");
#endif

    ctx->pc = 0x2bac78u;

    // 0x2bac78: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2bac78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x2bac7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2bac7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2bac80: 0x8cc62f44  lw          $a2, 0x2F44($a2)
    ctx->pc = 0x2bac80u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F44u));
    // 0x2bac84: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2bac84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bac88: 0x10c2000f  beq         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BAC88u;
    {
        const bool branch_taken_0x2bac88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC88u;
        // 0x2bac8c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac88) {
            ctx->pc = 0x2BACC8u;
            goto label_2bacc8;
        }
    }
    ctx->pc = 0x2BAC90u;
    // 0x2bac90: 0x2cc20009  sltiu       $v0, $a2, 0x9
    ctx->pc = 0x2bac90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bac94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAC94u;
    {
        const bool branch_taken_0x2bac94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC94u;
        // 0x2bac98: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac94) {
            ctx->pc = 0x2BACACu;
            goto label_2bacac;
        }
    }
    ctx->pc = 0x2BAC9Cu;
    // 0x2bac9c: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BAC9Cu;
    {
        const bool branch_taken_0x2bac9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAC9Cu;
        // 0x2baca0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bac9c) {
            ctx->pc = 0x2BACC0u;
            goto label_2bacc0;
        }
    }
    ctx->pc = 0x2BACA4u;
    // 0x2baca4: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x2BACA4u;
    {
        const bool branch_taken_0x2baca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2baca4) {
            ctx->pc = 0x2BADF0u;
            goto label_2badf0;
        }
    }
    ctx->pc = 0x2BACACu;
label_2bacac:
    // 0x2bacac: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2bacacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2bacb0: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2BACB0u;
    {
        const bool branch_taken_0x2bacb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACB0u;
        // 0x2bacb4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacb0) {
            ctx->pc = 0x2BAD18u;
            goto label_2bad18;
        }
    }
    ctx->pc = 0x2BACB8u;
    // 0x2bacb8: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2BACB8u;
    {
        const bool branch_taken_0x2bacb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bacb8) {
            ctx->pc = 0x2BADF0u;
            goto label_2badf0;
        }
    }
    ctx->pc = 0x2BACC0u;
label_2bacc0:
    // 0x2bacc0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x2BACC0u;
    {
        const bool branch_taken_0x2bacc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACC0u;
        // 0x2bacc4: 0x2485000d  addiu       $a1, $a0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacc0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BACC8u;
label_2bacc8:
    // 0x2bacc8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2bacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2baccc: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2bacccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2bacd0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bacd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bacd4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BACD4u;
    {
        const bool branch_taken_0x2bacd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACD4u;
        // 0x2bacd8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacd4) {
            ctx->pc = 0x2BACECu;
            goto label_2bacec;
        }
    }
    ctx->pc = 0x2BACDCu;
    // 0x2bacdc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BACDCu;
    {
        const bool branch_taken_0x2bacdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACDCu;
        // 0x2bace0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacdc) {
            ctx->pc = 0x2BACF4u;
            goto label_2bacf4;
        }
    }
    ctx->pc = 0x2BACE4u;
    // 0x2bace4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x2BACE4u;
    {
        const bool branch_taken_0x2bace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bace4) {
            ctx->pc = 0x2BADF0u;
            goto label_2badf0;
        }
    }
    ctx->pc = 0x2BACECu;
label_2bacec:
    // 0x2bacec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2BACECu;
    {
        const bool branch_taken_0x2bacec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACECu;
        // 0x2bacf0: 0x24850009  addiu       $a1, $a0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacec) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BACF4u;
label_2bacf4:
    // 0x2bacf4: 0x2c82000f  sltiu       $v0, $a0, 0xF
    ctx->pc = 0x2bacf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2bacf8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2BACF8u;
    {
        const bool branch_taken_0x2bacf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BACF8u;
        // 0x2bacfc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bacf8) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD00u;
    // 0x2bad00: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bad00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bad04: 0x244246f0  addiu       $v0, $v0, 0x46F0
    ctx->pc = 0x2bad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18160));
    // 0x2bad08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bad08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bad0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bad10: 0x800008  jr          $a0
    ctx->pc = 0x2BAD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BADA8u: goto label_2bada8;
            case 0x2BADB0u: goto label_2badb0;
            case 0x2BADB8u: goto label_2badb8;
            case 0x2BADC0u: goto label_2badc0;
            case 0x2BADC8u: goto label_2badc8;
            case 0x2BADD0u: goto label_2badd0;
            case 0x2BADD8u: goto label_2badd8;
            case 0x2BADE0u: goto label_2bade0;
            case 0x2BADE8u: goto label_2bade8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAD10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAD18u;
label_2bad18:
    // 0x2bad18: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2bad18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2bad1c: 0x8c632f48  lw          $v1, 0x2F48($v1)
    ctx->pc = 0x2bad1cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F48u));
    // 0x2bad20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bad24: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAD24u;
    {
        const bool branch_taken_0x2bad24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD24u;
        // 0x2bad28: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad24) {
            ctx->pc = 0x2BAD3Cu;
            goto label_2bad3c;
        }
    }
    ctx->pc = 0x2BAD2Cu;
    // 0x2bad2c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BAD2Cu;
    {
        const bool branch_taken_0x2bad2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD2Cu;
        // 0x2bad30: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad2c) {
            ctx->pc = 0x2BAD44u;
            goto label_2bad44;
        }
    }
    ctx->pc = 0x2BAD34u;
    // 0x2bad34: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2BAD34u;
    {
        const bool branch_taken_0x2bad34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bad34) {
            ctx->pc = 0x2BADF0u;
            goto label_2badf0;
        }
    }
    ctx->pc = 0x2BAD3Cu;
label_2bad3c:
    // 0x2bad3c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2BAD3Cu;
    {
        const bool branch_taken_0x2bad3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD3Cu;
        // 0x2bad40: 0x24850001  addiu       $a1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad3c) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD44u;
label_2bad44:
    // 0x2bad44: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x2bad44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x2bad48: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2BAD48u;
    {
        const bool branch_taken_0x2bad48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD48u;
        // 0x2bad4c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad48) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD50u;
    // 0x2bad50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2bad50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2bad54: 0x24424730  addiu       $v0, $v0, 0x4730
    ctx->pc = 0x2bad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18224));
    // 0x2bad58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bad58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bad5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bad60: 0x800008  jr          $a0
    ctx->pc = 0x2BAD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BAD68u: goto label_2bad68;
            case 0x2BAD70u: goto label_2bad70;
            case 0x2BAD78u: goto label_2bad78;
            case 0x2BAD80u: goto label_2bad80;
            case 0x2BAD88u: goto label_2bad88;
            case 0x2BAD90u: goto label_2bad90;
            case 0x2BAD98u: goto label_2bad98;
            case 0x2BADA0u: goto label_2bada0;
            case 0x2BADA8u: goto label_2bada8;
            case 0x2BADB0u: goto label_2badb0;
            case 0x2BADB8u: goto label_2badb8;
            case 0x2BADC0u: goto label_2badc0;
            case 0x2BADC8u: goto label_2badc8;
            case 0x2BADD0u: goto label_2badd0;
            case 0x2BADD8u: goto label_2badd8;
            case 0x2BADE0u: goto label_2bade0;
            case 0x2BADE8u: goto label_2bade8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAD60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BAD68u;
label_2bad68:
    // 0x2bad68: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2BAD68u;
    {
        const bool branch_taken_0x2bad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD68u;
        // 0x2bad6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad68) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD70u;
label_2bad70:
    // 0x2bad70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BAD70u;
    {
        const bool branch_taken_0x2bad70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD70u;
        // 0x2bad74: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad70) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD78u;
label_2bad78:
    // 0x2bad78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2BAD78u;
    {
        const bool branch_taken_0x2bad78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD78u;
        // 0x2bad7c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad78) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD80u;
label_2bad80:
    // 0x2bad80: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2BAD80u;
    {
        const bool branch_taken_0x2bad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD80u;
        // 0x2bad84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad80) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD88u;
label_2bad88:
    // 0x2bad88: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2BAD88u;
    {
        const bool branch_taken_0x2bad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD88u;
        // 0x2bad8c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad88) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD90u;
label_2bad90:
    // 0x2bad90: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2BAD90u;
    {
        const bool branch_taken_0x2bad90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD90u;
        // 0x2bad94: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad90) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BAD98u;
label_2bad98:
    // 0x2bad98: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BAD98u;
    {
        const bool branch_taken_0x2bad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAD98u;
        // 0x2bad9c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bad98) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADA0u;
label_2bada0:
    // 0x2bada0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2BADA0u;
    {
        const bool branch_taken_0x2bada0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADA0u;
        // 0x2bada4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bada0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADA8u;
label_2bada8:
    // 0x2bada8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BADA8u;
    {
        const bool branch_taken_0x2bada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADA8u;
        // 0x2badac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bada8) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADB0u;
label_2badb0:
    // 0x2badb0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BADB0u;
    {
        const bool branch_taken_0x2badb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADB0u;
        // 0x2badb4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badb0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADB8u;
label_2badb8:
    // 0x2badb8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2BADB8u;
    {
        const bool branch_taken_0x2badb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADB8u;
        // 0x2badbc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badb8) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADC0u;
label_2badc0:
    // 0x2badc0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BADC0u;
    {
        const bool branch_taken_0x2badc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADC0u;
        // 0x2badc4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badc0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADC8u;
label_2badc8:
    // 0x2badc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2BADC8u;
    {
        const bool branch_taken_0x2badc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADC8u;
        // 0x2badcc: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badc8) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADD0u;
label_2badd0:
    // 0x2badd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BADD0u;
    {
        const bool branch_taken_0x2badd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADD0u;
        // 0x2badd4: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badd0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADD8u;
label_2badd8:
    // 0x2badd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BADD8u;
    {
        const bool branch_taken_0x2badd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADD8u;
        // 0x2baddc: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2badd8) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADE0u;
label_2bade0:
    // 0x2bade0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BADE0u;
    {
        const bool branch_taken_0x2bade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BADE0u;
        // 0x2bade4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bade0) {
            ctx->pc = 0x2BADECu;
            goto label_2badec;
        }
    }
    ctx->pc = 0x2BADE8u;
label_2bade8:
    // 0x2bade8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2bade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2badec:
    // 0x2badec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2badecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2badf0:
    // 0x2badf0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BADF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BADF8u;
}
