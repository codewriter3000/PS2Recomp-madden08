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

// Function: FUN_00636fe8
// Address: 0x636fe8 - 0x6370b0
void FUN_00636fe8_0x636fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00636fe8_0x636fe8");
#endif

    switch (ctx->pc) {
        case 0x637028u: goto label_637028;
        case 0x637054u: goto label_637054;
        case 0x637078u: goto label_637078;
        case 0x637088u: goto label_637088;
        default: break;
    }

    ctx->pc = 0x636fe8u;

    // 0x636fe8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x636fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x636fec: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x636fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x636ff0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x636ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x636ff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x636ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636ff8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x636ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x636ffc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x636ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637000: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x637000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x637004: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x637004u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x637008: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x637008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x63700c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x63700cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637010: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x637010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x637014: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x637014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x637018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63701c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x63701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637020: 0xc18d9f4  jal         func_6367D0
    ctx->pc = 0x637020u;
    SET_GPR_U32(ctx, 31, 0x637028u);
    ctx->pc = 0x637024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637020u;
    // 0x637024: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367D0u, 0x637020u, 0x637028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637028u;
label_637028:
    // 0x637028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63702c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x63702Cu;
    {
        const bool branch_taken_0x63702c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63702Cu;
        // 0x637030: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63702c) {
            ctx->pc = 0x63705Cu;
            goto label_63705c;
        }
    }
    ctx->pc = 0x637034u;
    // 0x637034: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x637034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637038: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x637038u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63703c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x63703cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637040: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x637040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637044: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x637044u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637048: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x637048u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63704c: 0xc18da08  jal         func_636820
    ctx->pc = 0x63704Cu;
    SET_GPR_U32(ctx, 31, 0x637054u);
    ctx->pc = 0x637050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63704Cu;
    // 0x637050: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x63704Cu, 0x637054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637054u;
label_637054:
    // 0x637054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637058: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x637058u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_63705c:
    // 0x63705c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x63705cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x637060: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x637060u;
    {
        const bool branch_taken_0x637060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x637064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637060u;
        // 0x637064: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637060) {
            ctx->pc = 0x63708Cu;
            goto label_63708c;
        }
    }
    ctx->pc = 0x637068u;
    // 0x637068: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x637068u;
    {
        const bool branch_taken_0x637068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x637068) {
            ctx->pc = 0x637080u;
            goto label_637080;
        }
    }
    ctx->pc = 0x637070u;
    // 0x637070: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x637070u;
    SET_GPR_U32(ctx, 31, 0x637078u);
    ctx->pc = 0x637074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637070u;
    // 0x637074: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x637070u, 0x637078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637078u;
label_637078:
    // 0x637078: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x637078u;
    {
        const bool branch_taken_0x637078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637078u;
        // 0x63707c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637078) {
            ctx->pc = 0x637088u;
            goto label_637088;
        }
    }
    ctx->pc = 0x637080u;
label_637080:
    // 0x637080: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x637080u;
    SET_GPR_U32(ctx, 31, 0x637088u);
    ctx->pc = 0x637084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637080u;
    // 0x637084: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x637080u, 0x637088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637088u;
label_637088:
    // 0x637088: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x637088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63708c:
    // 0x63708c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x63708cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x637090: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x637090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x637094: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x637094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x637098: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x637098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63709c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x63709cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6370a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6370a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6370a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6370a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6370a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6370A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6370ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6370A8u;
        // 0x6370ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6370A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6370B0u;
}
