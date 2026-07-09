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

// Function: FUN_004b8b50
// Address: 0x4b8b50 - 0x4b8c10
void FUN_004b8b50_0x4b8b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8b50_0x4b8b50");
#endif

    switch (ctx->pc) {
        case 0x4b8b50u: goto label_4b8b50;
        case 0x4b8b54u: goto label_4b8b54;
        case 0x4b8b58u: goto label_4b8b58;
        case 0x4b8b5cu: goto label_4b8b5c;
        case 0x4b8b60u: goto label_4b8b60;
        case 0x4b8b64u: goto label_4b8b64;
        case 0x4b8b68u: goto label_4b8b68;
        case 0x4b8b6cu: goto label_4b8b6c;
        case 0x4b8b70u: goto label_4b8b70;
        case 0x4b8b74u: goto label_4b8b74;
        case 0x4b8b78u: goto label_4b8b78;
        case 0x4b8b7cu: goto label_4b8b7c;
        case 0x4b8b80u: goto label_4b8b80;
        case 0x4b8b84u: goto label_4b8b84;
        case 0x4b8b88u: goto label_4b8b88;
        case 0x4b8b8cu: goto label_4b8b8c;
        case 0x4b8b90u: goto label_4b8b90;
        case 0x4b8b94u: goto label_4b8b94;
        case 0x4b8b98u: goto label_4b8b98;
        case 0x4b8b9cu: goto label_4b8b9c;
        case 0x4b8ba0u: goto label_4b8ba0;
        case 0x4b8ba4u: goto label_4b8ba4;
        case 0x4b8ba8u: goto label_4b8ba8;
        case 0x4b8bacu: goto label_4b8bac;
        case 0x4b8bb0u: goto label_4b8bb0;
        case 0x4b8bb4u: goto label_4b8bb4;
        case 0x4b8bb8u: goto label_4b8bb8;
        case 0x4b8bbcu: goto label_4b8bbc;
        case 0x4b8bc0u: goto label_4b8bc0;
        case 0x4b8bc4u: goto label_4b8bc4;
        case 0x4b8bc8u: goto label_4b8bc8;
        case 0x4b8bccu: goto label_4b8bcc;
        case 0x4b8bd0u: goto label_4b8bd0;
        case 0x4b8bd4u: goto label_4b8bd4;
        case 0x4b8bd8u: goto label_4b8bd8;
        case 0x4b8bdcu: goto label_4b8bdc;
        case 0x4b8be0u: goto label_4b8be0;
        case 0x4b8be4u: goto label_4b8be4;
        case 0x4b8be8u: goto label_4b8be8;
        case 0x4b8becu: goto label_4b8bec;
        case 0x4b8bf0u: goto label_4b8bf0;
        case 0x4b8bf4u: goto label_4b8bf4;
        case 0x4b8bf8u: goto label_4b8bf8;
        case 0x4b8bfcu: goto label_4b8bfc;
        case 0x4b8c00u: goto label_4b8c00;
        case 0x4b8c04u: goto label_4b8c04;
        case 0x4b8c08u: goto label_4b8c08;
        case 0x4b8c0cu: goto label_4b8c0c;
        default: break;
    }

    ctx->pc = 0x4b8b50u;

label_4b8b50:
    // 0x4b8b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b8b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4b8b54:
    // 0x4b8b54: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b8b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4b8b58:
    // 0x4b8b58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b8b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4b8b5c:
    // 0x4b8b5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8b60:
    // 0x4b8b60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b8b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4b8b64:
    // 0x4b8b64: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4b8b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4b8b68:
    // 0x4b8b68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b8b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4b8b6c:
    // 0x4b8b6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b8b6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8b70:
    // 0x4b8b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8b74:
    // 0x4b8b74: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4b8b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4b8b78:
    // 0x4b8b78: 0x8f858bd0  lw          $a1, -0x7430($gp)
    ctx->pc = 0x4b8b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8b7c:
    // 0x4b8b7c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4b8b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8b80:
    // 0x4b8b80: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b8b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b8b84:
    // 0x4b8b84: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4b8b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b8b88:
    // 0x4b8b88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b8b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_4b8b8c:
    // 0x4b8b8c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x4b8b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b8b90:
    // 0x4b8b90: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4b8b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8b94:
    // 0x4b8b94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4b8b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b8b98:
    // 0x4b8b98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b8b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b8b9c:
    // 0x4b8b9c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b8b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b8ba0:
    // 0x4b8ba0: 0x40f809  jalr        $v0
