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

// Function: sub_0072D050
// Address: 0x72d050 - 0x72d130
void sub_0072D050_0x72d050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072D050_0x72d050");
#endif

    switch (ctx->pc) {
        case 0x72d078u: goto label_72d078;
        case 0x72d0bcu: goto label_72d0bc;
        case 0x72d0ccu: goto label_72d0cc;
        case 0x72d0dcu: goto label_72d0dc;
        case 0x72d0f0u: goto label_72d0f0;
        default: break;
    }

    ctx->pc = 0x72d050u;

    // 0x72d050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72d050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72d054: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72d054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72d058: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72d058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d05c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72d05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72d060: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x72d060u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72d064: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72d064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72d068: 0x94870b1e  lhu         $a3, 0xB1E($a0)
    ctx->pc = 0x72d068u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72d06c: 0x24a59058  addiu       $a1, $a1, -0x6FA8
    ctx->pc = 0x72d06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938712));
    // 0x72d070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72D070u;
    SET_GPR_U32(ctx, 31, 0x72D078u);
    ctx->pc = 0x72D074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D070u;
    // 0x72d074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72D070u, 0x72D078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D078u;
label_72d078:
    // 0x72d078: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72D078u;
    {
        const bool branch_taken_0x72d078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D078u;
        // 0x72d07c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d078) {
            ctx->pc = 0x72D088u;
            goto label_72d088;
        }
    }
    ctx->pc = 0x72D080u;
    // 0x72d080: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x72d080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x72d084: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x72d084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_72d088:
    // 0x72d088: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72d088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72d08c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x72d08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72d090: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x72d090u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72d094: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D094u;
    {
        const bool branch_taken_0x72d094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D094u;
        // 0x72d098: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d094) {
            ctx->pc = 0x72D0B0u;
            goto label_72d0b0;
        }
    }
    ctx->pc = 0x72D09Cu;
    // 0x72d09c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x72d09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x72d0a0: 0x24420d88  addiu       $v0, $v0, 0xD88
    ctx->pc = 0x72d0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3464));
    // 0x72d0a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72d0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72d0a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72D0A8u;
    {
        const bool branch_taken_0x72d0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D0A8u;
        // 0x72d0ac: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d0a8) {
            ctx->pc = 0x72D0B4u;
            goto label_72d0b4;
        }
    }
    ctx->pc = 0x72D0B0u;
label_72d0b0:
    // 0x72d0b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x72d0b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72d0b4:
    // 0x72d0b4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x72D0B4u;
    SET_GPR_U32(ctx, 31, 0x72D0BCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x72D0B4u, 0x72D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D0BCu;
label_72d0bc:
    // 0x72d0bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72D0BCu;
    {
        const bool branch_taken_0x72d0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72d0bc) {
            ctx->pc = 0x72D0D4u;
            goto label_72d0d4;
        }
    }
    ctx->pc = 0x72D0C4u;
    // 0x72d0c4: 0xc126888  jal         func_49A220
    ctx->pc = 0x72D0C4u;
    SET_GPR_U32(ctx, 31, 0x72D0CCu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x72D0C4u, 0x72D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D0CCu;
label_72d0cc:
    // 0x72d0cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72D0CCu;
    {
        const bool branch_taken_0x72d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D0CCu;
        // 0x72d0d0: 0x3c056b73  lui         $a1, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d0cc) {
            ctx->pc = 0x72D0E0u;
            goto label_72d0e0;
        }
    }
    ctx->pc = 0x72D0D4u;
label_72d0d4:
    // 0x72d0d4: 0xc12688a  jal         func_49A228
    ctx->pc = 0x72D0D4u;
    SET_GPR_U32(ctx, 31, 0x72D0DCu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x72D0D4u, 0x72D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D0DCu;
label_72d0dc:
    // 0x72d0dc: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x72d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
label_72d0e0:
    // 0x72d0e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72d0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d0e4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x72d0e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x72d0e8: 0xc190256  jal         func_640958
    ctx->pc = 0x72D0E8u;
    SET_GPR_U32(ctx, 31, 0x72D0F0u);
    ctx->pc = 0x72D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72D0E8u;
    // 0x72d0ec: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x72D0E8u, 0x72D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72D0F0u;
label_72d0f0:
    // 0x72d0f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72d0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72d0f4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x72d0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x72d0f8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x72d0f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x72d0fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72D0FCu;
    {
        const bool branch_taken_0x72d0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D0FCu;
        // 0x72d100: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72d0fc) {
            ctx->pc = 0x72D118u;
            goto label_72d118;
        }
    }
    ctx->pc = 0x72D104u;
    // 0x72d104: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72d104u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72d108: 0x24420db0  addiu       $v0, $v0, 0xDB0
    ctx->pc = 0x72d108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3504));
    // 0x72d10c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72d10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72d110: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72d110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72d114: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x72d114u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
label_72d118:
    // 0x72d118: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72d118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72d11c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72d11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72d120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72d120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72d124: 0x3e00008  jr          $ra
    ctx->pc = 0x72D124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72D124u;
        // 0x72d128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72D124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72D12Cu;
    // 0x72d12c: 0x0  nop
    ctx->pc = 0x72d12cu;
    // NOP
}
