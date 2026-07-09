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

// Function: sub_005BACA8
// Address: 0x5baca8 - 0x5bad88
void sub_005BACA8_0x5baca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BACA8_0x5baca8");
#endif

    switch (ctx->pc) {
        case 0x5bad48u: goto label_5bad48;
        case 0x5bad70u: goto label_5bad70;
        default: break;
    }

    ctx->pc = 0x5baca8u;

    // 0x5baca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5baca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5bacac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bacacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bacb0: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x5bacb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x5bacb4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5BACB4u;
    {
        const bool branch_taken_0x5bacb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACB4u;
        // 0x5bacb8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bacb4) {
            ctx->pc = 0x5BAD74u;
            goto label_5bad74;
        }
    }
    ctx->pc = 0x5BACBCu;
    // 0x5bacbc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5bacbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5bacc0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5bacc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5bacc4: 0x2442bc30  addiu       $v0, $v0, -0x43D0
    ctx->pc = 0x5bacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949936));
    // 0x5bacc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5bacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5baccc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5bacccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5bacd0: 0x800008  jr          $a0
    ctx->pc = 0x5BACD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5BACD8u: goto label_5bacd8;
            case 0x5BACE0u: goto label_5bace0;
            case 0x5BACE8u: goto label_5bace8;
            case 0x5BACF0u: goto label_5bacf0;
            case 0x5BACF8u: goto label_5bacf8;
            case 0x5BAD00u: goto label_5bad00;
            case 0x5BAD08u: goto label_5bad08;
            case 0x5BAD10u: goto label_5bad10;
            case 0x5BAD18u: goto label_5bad18;
            case 0x5BAD20u: goto label_5bad20;
            case 0x5BAD28u: goto label_5bad28;
            case 0x5BAD30u: goto label_5bad30;
            case 0x5BAD38u: goto label_5bad38;
            case 0x5BAD40u: goto label_5bad40;
            case 0x5BAD54u: goto label_5bad54;
            case 0x5BAD5Cu: goto label_5bad5c;
            case 0x5BAD64u: goto label_5bad64;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BACD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5BACD8u;
label_5bacd8:
    // 0x5bacd8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5BACD8u;
    {
        const bool branch_taken_0x5bacd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACD8u;
        // 0x5bacdc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bacd8) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BACE0u;
label_5bace0:
    // 0x5bace0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5BACE0u;
    {
        const bool branch_taken_0x5bace0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACE0u;
        // 0x5bace4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bace0) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BACE8u;
label_5bace8:
    // 0x5bace8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5BACE8u;
    {
        const bool branch_taken_0x5bace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACE8u;
        // 0x5bacec: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bace8) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BACF0u;
label_5bacf0:
    // 0x5bacf0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5BACF0u;
    {
        const bool branch_taken_0x5bacf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACF0u;
        // 0x5bacf4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bacf0) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BACF8u;
label_5bacf8:
    // 0x5bacf8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5BACF8u;
    {
        const bool branch_taken_0x5bacf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BACF8u;
        // 0x5bacfc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bacf8) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD00u;
label_5bad00:
    // 0x5bad00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5BAD00u;
    {
        const bool branch_taken_0x5bad00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD00u;
        // 0x5bad04: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad00) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD08u;
label_5bad08:
    // 0x5bad08: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5BAD08u;
    {
        const bool branch_taken_0x5bad08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD08u;
        // 0x5bad0c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad08) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD10u;
label_5bad10:
    // 0x5bad10: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5BAD10u;
    {
        const bool branch_taken_0x5bad10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD10u;
        // 0x5bad14: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad10) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD18u;
label_5bad18:
    // 0x5bad18: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5BAD18u;
    {
        const bool branch_taken_0x5bad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD18u;
        // 0x5bad1c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad18) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD20u;
label_5bad20:
    // 0x5bad20: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5BAD20u;
    {
        const bool branch_taken_0x5bad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD20u;
        // 0x5bad24: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad20) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD28u;
label_5bad28:
    // 0x5bad28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5BAD28u;
    {
        const bool branch_taken_0x5bad28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD28u;
        // 0x5bad2c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad28) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD30u;
label_5bad30:
    // 0x5bad30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5BAD30u;
    {
        const bool branch_taken_0x5bad30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD30u;
        // 0x5bad34: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad30) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD38u;
label_5bad38:
    // 0x5bad38: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5BAD38u;
    {
        const bool branch_taken_0x5bad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD38u;
        // 0x5bad3c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad38) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD40u;
label_5bad40:
    // 0x5bad40: 0xc126894  jal         func_49A250
    ctx->pc = 0x5BAD40u;
    SET_GPR_U32(ctx, 31, 0x5BAD48u);
    ctx->pc = 0x5BAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BAD40u;
    // 0x5bad44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A250u, 0x5BAD40u, 0x5BAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAD48u;
label_5bad48:
    // 0x5bad48: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5bad48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5bad4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BAD4Cu;
    {
        const bool branch_taken_0x5bad4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD4Cu;
        // 0x5bad50: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad4c) {
            ctx->pc = 0x5BAD74u;
            goto label_5bad74;
        }
    }
    ctx->pc = 0x5BAD54u;
label_5bad54:
    // 0x5bad54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5BAD54u;
    {
        const bool branch_taken_0x5bad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD54u;
        // 0x5bad58: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad54) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD5Cu;
label_5bad5c:
    // 0x5bad5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BAD5Cu;
    {
        const bool branch_taken_0x5bad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD5Cu;
        // 0x5bad60: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bad5c) {
            ctx->pc = 0x5BAD68u;
            goto label_5bad68;
        }
    }
    ctx->pc = 0x5BAD64u;
label_5bad64:
    // 0x5bad64: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x5bad64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_5bad68:
    // 0x5bad68: 0xc12a1aa  jal         func_4A86A8
    ctx->pc = 0x5BAD68u;
    SET_GPR_U32(ctx, 31, 0x5BAD70u);
    ctx->pc = 0x4A86A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A86A8u, 0x5BAD68u, 0x5BAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BAD70u;
label_5bad70:
    // 0x5bad70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5bad70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5bad74:
    // 0x5bad74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bad74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bad78: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5bad78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bad7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BAD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BAD7Cu;
        // 0x5bad80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BAD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BAD84u;
    // 0x5bad84: 0x0  nop
    ctx->pc = 0x5bad84u;
    // NOP
}
