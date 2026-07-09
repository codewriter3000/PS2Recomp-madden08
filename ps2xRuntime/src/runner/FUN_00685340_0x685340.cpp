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

// Function: FUN_00685340
// Address: 0x685340 - 0x6853e0
void FUN_00685340_0x685340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685340_0x685340");
#endif

    switch (ctx->pc) {
        case 0x685368u: goto label_685368;
        case 0x685370u: goto label_685370;
        default: break;
    }

    ctx->pc = 0x685340u;

    // 0x685340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x685340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x685344: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x685344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x685348: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x685348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68534c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x68534cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685350: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x685350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x685354: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x685354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685358: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x685358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x68535c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x68535cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685364: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x685364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_685368:
    // 0x685368: 0xc1a1eda  jal         func_687B68
    ctx->pc = 0x685368u;
    SET_GPR_U32(ctx, 31, 0x685370u);
    ctx->pc = 0x68536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685368u;
    // 0x68536c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B68u, 0x685368u, 0x685370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685370u;
label_685370:
    // 0x685370: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x685370u;
    {
        const bool branch_taken_0x685370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x685374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685370u;
        // 0x685374: 0x21027  nor         $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685370) {
            ctx->pc = 0x685380u;
            goto label_685380;
        }
    }
    ctx->pc = 0x685378u;
    // 0x685378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x685378u;
    {
        const bool branch_taken_0x685378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685378u;
        // 0x68537c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685378) {
            ctx->pc = 0x685384u;
            goto label_685384;
        }
    }
    ctx->pc = 0x685380u;
label_685380:
    // 0x685380: 0x242880a  movz        $s1, $s2, $v0
    ctx->pc = 0x685380u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
label_685384:
    // 0x685384: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x685384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x685388: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x685388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x68538c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68538Cu;
    {
        const bool branch_taken_0x68538c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68538c) {
            ctx->pc = 0x6853A4u;
            goto label_6853a4;
        }
    }
    ctx->pc = 0x685394u;
    // 0x685394: 0x1260fff4  beqz        $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x685394u;
    {
        const bool branch_taken_0x685394 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x685394) {
            ctx->pc = 0x685368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_685368;
        }
    }
    ctx->pc = 0x68539Cu;
    // 0x68539c: 0x1220fff2  beqz        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x68539Cu;
    {
        const bool branch_taken_0x68539c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x68539c) {
            ctx->pc = 0x685368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_685368;
        }
    }
    ctx->pc = 0x6853A4u;
label_6853a4:
    // 0x6853a4: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x6853A4u;
    {
        const bool branch_taken_0x6853a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6853A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6853A4u;
        // 0x6853a8: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6853a4) {
            ctx->pc = 0x6853B4u;
            goto label_6853b4;
        }
    }
    ctx->pc = 0x6853ACu;
    // 0x6853ac: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x6853acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6853b0: 0xa062b4d1  sb          $v0, -0x4B2F($v1)
    ctx->pc = 0x6853b0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294948049), (uint8_t)GPR_U32(ctx, 2));
label_6853b4:
    // 0x6853b4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6853B4u;
    {
        const bool branch_taken_0x6853b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6853B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6853B4u;
        // 0x6853b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6853b4) {
            ctx->pc = 0x6853C8u;
            goto label_6853c8;
        }
    }
    ctx->pc = 0x6853BCu;
    // 0x6853bc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6853bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6853c0: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x6853c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6853c4: 0xa062b54d  sb          $v0, -0x4AB3($v1)
    ctx->pc = 0x6853c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86B54Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x86B54Du, _value); } while (0);
label_6853c8:
    // 0x6853c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6853c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6853cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6853ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6853d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6853d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6853d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6853d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6853d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6853D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6853DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6853D8u;
        // 0x6853dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6853D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6853E0u;
}
