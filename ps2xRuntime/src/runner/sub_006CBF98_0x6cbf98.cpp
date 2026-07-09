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

// Function: sub_006CBF98
// Address: 0x6cbf98 - 0x6cc130
void sub_006CBF98_0x6cbf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CBF98_0x6cbf98");
#endif

    switch (ctx->pc) {
        case 0x6cc070u: goto label_6cc070;
        case 0x6cc0f8u: goto label_6cc0f8;
        case 0x6cc120u: goto label_6cc120;
        default: break;
    }

    ctx->pc = 0x6cbf98u;

    // 0x6cbf98: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6cbf98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6cbf9c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cbf9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cbfa0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cbfa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cbfa4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6cbfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6cbfa8: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x6cbfa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6cbfac: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6CBFACu;
    {
        const bool branch_taken_0x6cbfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBFACu;
        // 0x6cbfb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbfac) {
            ctx->pc = 0x6CC060u;
            goto label_6cc060;
        }
    }
    ctx->pc = 0x6CBFB4u;
    // 0x6cbfb4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cbfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cbfb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cbfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cbfbc: 0x24428090  addiu       $v0, $v0, -0x7F70
    ctx->pc = 0x6cbfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934672));
    // 0x6cbfc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cbfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cbfc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cbfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cbfc8: 0x800008  jr          $a0
    ctx->pc = 0x6CBFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CBFD0u: goto label_6cbfd0;
            case 0x6CBFDCu: goto label_6cbfdc;
            case 0x6CBFE8u: goto label_6cbfe8;
            case 0x6CBFF4u: goto label_6cbff4;
            case 0x6CC000u: goto label_6cc000;
            case 0x6CC00Cu: goto label_6cc00c;
            case 0x6CC018u: goto label_6cc018;
            case 0x6CC024u: goto label_6cc024;
            case 0x6CC030u: goto label_6cc030;
            case 0x6CC03Cu: goto label_6cc03c;
            case 0x6CC048u: goto label_6cc048;
            case 0x6CC054u: goto label_6cc054;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBFC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CBFD0u;
label_6cbfd0:
    // 0x6cbfd0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cbfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cbfd4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6CBFD4u;
    {
        const bool branch_taken_0x6cbfd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cbfd4) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CBFDCu;
