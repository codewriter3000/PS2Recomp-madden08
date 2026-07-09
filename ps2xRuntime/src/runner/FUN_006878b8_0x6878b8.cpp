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

// Function: FUN_006878b8
// Address: 0x6878b8 - 0x687980
void FUN_006878b8_0x6878b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006878b8_0x6878b8");
#endif

    switch (ctx->pc) {
        case 0x687900u: goto label_687900;
        case 0x687918u: goto label_687918;
        case 0x687934u: goto label_687934;
        case 0x687940u: goto label_687940;
        case 0x687958u: goto label_687958;
        default: break;
    }

    ctx->pc = 0x6878b8u;

    // 0x6878b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6878b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6878bc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6878bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6878c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6878c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6878c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6878c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6878c8: 0x2450b4d0  addiu       $s0, $v0, -0x4B30
    ctx->pc = 0x6878c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6878cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6878ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6878d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6878d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6878d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6878d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6878d8: 0x8e0300e8  lw          $v1, 0xE8($s0)
    ctx->pc = 0x6878d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B5B8u));
    // 0x6878dc: 0x92130078  lbu         $s3, 0x78($s0)
    ctx->pc = 0x6878dcu;
    SET_GPR_U32(ctx, 19, (uint8_t)FAST_READ8(0x86B548u));
    // 0x6878e0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x6878e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x6878e4: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x6878e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B5B8u));
    // 0x6878e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6878e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6878ec: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x6878ECu;
    {
        const bool branch_taken_0x6878ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6878ec) {
            ctx->pc = 0x6878F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6878ECu;
            // 0x6878f0: 0xae000094  sw          $zero, 0x94($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687950u;
            goto label_687950;
        }
    }
    ctx->pc = 0x6878F4u;
    // 0x6878f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6878f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6878f8: 0xc1a16fc  jal         func_685BF0
    ctx->pc = 0x6878F8u;
    SET_GPR_U32(ctx, 31, 0x687900u);
    ctx->pc = 0x6878FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6878F8u;
    // 0x6878fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685BF0u, 0x6878F8u, 0x687900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687900u;
label_687900:
    // 0x687900: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x687900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687904: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x687904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687908: 0x16220016  bne         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x687908u;
    {
        const bool branch_taken_0x687908 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x68790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687908u;
        // 0x68790c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687908) {
            ctx->pc = 0x687964u;
            goto label_687964;
        }
    }
    ctx->pc = 0x687910u;
    // 0x687910: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x687910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687914: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x687914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_687918:
    // 0x687918: 0x8e4200e8  lw          $v0, 0xE8($s2)
    ctx->pc = 0x687918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
    // 0x68791c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x68791cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x687920: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x687920u;
    {
        const bool branch_taken_0x687920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x687924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687920u;
        // 0x687924: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687920) {
            ctx->pc = 0x687964u;
            goto label_687964;
        }
    }
    ctx->pc = 0x687928u;
    // 0x687928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68792c: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x68792Cu;
    SET_GPR_U32(ctx, 31, 0x687934u);
    ctx->pc = 0x687930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68792Cu;
    // 0x687930: 0xae500094  sw          $s0, 0x94($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x68792Cu, 0x687934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687934u;
label_687934:
    // 0x687934: 0xae4200f4  sw          $v0, 0xF4($s2)
    ctx->pc = 0x687934u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 244), GPR_U32(ctx, 2));
    // 0x687938: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x687938u;
    SET_GPR_U32(ctx, 31, 0x687940u);
    ctx->pc = 0x68793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687938u;
    // 0x68793c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x687938u, 0x687940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687940u;
label_687940:
    // 0x687940: 0x5053fff5  beql        $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x687940u;
    {
        const bool branch_taken_0x687940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x687940) {
            ctx->pc = 0x687944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687940u;
            // 0x687944: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_687918;
        }
    }
    ctx->pc = 0x687948u;
    // 0x687948: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x687948u;
    {
        const bool branch_taken_0x687948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68794Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687948u;
        // 0x68794c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687948) {
            ctx->pc = 0x687960u;
            goto label_687960;
        }
    }
    ctx->pc = 0x687950u;
label_687950:
    // 0x687950: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x687950u;
    SET_GPR_U32(ctx, 31, 0x687958u);
    ctx->pc = 0x687954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687950u;
    // 0x687954: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x687950u, 0x687958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687958u;
label_687958:
    // 0x687958: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x687958u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68795c: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x68795cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_687960:
    // 0x687960: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x687960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_687964:
    // 0x687964: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x687964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x687968: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x687968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68796c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68796cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x687970: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x687970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687978: 0x3e00008  jr          $ra
    ctx->pc = 0x687978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687978u;
        // 0x68797c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687980u;
}
