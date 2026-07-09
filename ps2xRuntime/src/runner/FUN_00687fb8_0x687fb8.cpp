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

// Function: FUN_00687fb8
// Address: 0x687fb8 - 0x688088
void FUN_00687fb8_0x687fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687fb8_0x687fb8");
#endif

    switch (ctx->pc) {
        case 0x688000u: goto label_688000;
        case 0x68801cu: goto label_68801c;
        case 0x688048u: goto label_688048;
        case 0x688060u: goto label_688060;
        default: break;
    }

    ctx->pc = 0x687fb8u;

    // 0x687fb8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x687fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x687fbc: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x687fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x687fc0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x687fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x687fc4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x687fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x687fc8: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x687fc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687fcc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x687fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x687fd0: 0x32d100ff  andi        $s1, $s6, 0xFF
    ctx->pc = 0x687fd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x687fd4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x687fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x687fd8: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x687fd8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x687fdc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x687fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x687fe0: 0x58603  sra         $s0, $a1, 24
    ctx->pc = 0x687fe0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 24));
    // 0x687fe4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x687fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x687fe8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x687fe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687fec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x687fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x687ff0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x687ff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x687ff8: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x687FF8u;
    SET_GPR_U32(ctx, 31, 0x688000u);
    ctx->pc = 0x687FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687FF8u;
    // 0x687ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x687FF8u, 0x688000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688000u;
label_688000:
    // 0x688000: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x688000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x688004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x688008: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x688008u;
    {
        const bool branch_taken_0x688008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x68800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688008u;
        // 0x68800c: 0x212102a  slt         $v0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x688008) {
            ctx->pc = 0x688028u;
            goto label_688028;
        }
    }
    ctx->pc = 0x688010u;
    // 0x688010: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x688010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688014: 0xc1a19a4  jal         func_686690
    ctx->pc = 0x688014u;
    SET_GPR_U32(ctx, 31, 0x68801Cu);
    ctx->pc = 0x688018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688014u;
    // 0x688018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686690u, 0x688014u, 0x68801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68801Cu;
label_68801c:
    // 0x68801c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x68801cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x688020: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x688020u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x688024: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x688024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_688028:
    // 0x688028: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x688028u;
    {
        const bool branch_taken_0x688028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688028u;
        // 0x68802c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688028) {
            ctx->pc = 0x688050u;
            goto label_688050;
        }
    }
    ctx->pc = 0x688030u;
    // 0x688030: 0x2122823  subu        $a1, $s0, $s2
    ctx->pc = 0x688030u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x688034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x688034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688038: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x688038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68803c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x68803cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688040: 0xc1a1912  jal         func_686448
    ctx->pc = 0x688040u;
    SET_GPR_U32(ctx, 31, 0x688048u);
    ctx->pc = 0x688044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688040u;
    // 0x688044: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686448u, 0x688040u, 0x688048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688048u;
label_688048:
    // 0x688048: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x688048u;
    {
        const bool branch_taken_0x688048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688048u;
        // 0x68804c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x688048) {
            ctx->pc = 0x688064u;
            goto label_688064;
        }
    }
    ctx->pc = 0x688050u;
label_688050:
    // 0x688050: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x688050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688054: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x688054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x688058: 0xc1bd3e0  jal         func_6F4F80
    ctx->pc = 0x688058u;
    SET_GPR_U32(ctx, 31, 0x688060u);
    ctx->pc = 0x68805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x688058u;
    // 0x68805c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F80u, 0x688058u, 0x688060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x688060u;
label_688060:
    // 0x688060: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x688060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_688064:
    // 0x688064: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x688064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x688068: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x688068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68806c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x68806cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x688070: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x688070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x688074: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x688074u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x688078: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x688078u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68807c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68807cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x688080: 0x3e00008  jr          $ra
    ctx->pc = 0x688080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x688084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x688080u;
        // 0x688084: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x688080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x688088u;
}
