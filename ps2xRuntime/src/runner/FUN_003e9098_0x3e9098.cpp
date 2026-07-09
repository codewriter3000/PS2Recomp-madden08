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

// Function: FUN_003e9098
// Address: 0x3e9098 - 0x3e9140
void FUN_003e9098_0x3e9098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9098_0x3e9098");
#endif

    switch (ctx->pc) {
        case 0x3e9110u: goto label_3e9110;
        default: break;
    }

    ctx->pc = 0x3e9098u;

    // 0x3e9098: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e9098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e909c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e909cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e90a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e90a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e90a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e90a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e90a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e90a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e90ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e90acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e90b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e90b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e90b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e90b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e90b8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x3e90b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e90bc: 0x8fb20058  lw          $s2, 0x58($sp)
    ctx->pc = 0x3e90bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x3e90c0: 0x10c20002  beq         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E90C0u;
    {
        const bool branch_taken_0x3e90c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E90C0u;
        // 0x3e90c4: 0x8fb30060  lw          $s3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e90c0) {
            ctx->pc = 0x3E90CCu;
            goto label_3e90cc;
        }
    }
    ctx->pc = 0x3E90C8u;
    // 0x3e90c8: 0xae0600b4  sw          $a2, 0xB4($s0)
    ctx->pc = 0x3e90c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 6));
label_3e90cc:
    // 0x3e90cc: 0x54e20001  bnel        $a3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E90CCu;
    {
        const bool branch_taken_0x3e90cc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e90cc) {
            ctx->pc = 0x3E90D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E90CCu;
            // 0x3e90d0: 0xae0700b8  sw          $a3, 0xB8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E90D4u;
            goto label_3e90d4;
        }
    }
    ctx->pc = 0x3E90D4u;
label_3e90d4:
    // 0x3e90d4: 0x55020001  bnel        $t0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E90D4u;
    {
        const bool branch_taken_0x3e90d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e90d4) {
            ctx->pc = 0x3E90D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E90D4u;
            // 0x3e90d8: 0xae080098  sw          $t0, 0x98($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E90DCu;
            goto label_3e90dc;
        }
    }
    ctx->pc = 0x3E90DCu;
label_3e90dc:
    // 0x3e90dc: 0x55220001  bnel        $t1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E90DCu;
    {
        const bool branch_taken_0x3e90dc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e90dc) {
            ctx->pc = 0x3E90E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E90DCu;
            // 0x3e90e0: 0xae09009c  sw          $t1, 0x9C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E90E4u;
            goto label_3e90e4;
        }
    }
    ctx->pc = 0x3E90E4u;
label_3e90e4:
    // 0x3e90e4: 0x55420001  bnel        $t2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E90E4u;
    {
        const bool branch_taken_0x3e90e4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e90e4) {
            ctx->pc = 0x3E90E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E90E4u;
            // 0x3e90e8: 0xae0a00a4  sw          $t2, 0xA4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E90ECu;
            goto label_3e90ec;
        }
    }
    ctx->pc = 0x3E90ECu;
label_3e90ec:
    // 0x3e90ec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E90ECu;
    {
        const bool branch_taken_0x3e90ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E90ECu;
        // 0x3e90f0: 0x286200c9  slti        $v0, $v1, 0xC9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e90ec) {
            ctx->pc = 0x3E90FCu;
            goto label_3e90fc;
        }
    }
    ctx->pc = 0x3E90F4u;
    // 0x3e90f4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E90F4u;
    {
        const bool branch_taken_0x3e90f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e90f4) {
            ctx->pc = 0x3E90F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E90F4u;
            // 0x3e90f8: 0xae0300b0  sw          $v1, 0xB0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E90FCu;
            goto label_3e90fc;
        }
    }
    ctx->pc = 0x3E90FCu;
label_3e90fc:
    // 0x3e90fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3e90fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e9100: 0x14b10003  bne         $a1, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9100u;
    {
        const bool branch_taken_0x3e9100 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        if (branch_taken_0x3e9100) {
            ctx->pc = 0x3E9110u;
            goto label_3e9110;
        }
    }
    ctx->pc = 0x3E9108u;
    // 0x3e9108: 0xc10185c  jal         func_406170
    ctx->pc = 0x3E9108u;
    SET_GPR_U32(ctx, 31, 0x3E9110u);
    ctx->pc = 0x3E910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9108u;
    // 0x3e910c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406170u, 0x3E9108u, 0x3E9110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9110u;
label_3e9110:
    // 0x3e9110: 0x52510001  beql        $s2, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E9110u;
    {
        const bool branch_taken_0x3e9110 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        if (branch_taken_0x3e9110) {
            ctx->pc = 0x3E9114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9110u;
            // 0x3e9114: 0xae1200c4  sw          $s2, 0xC4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9118u;
            goto label_3e9118;
        }
    }
    ctx->pc = 0x3E9118u;
label_3e9118:
    // 0x3e9118: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e911c: 0x56620001  bnel        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E911Cu;
    {
        const bool branch_taken_0x3e911c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e911c) {
            ctx->pc = 0x3E9120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E911Cu;
            // 0x3e9120: 0xae1300bc  sw          $s3, 0xBC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9124u;
            goto label_3e9124;
        }
    }
    ctx->pc = 0x3E9124u;
label_3e9124:
    // 0x3e9124: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e9124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e9128: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e9128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e912c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e912cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9130: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e9130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9138: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9138u;
        // 0x3e913c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9140u;
}