label_4b8ba4:
    if (ctx->pc == 0x4B8BA4u) {
        ctx->pc = 0x4B8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BA0u;
        // 0x4b8ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8BA8u;
        goto label_4b8ba8;
    }
    ctx->pc = 0x4B8BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8BA8u);
        ctx->pc = 0x4B8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BA0u;
        // 0x4b8ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8BA0u, 0x4B8BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8BA8u;
label_4b8ba8:
    // 0x4b8ba8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b8bac:
    // 0x4b8bac: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
label_4b8bb0:
    if (ctx->pc == 0x4B8BB0u) {
        ctx->pc = 0x4B8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BACu;
        // 0x4b8bb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8BB4u;
        goto label_4b8bb4;
    }
    ctx->pc = 0x4B8BACu;
    {
        const bool branch_taken_0x4b8bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BACu;
        // 0x4b8bb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8bac) {
            ctx->pc = 0x4B8BE0u;
            goto label_4b8be0;
        }
    }
    ctx->pc = 0x4B8BB4u;
label_4b8bb4:
    // 0x4b8bb4: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x4b8bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_4b8bb8:
    // 0x4b8bb8: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x4b8bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_4b8bbc:
    // 0x4b8bbc: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x4b8bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8bc0:
    // 0x4b8bc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b8bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8bc4:
    // 0x4b8bc4: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x4b8bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8bc8:
    // 0x4b8bc8: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x4b8bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
label_4b8bcc:
    // 0x4b8bcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b8bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8bd0:
    // 0x4b8bd0: 0xc12e00e  jal         func_4B8038
label_4b8bd4:
    if (ctx->pc == 0x4B8BD4u) {
        ctx->pc = 0x4B8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BD0u;
        // 0x4b8bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8BD8u;
        goto label_4b8bd8;
    }
    ctx->pc = 0x4B8BD0u;
    SET_GPR_U32(ctx, 31, 0x4B8BD8u);
    ctx->pc = 0x4B8BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8BD0u;
    // 0x4b8bd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8BD0u, 0x4B8BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8BD8u;
label_4b8bd8:
    // 0x4b8bd8: 0x10000007  b           . + 4 + (0x7 << 2)
label_4b8bdc:
    if (ctx->pc == 0x4B8BDCu) {
        ctx->pc = 0x4B8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BD8u;
        // 0x4b8bdc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8BE0u;
        goto label_4b8be0;
    }
    ctx->pc = 0x4B8BD8u;
    {
        const bool branch_taken_0x4b8bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BD8u;
        // 0x4b8bdc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8bd8) {
            ctx->pc = 0x4B8BF8u;
            goto label_4b8bf8;
        }
    }
    ctx->pc = 0x4B8BE0u;
label_4b8be0:
    // 0x4b8be0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b8be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b8be4:
    // 0x4b8be4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4b8be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8be8:
    // 0x4b8be8: 0xc12e1e2  jal         func_4B8788
label_4b8bec:
    if (ctx->pc == 0x4B8BECu) {
        ctx->pc = 0x4B8BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8BE8u;
        // 0x4b8bec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8BF0u;
        goto label_4b8bf0;
    }
    ctx->pc = 0x4B8BE8u;
    SET_GPR_U32(ctx, 31, 0x4B8BF0u);
    ctx->pc = 0x4B8BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8BE8u;
    // 0x4b8bec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4B8BE8u, 0x4B8BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8BF0u;
label_4b8bf0:
    // 0x4b8bf0: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4b8bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_4b8bf4:
    // 0x4b8bf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b8bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8bf8:
    // 0x4b8bf8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b8bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8bfc:
    // 0x4b8bfc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b8bfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8c00:
    // 0x4b8c00: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b8c00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8c04:
    // 0x4b8c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8c08:
    // 0x4b8c08: 0x3e00008  jr          $ra
label_4b8c0c:
    if (ctx->pc == 0x4B8C0Cu) {
        ctx->pc = 0x4B8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C08u;
        // 0x4b8c0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8C10u;
        goto label_fallthrough_0x4b8c08;
    }
    ctx->pc = 0x4B8C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C08u;
        // 0x4b8c0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8c08:
    ctx->pc = 0x4B8C10u;
}
