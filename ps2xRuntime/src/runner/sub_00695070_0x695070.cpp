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

// Function: sub_00695070
// Address: 0x695070 - 0x695130
void sub_00695070_0x695070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695070_0x695070");
#endif

    switch (ctx->pc) {
        case 0x6950a0u: goto label_6950a0;
        case 0x6950bcu: goto label_6950bc;
        case 0x6950dcu: goto label_6950dc;
        case 0x6950e8u: goto label_6950e8;
        case 0x695110u: goto label_695110;
        default: break;
    }

    ctx->pc = 0x695070u;

    // 0x695070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x695070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x695074: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x695074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x695078: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x695078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69507c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69507cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695080: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x695080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x695084: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x695084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695088: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x695088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x69508c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x69508cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695090: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x695090u;
    {
        const bool branch_taken_0x695090 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x695094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695090u;
        // 0x695094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695090) {
            ctx->pc = 0x6950A8u;
            goto label_6950a8;
        }
    }
    ctx->pc = 0x695098u;
    // 0x695098: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x695098u;
    SET_GPR_U32(ctx, 31, 0x6950A0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x695098u, 0x6950A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6950A0u;
label_6950a0:
    // 0x6950a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6950A0u;
    {
        const bool branch_taken_0x6950a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6950A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6950A0u;
        // 0x6950a4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6950a0) {
            ctx->pc = 0x6950C8u;
            goto label_6950c8;
        }
    }
    ctx->pc = 0x6950A8u;
label_6950a8:
    // 0x6950a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6950a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6950ac: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6950ACu;
    {
        const bool branch_taken_0x6950ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6950B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6950ACu;
        // 0x6950b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6950ac) {
            ctx->pc = 0x6950C8u;
            goto label_6950c8;
        }
    }
    ctx->pc = 0x6950B4u;
    // 0x6950b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6950B4u;
    SET_GPR_U32(ctx, 31, 0x6950BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6950B4u, 0x6950BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6950BCu;
label_6950bc:
    // 0x6950bc: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6950BCu;
    {
        const bool branch_taken_0x6950bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6950bc) {
            ctx->pc = 0x6950C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6950BCu;
            // 0x6950c0: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6950CCu;
            goto label_6950cc;
        }
    }
    ctx->pc = 0x6950C4u;
    // 0x6950c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6950c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6950c8:
    // 0x6950c8: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x6950c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_6950cc:
    // 0x6950cc: 0x8386b14c  lb          $a2, -0x4EB4($gp)
    ctx->pc = 0x6950ccu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947148)));
    // 0x6950d0: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6950d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6950d4: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6950D4u;
    SET_GPR_U32(ctx, 31, 0x6950DCu);
    ctx->pc = 0x6950D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6950D4u;
    // 0x6950d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6950D4u, 0x6950DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6950DCu;
label_6950dc:
    // 0x6950dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6950dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6950e0: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x6950E0u;
    SET_GPR_U32(ctx, 31, 0x6950E8u);
    ctx->pc = 0x6950E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6950E0u;
    // 0x6950e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x6950E0u, 0x6950E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6950E8u;
label_6950e8:
    // 0x6950e8: 0x9048181c  lbu         $t0, 0x181C($v0)
    ctx->pc = 0x6950e8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6172)));
    // 0x6950ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6950ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6950f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6950f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6950f4: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6950F4u;
    {
        const bool branch_taken_0x6950f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6950F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6950F4u;
        // 0x6950f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6950f4) {
            ctx->pc = 0x695110u;
            goto label_695110;
        }
    }
    ctx->pc = 0x6950FCu;
    // 0x6950fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6950fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695100: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x695100u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x695104: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x695104u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695108: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x695108u;
    SET_GPR_U32(ctx, 31, 0x695110u);
    ctx->pc = 0x69510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695108u;
    // 0x69510c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x695108u, 0x695110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695110u;
label_695110:
    // 0x695110: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x695110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x695114: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x695114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x695118: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x695118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69511c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69511cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x695120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x695120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x695124: 0x3e00008  jr          $ra
    ctx->pc = 0x695124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x695128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695124u;
        // 0x695128: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x695124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69512Cu;
    // 0x69512c: 0x0  nop
    ctx->pc = 0x69512cu;
    // NOP
}
