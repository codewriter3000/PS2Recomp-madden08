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

// Function: FUN_003ed338
// Address: 0x3ed338 - 0x3ed3c0
void FUN_003ed338_0x3ed338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ed338_0x3ed338");
#endif

    switch (ctx->pc) {
        case 0x3ed388u: goto label_3ed388;
        default: break;
    }

    ctx->pc = 0x3ed338u;

    // 0x3ed338: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ed338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ed33c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ed33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ed340: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ed340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ed344: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ed344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ed348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ed348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed34c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ed34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ed350: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ed350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed354: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ed354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ed358: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3ed358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed35c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed360: 0x92020a6d  lbu         $v0, 0xA6D($s0)
    ctx->pc = 0x3ed360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2669)));
    // 0x3ed364: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ED364u;
    {
        const bool branch_taken_0x3ed364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3ED368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED364u;
        // 0x3ed368: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed364) {
            ctx->pc = 0x3ED374u;
            goto label_3ed374;
        }
    }
    ctx->pc = 0x3ED36Cu;
    // 0x3ed36c: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3ED36Cu;
    {
        const bool branch_taken_0x3ed36c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ed36c) {
            ctx->pc = 0x3ED370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED36Cu;
            // 0x3ed370: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED3A8u;
            goto label_3ed3a8;
        }
    }
    ctx->pc = 0x3ED374u;
label_3ed374:
    // 0x3ed374: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x3ed374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x3ed378: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED378u;
    {
        const bool branch_taken_0x3ed378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3ed378) {
            ctx->pc = 0x3ED37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED378u;
            // 0x3ed37c: 0xae13007c  sw          $s3, 0x7C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED394u;
            goto label_3ed394;
        }
    }
    ctx->pc = 0x3ED380u;
    // 0x3ed380: 0xc0fb920  jal         func_3EE480
    ctx->pc = 0x3ED380u;
    SET_GPR_U32(ctx, 31, 0x3ED388u);
    ctx->pc = 0x3ED384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED380u;
    // 0x3ed384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x3ED380u, 0x3ED388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED388u;
label_3ed388:
    // 0x3ed388: 0x10520005  beq         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ED388u;
    {
        const bool branch_taken_0x3ed388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x3ED38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED388u;
        // 0x3ed38c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed388) {
            ctx->pc = 0x3ED3A0u;
            goto label_3ed3a0;
        }
    }
    ctx->pc = 0x3ED390u;
    // 0x3ed390: 0xae13007c  sw          $s3, 0x7C($s0)
    ctx->pc = 0x3ed390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 19));
label_3ed394:
    // 0x3ed394: 0xae120074  sw          $s2, 0x74($s0)
    ctx->pc = 0x3ed394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 18));
    // 0x3ed398: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3ED398u;
    {
        const bool branch_taken_0x3ed398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED398u;
        // 0x3ed39c: 0xae110078  sw          $s1, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed398) {
            ctx->pc = 0x3ED3A4u;
            goto label_3ed3a4;
        }
    }
    ctx->pc = 0x3ED3A0u;
label_3ed3a0:
    // 0x3ed3a0: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x3ed3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_3ed3a4:
    // 0x3ed3a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ed3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ed3a8:
    // 0x3ed3a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ed3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ed3ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ed3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed3b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ed3b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ed3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED3B8u;
        // 0x3ed3bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED3C0u;
}
