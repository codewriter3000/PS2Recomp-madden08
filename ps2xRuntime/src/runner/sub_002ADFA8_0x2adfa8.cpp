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

// Function: sub_002ADFA8
// Address: 0x2adfa8 - 0x2ae178
void sub_002ADFA8_0x2adfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ADFA8_0x2adfa8");
#endif

    switch (ctx->pc) {
        case 0x2ae05cu: goto label_2ae05c;
        case 0x2ae0f8u: goto label_2ae0f8;
        case 0x2ae138u: goto label_2ae138;
        case 0x2ae14cu: goto label_2ae14c;
        case 0x2ae160u: goto label_2ae160;
        default: break;
    }

    ctx->pc = 0x2adfa8u;

    // 0x2adfa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2adfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2adfac: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x2adfacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adfb0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2adfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2adfb4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2adfb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2adfb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2adfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2adfbc: 0x10aa001a  beq         $a1, $t2, . + 4 + (0x1A << 2)
    ctx->pc = 0x2ADFBCu;
    {
        const bool branch_taken_0x2adfbc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        ctx->pc = 0x2ADFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFBCu;
        // 0x2adfc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfbc) {
            ctx->pc = 0x2AE028u;
            goto label_2ae028;
        }
    }
    ctx->pc = 0x2ADFC4u;
    // 0x2adfc4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2adfc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2adfc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ADFC8u;
    {
        const bool branch_taken_0x2adfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFC8u;
        // 0x2adfcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfc8) {
            ctx->pc = 0x2ADFE0u;
            goto label_2adfe0;
        }
    }
    ctx->pc = 0x2ADFD0u;
    // 0x2adfd0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2ADFD0u;
    {
        const bool branch_taken_0x2adfd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFD0u;
        // 0x2adfd4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfd0) {
            ctx->pc = 0x2ADFF8u;
            goto label_2adff8;
        }
    }
    ctx->pc = 0x2ADFD8u;
    // 0x2adfd8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2ADFD8u;
    {
        const bool branch_taken_0x2adfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFD8u;
        // 0x2adfdc: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfd8) {
            ctx->pc = 0x2AE154u;
            goto label_2ae154;
        }
    }
    ctx->pc = 0x2ADFE0u;
label_2adfe0:
    // 0x2adfe0: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2ADFE0u;
    {
        const bool branch_taken_0x2adfe0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ADFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFE0u;
        // 0x2adfe4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfe0) {
            ctx->pc = 0x2AE064u;
            goto label_2ae064;
        }
    }
    ctx->pc = 0x2ADFE8u;
    // 0x2adfe8: 0x10a20045  beq         $a1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2ADFE8u;
    {
        const bool branch_taken_0x2adfe8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ADFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFE8u;
        // 0x2adfec: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adfe8) {
            ctx->pc = 0x2AE100u;
            goto label_2ae100;
        }
    }
    ctx->pc = 0x2ADFF0u;
    // 0x2adff0: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2ADFF0u;
    {
        const bool branch_taken_0x2adff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFF0u;
        // 0x2adff4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adff0) {
            ctx->pc = 0x2AE154u;
            goto label_2ae154;
        }
    }
    ctx->pc = 0x2ADFF8u;
label_2adff8:
    // 0x2adff8: 0x15200004  bnez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ADFF8u;
    {
        const bool branch_taken_0x2adff8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ADFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADFF8u;
        // 0x2adffc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adff8) {
            ctx->pc = 0x2AE00Cu;
            goto label_2ae00c;
        }
    }
    ctx->pc = 0x2AE000u;
    // 0x2ae000: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae004: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE004u;
    {
        const bool branch_taken_0x2ae004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE004u;
        // 0x2ae008: 0x8c46294c  lw          $a2, 0x294C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae004) {
            ctx->pc = 0x2AE010u;
            goto label_2ae010;
        }
    }
    ctx->pc = 0x2AE00Cu;
label_2ae00c:
    // 0x2ae00c: 0x8c462948  lw          $a2, 0x2948($v0)
    ctx->pc = 0x2ae00cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10568)));
label_2ae010:
    // 0x2ae010: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ae010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae014: 0x10c20043  beq         $a2, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2AE014u;
    {
        const bool branch_taken_0x2ae014 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE014u;
        // 0x2ae018: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae014) {
            ctx->pc = 0x2AE124u;
            goto label_2ae124;
        }
    }
    ctx->pc = 0x2AE01Cu;
    // 0x2ae01c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2ae01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae020: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2AE020u;
    {
        const bool branch_taken_0x2ae020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE020u;
        // 0x2ae024: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae020) {
            ctx->pc = 0x2AE0F0u;
            goto label_2ae0f0;
        }
    }
    ctx->pc = 0x2AE028u;
