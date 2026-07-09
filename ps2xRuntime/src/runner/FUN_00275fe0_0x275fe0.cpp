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

// Function: FUN_00275fe0
// Address: 0x275fe0 - 0x276090
void FUN_00275fe0_0x275fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275fe0_0x275fe0");
#endif

    switch (ctx->pc) {
        case 0x27604cu: goto label_27604c;
        case 0x27605cu: goto label_27605c;
        case 0x276080u: goto label_276080;
        default: break;
    }

    ctx->pc = 0x275fe0u;

    // 0x275fe0: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275fe4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x275fe4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x275fe8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x275fe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275fec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x275fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x275ff0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x275ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x275ff4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x275ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275ff8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x275FF8u;
    {
        const bool branch_taken_0x275ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275FF8u;
        // 0x275ffc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275ff8) {
            ctx->pc = 0x276080u;
            goto label_276080;
        }
    }
    ctx->pc = 0x276000u;
    // 0x276000: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x276000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x276004: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x276004u;
    {
        const bool branch_taken_0x276004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x276008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276004u;
        // 0x276008: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x276004) {
            ctx->pc = 0x276080u;
            goto label_276080;
        }
    }
    ctx->pc = 0x27600Cu;
    // 0x27600c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x27600Cu;
    {
        const bool branch_taken_0x27600c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x276010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27600Cu;
        // 0x276010: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27600c) {
            ctx->pc = 0x276018u;
            goto label_276018;
        }
    }
    ctx->pc = 0x276014u;
    // 0x276014: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x276014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_276018:
    // 0x276018: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x276018u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27601c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27601cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x276020: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x276020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x276024: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276028: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x276028u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885624u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885624u, _value); } while (0);
    // 0x27602c: 0x24a5f860  addiu       $a1, $a1, -0x7A0
    ctx->pc = 0x27602cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965344));
    // 0x276030: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x276030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276038: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x276038u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27603c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x27603cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x276040: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x276040u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x276044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276044u;
    SET_GPR_U32(ctx, 31, 0x27604Cu);
    ctx->pc = 0x276048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276044u;
    // 0x276048: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276044u, 0x27604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27604Cu;
label_27604c:
    // 0x27604c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x27604cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x276050: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x276050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276054: 0xc085766  jal         func_215D98
    ctx->pc = 0x276054u;
    SET_GPR_U32(ctx, 31, 0x27605Cu);
    ctx->pc = 0x276058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276054u;
    // 0x276058: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215D98u, 0x276054u, 0x27605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27605Cu;
label_27605c:
    // 0x27605c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x27605cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x276060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x276064: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x276064u;
    {
        const bool branch_taken_0x276064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x276068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276064u;
        // 0x276068: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276064) {
            ctx->pc = 0x276084u;
            goto label_276084;
        }
    }
    ctx->pc = 0x27606Cu;
    // 0x27606c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x27606cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x276070: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x276070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x276074: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x276074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x276078: 0xc0a5b7c  jal         func_296DF0
    ctx->pc = 0x276078u;
    SET_GPR_U32(ctx, 31, 0x276080u);
    ctx->pc = 0x27607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276078u;
    // 0x27607c: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296DF0u, 0x276078u, 0x276080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276080u;
label_276080:
    // 0x276080: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x276080u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_276084:
    // 0x276084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x276084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x276088: 0x3e00008  jr          $ra
    ctx->pc = 0x276088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276088u;
        // 0x27608c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276090u;
}
