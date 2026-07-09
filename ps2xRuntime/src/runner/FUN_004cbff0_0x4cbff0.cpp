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

// Function: FUN_004cbff0
// Address: 0x4cbff0 - 0x4cc080
void FUN_004cbff0_0x4cbff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cbff0_0x4cbff0");
#endif

    switch (ctx->pc) {
        case 0x4cc028u: goto label_4cc028;
        case 0x4cc050u: goto label_4cc050;
        case 0x4cc064u: goto label_4cc064;
        default: break;
    }

    ctx->pc = 0x4cbff0u;

    // 0x4cbff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cbff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cbff4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4cbff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4cbff8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4cbff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4cbffc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4cbffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc000: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4cc000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4cc004: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4cc004u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4cc008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cc008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cc00c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4cc00cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cc010: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x4cc010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x4cc014: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC014u;
    {
        const bool branch_taken_0x4cc014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4cc014) {
            ctx->pc = 0x4CC018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC014u;
            // 0x4cc018: 0x92220031  lbu         $v0, 0x31($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC030u;
            goto label_4cc030;
        }
    }
    ctx->pc = 0x4CC01Cu;
    // 0x4cc01c: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x4cc01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x4cc020: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CC020u;
    SET_GPR_U32(ctx, 31, 0x4CC028u);
    ctx->pc = 0x4CC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC020u;
    // 0x4cc024: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CC020u, 0x4CC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC028u;
label_4cc028:
    // 0x4cc028: 0xa2200030  sb          $zero, 0x30($s1)
    ctx->pc = 0x4cc028u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4cc02c: 0x92220031  lbu         $v0, 0x31($s1)
    ctx->pc = 0x4cc02cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 49)));
label_4cc030:
    // 0x4cc030: 0x5452000e  bnel        $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x4CC030u;
    {
        const bool branch_taken_0x4cc030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x4cc030) {
            ctx->pc = 0x4CC034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC030u;
            // 0x4cc034: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC06Cu;
            goto label_4cc06c;
        }
    }
    ctx->pc = 0x4CC038u;
    // 0x4cc038: 0x9622002e  lhu         $v0, 0x2E($s1)
    ctx->pc = 0x4cc038u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x4cc03c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CC03Cu;
    {
        const bool branch_taken_0x4cc03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC03Cu;
        // 0x4cc040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc03c) {
            ctx->pc = 0x4CC058u;
            goto label_4cc058;
        }
    }
    ctx->pc = 0x4CC044u;
    // 0x4cc044: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4cc044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4cc048: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CC048u;
    SET_GPR_U32(ctx, 31, 0x4CC050u);
    ctx->pc = 0x4CC04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC048u;
    // 0x4cc04c: 0x2485006c  addiu       $a1, $a0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CC048u, 0x4CC050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC050u;
label_4cc050:
    // 0x4cc050: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CC050u;
    {
        const bool branch_taken_0x4cc050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC050u;
        // 0x4cc054: 0xa2200031  sb          $zero, 0x31($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 49), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc050) {
            ctx->pc = 0x4CC068u;
            goto label_4cc068;
        }
    }
    ctx->pc = 0x4CC058u;
label_4cc058:
    // 0x4cc058: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x4cc058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4cc05c: 0xc14e492  jal         func_539248
    ctx->pc = 0x4CC05Cu;
    SET_GPR_U32(ctx, 31, 0x4CC064u);
    ctx->pc = 0x4CC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC05Cu;
    // 0x4cc060: 0x248500c8  addiu       $a1, $a0, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x4CC05Cu, 0x4CC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC064u;
label_4cc064:
    // 0x4cc064: 0xa2200031  sb          $zero, 0x31($s1)
    ctx->pc = 0x4cc064u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 49), (uint8_t)GPR_U32(ctx, 0));
label_4cc068:
    // 0x4cc068: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4cc068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4cc06c:
    // 0x4cc06c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4cc06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cc070: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4cc070u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cc074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cc074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cc078: 0x3e00008  jr          $ra
    ctx->pc = 0x4CC078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC078u;
        // 0x4cc07c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CC078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CC080u;
}