label_2ae028:
    // 0x2ae028: 0x15200004  bnez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AE028u;
    {
        const bool branch_taken_0x2ae028 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE028u;
        // 0x2ae02c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae028) {
            ctx->pc = 0x2AE03Cu;
            goto label_2ae03c;
        }
    }
    ctx->pc = 0x2AE030u;
    // 0x2ae030: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae034: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE034u;
    {
        const bool branch_taken_0x2ae034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE034u;
        // 0x2ae038: 0x8c462954  lw          $a2, 0x2954($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae034) {
            ctx->pc = 0x2AE040u;
            goto label_2ae040;
        }
    }
    ctx->pc = 0x2AE03Cu;
label_2ae03c:
    // 0x2ae03c: 0x8c462950  lw          $a2, 0x2950($v0)
    ctx->pc = 0x2ae03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10576)));
label_2ae040:
    // 0x2ae040: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ae040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae044: 0x10c20037  beq         $a2, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2AE044u;
    {
        const bool branch_taken_0x2ae044 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE044u;
        // 0x2ae048: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae044) {
            ctx->pc = 0x2AE124u;
            goto label_2ae124;
        }
    }
    ctx->pc = 0x2AE04Cu;
    // 0x2ae04c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2ae04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae050: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2ae050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae054: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AE054u;
    SET_GPR_U32(ctx, 31, 0x2AE05Cu);
    ctx->pc = 0x2AE058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE054u;
    // 0x2ae058: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AE054u, 0x2AE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE05Cu;
label_2ae05c:
    // 0x2ae05c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2AE05Cu;
    {
        const bool branch_taken_0x2ae05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE05Cu;
        // 0x2ae060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae05c) {
            ctx->pc = 0x2AE164u;
            goto label_2ae164;
        }
    }
    ctx->pc = 0x2AE064u;
label_2ae064:
    // 0x2ae064: 0x15200012  bnez        $t1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2AE064u;
    {
        const bool branch_taken_0x2ae064 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE064u;
        // 0x2ae068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae064) {
            ctx->pc = 0x2AE0B0u;
            goto label_2ae0b0;
        }
    }
    ctx->pc = 0x2AE06Cu;
    // 0x2ae06c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae070: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ae070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae074: 0x24422948  addiu       $v0, $v0, 0x2948
    ctx->pc = 0x2ae074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10568));
    // 0x2ae078: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2ae078u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x94294Cu));
    // 0x2ae07c: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2AE07Cu;
    {
        const bool branch_taken_0x2ae07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2ae07c) {
            ctx->pc = 0x2AE080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AE07Cu;
            // 0x2ae080: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AE0B0u;
            goto label_2ae0b0;
        }
    }
    ctx->pc = 0x2AE084u;
    // 0x2ae084: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2ae084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2ae088: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE088u;
    {
        const bool branch_taken_0x2ae088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE088u;
        // 0x2ae08c: 0x823023  subu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae088) {
            ctx->pc = 0x2AE0ACu;
            goto label_2ae0ac;
        }
    }
    ctx->pc = 0x2AE090u;
    // 0x2ae090: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x2ae090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae094: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x2ae094u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ae098: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2ae098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae09c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2ae09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0a0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2ae0a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x2ae0a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AE0A4u;
    {
        const bool branch_taken_0x2ae0a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0A4u;
        // 0x2ae0a8: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0a4) {
            ctx->pc = 0x2AE0F0u;
            goto label_2ae0f0;
        }
    }
    ctx->pc = 0x2AE0ACu;
