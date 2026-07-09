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

// Function: sub_007DEE50
// Address: 0x7dee50 - 0x7def30
void sub_007DEE50_0x7dee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DEE50_0x7dee50");
#endif

    switch (ctx->pc) {
        case 0x7dee84u: goto label_7dee84;
        default: break;
    }

    ctx->pc = 0x7dee50u;

    // 0x7dee50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7dee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7dee54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7dee54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7dee58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7dee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7dee5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7dee5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7dee60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7dee64: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7dee64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7dee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7dee6c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7dee6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7dee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7dee74: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7dee74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7dee78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee7c: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DEE7Cu;
    SET_GPR_U32(ctx, 31, 0x7DEE84u);
    ctx->pc = 0x7DEE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEE7Cu;
    // 0x7dee80: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DEE7Cu, 0x7DEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEE84u;
label_7dee84:
    // 0x7dee84: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7DEE84u;
    {
        const bool branch_taken_0x7dee84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dee84) {
            ctx->pc = 0x7DEE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEE84u;
            // 0x7dee88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEE8Cu;
    // 0x7dee8c: 0x1a200020  blez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x7DEE8Cu;
    {
        const bool branch_taken_0x7dee8c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x7DEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEE8Cu;
        // 0x7dee90: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dee8c) {
            ctx->pc = 0x7DEF10u;
            goto label_7def10;
        }
    }
    ctx->pc = 0x7DEE94u;
    // 0x7dee94: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7dee94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dee98: 0x8c630014  lw          $v1, 0x14($v1)
    ctx->pc = 0x7dee98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7dee9c: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x7dee9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7deea0: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x7DEEA0u;
    {
        const bool branch_taken_0x7deea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7deea0) {
            ctx->pc = 0x7DEEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEEA0u;
            // 0x7deea4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEEA8u;
    // 0x7deea8: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DEEA8u;
    {
        const bool branch_taken_0x7deea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DEEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEEA8u;
        // 0x7deeac: 0x2531025  or          $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deea8) {
            ctx->pc = 0x7DEEB8u;
            goto label_7deeb8;
        }
    }
    ctx->pc = 0x7DEEB0u;
    // 0x7deeb0: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x7DEEB0u;
    {
        const bool branch_taken_0x7deeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7deeb0) {
            ctx->pc = 0x7DEEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEEB0u;
            // 0x7deeb4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEEB8u;
label_7deeb8:
    // 0x7deeb8: 0x5e000007  bgtzl       $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DEEB8u;
    {
        const bool branch_taken_0x7deeb8 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x7deeb8) {
            ctx->pc = 0x7DEEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEEB8u;
            // 0x7deebc: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEED8u;
            goto label_7deed8;
        }
    }
    ctx->pc = 0x7DEEC0u;
    // 0x7deec0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7deec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7deec4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DEEC4u;
    {
        const bool branch_taken_0x7deec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEEC4u;
        // 0x7deec8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deec4) {
            ctx->pc = 0x7DEED4u;
            goto label_7deed4;
        }
    }
    ctx->pc = 0x7DEECCu;
    // 0x7deecc: 0x56020011  bnel        $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7DEECCu;
    {
        const bool branch_taken_0x7deecc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7deecc) {
            ctx->pc = 0x7DEED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEECCu;
            // 0x7deed0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEED4u;
label_7deed4:
    // 0x7deed4: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7deed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_7deed8:
    // 0x7deed8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7deed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7deedc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7DEEDCu;
    {
        const bool branch_taken_0x7deedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7deedc) {
            ctx->pc = 0x7DEEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEEDCu;
            // 0x7deee0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEEE4u;
    // 0x7deee4: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x7deee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x7deee8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7DEEE8u;
    {
        const bool branch_taken_0x7deee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7deee8) {
            ctx->pc = 0x7DEEECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEEE8u;
            // 0x7deeec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEF14u;
            goto label_7def14;
        }
    }
    ctx->pc = 0x7DEEF0u;
    // 0x7deef0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7deef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7deef4: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x7deef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7deef8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x7deef8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7deefc: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x7deefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x7def00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7def00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7def04: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x7def04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x7def08: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x7def08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x7def0c: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x7def0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
label_7def10:
    // 0x7def10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7def10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7def14:
    // 0x7def14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7def14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7def18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7def18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7def1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7def1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7def20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7def20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7def24: 0x3e00008  jr          $ra
    ctx->pc = 0x7DEF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEF24u;
        // 0x7def28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DEF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DEF2Cu;
    // 0x7def2c: 0x0  nop
    ctx->pc = 0x7def2cu;
    // NOP
}