label_6cbfdc:
    // 0x6cbfdc: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cbfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cbfe0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6CBFE0u;
    {
        const bool branch_taken_0x6cbfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBFE0u;
        // 0x6cbfe4: 0x34840001  ori         $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbfe0) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CBFE8u;
label_6cbfe8:
    // 0x6cbfe8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cbfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cbfec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6CBFECu;
    {
        const bool branch_taken_0x6cbfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBFECu;
        // 0x6cbff0: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbfec) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CBFF4u;
label_6cbff4:
    // 0x6cbff4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cbff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cbff8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6CBFF8u;
    {
        const bool branch_taken_0x6cbff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBFF8u;
        // 0x6cbffc: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbff8) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC000u;
label_6cc000:
    // 0x6cc000: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc000u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc004: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6CC004u;
    {
        const bool branch_taken_0x6cc004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC004u;
        // 0x6cc008: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc004) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC00Cu;
label_6cc00c:
    // 0x6cc00c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc00cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc010: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6CC010u;
    {
        const bool branch_taken_0x6cc010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC010u;
        // 0x6cc014: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc010) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC018u;
label_6cc018:
    // 0x6cc018: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc01c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6CC01Cu;
    {
        const bool branch_taken_0x6cc01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC01Cu;
        // 0x6cc020: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc01c) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC024u;
label_6cc024:
    // 0x6cc024: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc028: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6CC028u;
    {
        const bool branch_taken_0x6cc028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC028u;
        // 0x6cc02c: 0x34840007  ori         $a0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc028) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC030u;
label_6cc030:
    // 0x6cc030: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc034: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6CC034u;
    {
        const bool branch_taken_0x6cc034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC034u;
        // 0x6cc038: 0x34840008  ori         $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc034) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC03Cu;
label_6cc03c:
    // 0x6cc03c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc03cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc040: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6CC040u;
    {
        const bool branch_taken_0x6cc040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC040u;
        // 0x6cc044: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc040) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC048u;
label_6cc048:
    // 0x6cc048: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc04c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CC04Cu;
    {
        const bool branch_taken_0x6cc04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC04Cu;
        // 0x6cc050: 0x3484000a  ori         $a0, $a0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc04c) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC054u;
label_6cc054:
    // 0x6cc054: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x6cc054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x6cc058: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CC058u;
    {
        const bool branch_taken_0x6cc058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC058u;
        // 0x6cc05c: 0x3484000b  ori         $a0, $a0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc058) {
            ctx->pc = 0x6CC068u;
            goto label_6cc068;
        }
    }
    ctx->pc = 0x6CC060u;
label_6cc060:
    // 0x6cc060: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CC060u;
    {
        const bool branch_taken_0x6cc060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC060u;
        // 0x6cc064: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc060) {
            ctx->pc = 0x6CC070u;
            goto label_6cc070;
        }
    }
    ctx->pc = 0x6CC068u;
label_6cc068:
    // 0x6cc068: 0xc1b2f8e  jal         func_6CBE38
    ctx->pc = 0x6CC068u;
    SET_GPR_U32(ctx, 31, 0x6CC070u);
    ctx->pc = 0x6CBE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CBE38u, 0x6CC068u, 0x6CC070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC070u;
label_6cc070:
    // 0x6cc070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cc074: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC074u;
        // 0x6cc078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC07Cu;
    // 0x6cc07c: 0x0  nop
    ctx->pc = 0x6cc07cu;
    // NOP
    // 0x6cc080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cc084: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6cc084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cc088: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CC088u;
    {
        const bool branch_taken_0x6cc088 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC088u;
        // 0x6cc08c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc088) {
            ctx->pc = 0x6CC0D8u;
            goto label_6cc0d8;
        }
    }
    ctx->pc = 0x6CC090u;
    // 0x6cc090: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x6cc090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6cc094: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CC094u;
    {
        const bool branch_taken_0x6cc094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC094u;
        // 0x6cc098: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc094) {
            ctx->pc = 0x6CC0ACu;
            goto label_6cc0ac;
        }
    }
    ctx->pc = 0x6CC09Cu;
    // 0x6cc09c: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC09Cu;
    {
        const bool branch_taken_0x6cc09c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC09Cu;
        // 0x6cc0a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc09c) {
            ctx->pc = 0x6CC0C0u;
            goto label_6cc0c0;
        }
    }
    ctx->pc = 0x6CC0A4u;
    // 0x6cc0a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6CC0A4u;
    {
        const bool branch_taken_0x6cc0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0A4u;
        // 0x6cc0a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0a4) {
            ctx->pc = 0x6CC128u;
            goto label_6cc128;
        }
    }
    ctx->pc = 0x6CC0ACu;
label_6cc0ac:
    // 0x6cc0ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6cc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6cc0b0: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CC0B0u;
    {
        const bool branch_taken_0x6cc0b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0B0u;
        // 0x6cc0b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0b0) {
            ctx->pc = 0x6CC100u;
            goto label_6cc100;
        }
    }
    ctx->pc = 0x6CC0B8u;
    // 0x6cc0b8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6CC0B8u;
    {
        const bool branch_taken_0x6cc0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0B8u;
        // 0x6cc0bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0b8) {
            ctx->pc = 0x6CC128u;
            goto label_6cc128;
        }
    }
    ctx->pc = 0x6CC0C0u;
label_6cc0c0:
    // 0x6cc0c0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc0c4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc0c8: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc0cc: 0x24a580c0  addiu       $a1, $a1, -0x7F40
    ctx->pc = 0x6cc0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
    // 0x6cc0d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CC0D0u;
    {
        const bool branch_taken_0x6cc0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0D0u;
        // 0x6cc0d4: 0xaf80be34  sw          $zero, -0x41CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0d0) {
            ctx->pc = 0x6CC0F0u;
            goto label_6cc0f0;
        }
    }
    ctx->pc = 0x6CC0D8u;
label_6cc0d8:
    // 0x6cc0d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc0dc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc0e0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc0e4: 0xaf82be34  sw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cc0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 2));
    // 0x6cc0e8: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc0ec: 0x24a580d8  addiu       $a1, $a1, -0x7F28
    ctx->pc = 0x6cc0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934744));
label_6cc0f0:
    // 0x6cc0f0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC0F0u;
    SET_GPR_U32(ctx, 31, 0x6CC0F8u);
    ctx->pc = 0x6CC0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC0F0u;
    // 0x6cc0f4: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC0F0u, 0x6CC0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC0F8u;
label_6cc0f8:
    // 0x6cc0f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CC0F8u;
    {
        const bool branch_taken_0x6cc0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC0F8u;
        // 0x6cc0fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc0f8) {
            ctx->pc = 0x6CC124u;
            goto label_6cc124;
        }
    }
    ctx->pc = 0x6CC100u;
label_6cc100:
    // 0x6cc100: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc104: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc108: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc10c: 0xaf82be34  sw          $v0, -0x41CC($gp)
    ctx->pc = 0x6cc10cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 2));
    // 0x6cc110: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc114: 0x24a580f8  addiu       $a1, $a1, -0x7F08
    ctx->pc = 0x6cc114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934776));
    // 0x6cc118: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC118u;
    SET_GPR_U32(ctx, 31, 0x6CC120u);
    ctx->pc = 0x6CC11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC118u;
    // 0x6cc11c: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC118u, 0x6CC120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC120u;
label_6cc120:
    // 0x6cc120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6cc124:
    // 0x6cc124: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6cc124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6cc128:
    // 0x6cc128: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC128u;
        // 0x6cc12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC130u;
}