label_2ae0ac:
    // 0x2ae0ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ae0b0:
    // 0x2ae0b0: 0x1522001d  bne         $t1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2AE0B0u;
    {
        const bool branch_taken_0x2ae0b0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AE0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0B0u;
        // 0x2ae0b4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0b0) {
            ctx->pc = 0x2AE128u;
            goto label_2ae128;
        }
    }
    ctx->pc = 0x2AE0B8u;
    // 0x2ae0b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae0bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2ae0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae0c0: 0x8c442948  lw          $a0, 0x2948($v0)
    ctx->pc = 0x2ae0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x942948u));
    // 0x2ae0c4: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2AE0C4u;
    {
        const bool branch_taken_0x2ae0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0C4u;
        // 0x2ae0c8: 0x24422948  addiu       $v0, $v0, 0x2948 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0c4) {
            ctx->pc = 0x2AE128u;
            goto label_2ae128;
        }
    }
    ctx->pc = 0x2AE0CCu;
    // 0x2ae0cc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2ae0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2ae0d0: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AE0D0u;
    {
        const bool branch_taken_0x2ae0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0D0u;
        // 0x2ae0d4: 0x823023  subu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0d0) {
            ctx->pc = 0x2AE128u;
            goto label_2ae128;
        }
    }
    ctx->pc = 0x2AE0D8u;
    // 0x2ae0d8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2ae0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0dc: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x2ae0dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x2ae0e0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2ae0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0e4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x2ae0e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0e8: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x2ae0e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae0ec: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2ae0ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2ae0f0:
    // 0x2ae0f0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2AE0F0u;
    SET_GPR_U32(ctx, 31, 0x2AE0F8u);
    ctx->pc = 0x2AE0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE0F0u;
    // 0x2ae0f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2AE0F0u, 0x2AE0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE0F8u;
label_2ae0f8:
    // 0x2ae0f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2AE0F8u;
    {
        const bool branch_taken_0x2ae0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE0F8u;
        // 0x2ae0fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae0f8) {
            ctx->pc = 0x2AE164u;
            goto label_2ae164;
        }
    }
    ctx->pc = 0x2AE100u;
label_2ae100:
    // 0x2ae100: 0x15200004  bnez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AE100u;
    {
        const bool branch_taken_0x2ae100 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AE104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE100u;
        // 0x2ae104: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae100) {
            ctx->pc = 0x2AE114u;
            goto label_2ae114;
        }
    }
    ctx->pc = 0x2AE108u;
    // 0x2ae108: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ae108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ae10c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AE10Cu;
    {
        const bool branch_taken_0x2ae10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE10Cu;
        // 0x2ae110: 0x8c46295c  lw          $a2, 0x295C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae10c) {
            ctx->pc = 0x2AE118u;
            goto label_2ae118;
        }
    }
    ctx->pc = 0x2AE114u;
label_2ae114:
    // 0x2ae114: 0x8c462958  lw          $a2, 0x2958($v0)
    ctx->pc = 0x2ae114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10584)));
label_2ae118:
    // 0x2ae118: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ae118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ae11c: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AE11Cu;
    {
        const bool branch_taken_0x2ae11c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE11Cu;
        // 0x2ae120: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae11c) {
            ctx->pc = 0x2AE140u;
            goto label_2ae140;
        }
    }
    ctx->pc = 0x2AE124u;
label_2ae124:
    // 0x2ae124: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ae124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_2ae128:
    // 0x2ae128: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2ae128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae12c: 0x24a5d8c0  addiu       $a1, $a1, -0x2740
    ctx->pc = 0x2ae12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957248));
    // 0x2ae130: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AE130u;
    SET_GPR_U32(ctx, 31, 0x2AE138u);
    ctx->pc = 0x2AE134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE130u;
    // 0x2ae134: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AE130u, 0x2AE138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE138u;
label_2ae138:
    // 0x2ae138: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AE138u;
    {
        const bool branch_taken_0x2ae138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE138u;
        // 0x2ae13c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae138) {
            ctx->pc = 0x2AE164u;
            goto label_2ae164;
        }
    }
    ctx->pc = 0x2AE140u;
label_2ae140:
    // 0x2ae140: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2ae140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ae144: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AE144u;
    SET_GPR_U32(ctx, 31, 0x2AE14Cu);
    ctx->pc = 0x2AE148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE144u;
    // 0x2ae148: 0x24a5d8f8  addiu       $a1, $a1, -0x2708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AE144u, 0x2AE14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE14Cu;
label_2ae14c:
    // 0x2ae14c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AE14Cu;
    {
        const bool branch_taken_0x2ae14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE14Cu;
        // 0x2ae150: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae14c) {
            ctx->pc = 0x2AE164u;
            goto label_2ae164;
        }
    }
    ctx->pc = 0x2AE154u;
label_2ae154:
    // 0x2ae154: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x2ae154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    // 0x2ae158: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AE158u;
    SET_GPR_U32(ctx, 31, 0x2AE160u);
    ctx->pc = 0x2AE15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE158u;
    // 0x2ae15c: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AE158u, 0x2AE160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE160u;
label_2ae160:
    // 0x2ae160: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ae160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ae164:
    // 0x2ae164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae168: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ae168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae16c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE16Cu;
        // 0x2ae170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE174u;
    // 0x2ae174: 0x0  nop
    ctx->pc = 0x2ae174u;
    // NOP
}
