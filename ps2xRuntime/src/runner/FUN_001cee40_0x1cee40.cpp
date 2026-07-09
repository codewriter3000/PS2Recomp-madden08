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

// Function: FUN_001cee40
// Address: 0x1cee40 - 0x1cef68
void FUN_001cee40_0x1cee40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cee40_0x1cee40");
#endif

    switch (ctx->pc) {
        case 0x1cee90u: goto label_1cee90;
        case 0x1ceeacu: goto label_1ceeac;
        default: break;
    }

    ctx->pc = 0x1cee40u;

    // 0x1cee40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cee40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cee44: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1cee44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1cee48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1cee4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cee4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee50: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1cee50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1cee54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cee54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cee5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1cee5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee60: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1cee60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee64: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cee64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cee68: 0x24a54d70  addiu       $a1, $a1, 0x4D70
    ctx->pc = 0x1cee68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19824));
    // 0x1cee6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cee6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cee70: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cee70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cee74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cee74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee78: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1cee78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1cee7c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1cee7cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1cee80: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1cee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1cee84: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x1cee84u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1cee88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEE88u;
    SET_GPR_U32(ctx, 31, 0x1CEE90u);
    ctx->pc = 0x1CEE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEE88u;
    // 0x1cee8c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEE88u, 0x1CEE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE90u;
label_1cee90:
    // 0x1cee90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cee90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee94: 0x14a00027  bnez        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CEE94u;
    {
        const bool branch_taken_0x1cee94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE94u;
        // 0x1cee98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee94) {
            ctx->pc = 0x1CEF34u;
            goto label_1cef34;
        }
    }
    ctx->pc = 0x1CEE9Cu;
    // 0x1cee9c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cee9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ceea0: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1ceea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1ceea4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEEA4u;
    SET_GPR_U32(ctx, 31, 0x1CEEACu);
    ctx->pc = 0x1CEEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEEA4u;
    // 0x1ceea8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEEA4u, 0x1CEEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEEACu;
label_1ceeac:
    // 0x1ceeac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ceeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceeb0: 0x14a00020  bnez        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CEEB0u;
    {
        const bool branch_taken_0x1ceeb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ceeb0) {
            ctx->pc = 0x1CEF34u;
            goto label_1cef34;
        }
    }
    ctx->pc = 0x1CEEB8u;
    // 0x1ceeb8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CEEB8u;
    {
        const bool branch_taken_0x1ceeb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEEB8u;
        // 0x1ceebc: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceeb8) {
            ctx->pc = 0x1CEEE0u;
            goto label_1ceee0;
        }
    }
    ctx->pc = 0x1CEEC0u;
    // 0x1ceec0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ceec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ceec4: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ceec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ceec8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEEC8u;
    {
        const bool branch_taken_0x1ceec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceec8) {
            ctx->pc = 0x1CEECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEEC8u;
            // 0x1ceecc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEED0u;
            goto label_1ceed0;
        }
    }
    ctx->pc = 0x1CEED0u;
label_1ceed0:
    // 0x1ceed0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ceed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ceed4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ceed4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ceed8: 0x1012  mflo        $v0
    ctx->pc = 0x1ceed8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ceedc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ceedcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ceee0:
    // 0x1ceee0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CEEE0u;
    {
        const bool branch_taken_0x1ceee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEEE0u;
        // 0x1ceee4: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceee0) {
            ctx->pc = 0x1CEF08u;
            goto label_1cef08;
        }
    }
    ctx->pc = 0x1CEEE8u;
    // 0x1ceee8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ceee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ceeec: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ceeecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ceef0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEEF0u;
    {
        const bool branch_taken_0x1ceef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ceef0) {
            ctx->pc = 0x1CEEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEEF0u;
            // 0x1ceef4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEEF8u;
            goto label_1ceef8;
        }
    }
    ctx->pc = 0x1CEEF8u;
label_1ceef8:
    // 0x1ceef8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ceef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ceefc: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ceefcu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cef00: 0x1012  mflo        $v0
    ctx->pc = 0x1cef00u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cef04: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1cef04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1cef08:
    // 0x1cef08: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CEF08u;
    {
        const bool branch_taken_0x1cef08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF08u;
        // 0x1cef0c: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef08) {
            ctx->pc = 0x1CEF4Cu;
            goto label_1cef4c;
        }
    }
    ctx->pc = 0x1CEF10u;
    // 0x1cef10: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1cef10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cef14: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1cef14u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1cef18: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEF18u;
    {
        const bool branch_taken_0x1cef18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cef18) {
            ctx->pc = 0x1CEF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEF18u;
            // 0x1cef1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEF20u;
            goto label_1cef20;
        }
    }
    ctx->pc = 0x1CEF20u;
label_1cef20:
    // 0x1cef20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1cef20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1cef24: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cef24u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cef28: 0x1012  mflo        $v0
    ctx->pc = 0x1cef28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cef2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CEF2Cu;
    {
        const bool branch_taken_0x1cef2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF2Cu;
        // 0x1cef30: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef2c) {
            ctx->pc = 0x1CEF4Cu;
            goto label_1cef4c;
        }
    }
    ctx->pc = 0x1CEF34u;
label_1cef34:
    // 0x1cef34: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEF34u;
    {
        const bool branch_taken_0x1cef34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef34) {
            ctx->pc = 0x1CEF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEF34u;
            // 0x1cef38: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEF3Cu;
            goto label_1cef3c;
        }
    }
    ctx->pc = 0x1CEF3Cu;
label_1cef3c:
    // 0x1cef3c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEF3Cu;
    {
        const bool branch_taken_0x1cef3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef3c) {
            ctx->pc = 0x1CEF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEF3Cu;
            // 0x1cef40: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEF44u;
            goto label_1cef44;
        }
    }
    ctx->pc = 0x1CEF44u;
label_1cef44:
    // 0x1cef44: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CEF44u;
    {
        const bool branch_taken_0x1cef44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef44) {
            ctx->pc = 0x1CEF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEF44u;
            // 0x1cef48: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEF4Cu;
            goto label_1cef4c;
        }
    }
    ctx->pc = 0x1CEF4Cu;
label_1cef4c:
    // 0x1cef4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1cef4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cef50: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1cef50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef54: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1cef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cef58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cef58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cef5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cef5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cef60: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF60u;
        // 0x1cef64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEF68u;
}
