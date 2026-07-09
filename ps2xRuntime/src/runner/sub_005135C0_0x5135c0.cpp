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

// Function: sub_005135C0
// Address: 0x5135c0 - 0x513680
void sub_005135C0_0x5135c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005135C0_0x5135c0");
#endif

    switch (ctx->pc) {
        case 0x5135ecu: goto label_5135ec;
        case 0x513634u: goto label_513634;
        default: break;
    }

    ctx->pc = 0x5135c0u;

    // 0x5135c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5135c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5135c4: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5135c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5135c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5135c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5135cc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5135ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5135d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5135d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5135d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5135d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5135d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5135d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5135dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5135dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5135e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5135e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5135e4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5135E4u;
    SET_GPR_U32(ctx, 31, 0x5135ECu);
    ctx->pc = 0x5135E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5135E4u;
    // 0x5135e8: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5135E4u, 0x5135ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5135ECu;
label_5135ec:
    // 0x5135ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5135ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5135f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5135f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5135f4: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5135F4u;
    {
        const bool branch_taken_0x5135f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5135F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5135F4u;
        // 0x5135f8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5135f4) {
            ctx->pc = 0x513620u;
            goto label_513620;
        }
    }
    ctx->pc = 0x5135FCu;
    // 0x5135fc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5135fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513600: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x513600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x513604: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x513604u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x513608: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513608u;
    {
        const bool branch_taken_0x513608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513608u;
        // 0x51360c: 0x90102b  sltu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513608) {
            ctx->pc = 0x513620u;
            goto label_513620;
        }
    }
    ctx->pc = 0x513610u;
    // 0x513610: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x513610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x513614: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x513614u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x513618: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x513618u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x51361c: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x51361cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
label_513620:
    // 0x513620: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x513620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x513624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513628: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x513628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x51362c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x51362Cu;
    SET_GPR_U32(ctx, 31, 0x513634u);
    ctx->pc = 0x513630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51362Cu;
    // 0x513630: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x51362Cu, 0x513634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x513634u;
label_513634:
    // 0x513634: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x513634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x513638: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x513638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51363c: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x51363Cu;
    {
        const bool branch_taken_0x51363c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x513640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51363Cu;
        // 0x513640: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51363c) {
            ctx->pc = 0x513668u;
            goto label_513668;
        }
    }
    ctx->pc = 0x513644u;
    // 0x513644: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x513644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x513648: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x513648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x51364c: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x51364cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x513650: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x513650u;
    {
        const bool branch_taken_0x513650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x513654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513650u;
        // 0x513654: 0x90102b  sltu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x513650) {
            ctx->pc = 0x513668u;
            goto label_513668;
        }
    }
    ctx->pc = 0x513658u;
    // 0x513658: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x513658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x51365c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x51365cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x513660: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x513660u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x513664: 0xa0a40001  sb          $a0, 0x1($a1)
    ctx->pc = 0x513664u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 4));
label_513668:
    // 0x513668: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x513668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51366c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51366cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x513670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x513670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x513674: 0x3e00008  jr          $ra
    ctx->pc = 0x513674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x513678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x513674u;
        // 0x513678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x513674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51367Cu;
    // 0x51367c: 0x0  nop
    ctx->pc = 0x51367cu;
    // NOP
}
