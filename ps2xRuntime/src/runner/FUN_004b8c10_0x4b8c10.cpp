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

// Function: FUN_004b8c10
// Address: 0x4b8c10 - 0x4b8cc8
void FUN_004b8c10_0x4b8c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b8c10_0x4b8c10");
#endif

    switch (ctx->pc) {
        case 0x4b8c10u: goto label_4b8c10;
        case 0x4b8c14u: goto label_4b8c14;
        case 0x4b8c18u: goto label_4b8c18;
        case 0x4b8c1cu: goto label_4b8c1c;
        case 0x4b8c20u: goto label_4b8c20;
        case 0x4b8c24u: goto label_4b8c24;
        case 0x4b8c28u: goto label_4b8c28;
        case 0x4b8c2cu: goto label_4b8c2c;
        case 0x4b8c30u: goto label_4b8c30;
        case 0x4b8c34u: goto label_4b8c34;
        case 0x4b8c38u: goto label_4b8c38;
        case 0x4b8c3cu: goto label_4b8c3c;
        case 0x4b8c40u: goto label_4b8c40;
        case 0x4b8c44u: goto label_4b8c44;
        case 0x4b8c48u: goto label_4b8c48;
        case 0x4b8c4cu: goto label_4b8c4c;
        case 0x4b8c50u: goto label_4b8c50;
        case 0x4b8c54u: goto label_4b8c54;
        case 0x4b8c58u: goto label_4b8c58;
        case 0x4b8c5cu: goto label_4b8c5c;
        case 0x4b8c60u: goto label_4b8c60;
        case 0x4b8c64u: goto label_4b8c64;
        case 0x4b8c68u: goto label_4b8c68;
        case 0x4b8c6cu: goto label_4b8c6c;
        case 0x4b8c70u: goto label_4b8c70;
        case 0x4b8c74u: goto label_4b8c74;
        case 0x4b8c78u: goto label_4b8c78;
        case 0x4b8c7cu: goto label_4b8c7c;
        case 0x4b8c80u: goto label_4b8c80;
        case 0x4b8c84u: goto label_4b8c84;
        case 0x4b8c88u: goto label_4b8c88;
        case 0x4b8c8cu: goto label_4b8c8c;
        case 0x4b8c90u: goto label_4b8c90;
        case 0x4b8c94u: goto label_4b8c94;
        case 0x4b8c98u: goto label_4b8c98;
        case 0x4b8c9cu: goto label_4b8c9c;
        case 0x4b8ca0u: goto label_4b8ca0;
        case 0x4b8ca4u: goto label_4b8ca4;
        case 0x4b8ca8u: goto label_4b8ca8;
        case 0x4b8cacu: goto label_4b8cac;
        case 0x4b8cb0u: goto label_4b8cb0;
        case 0x4b8cb4u: goto label_4b8cb4;
        case 0x4b8cb8u: goto label_4b8cb8;
        case 0x4b8cbcu: goto label_4b8cbc;
        case 0x4b8cc0u: goto label_4b8cc0;
        case 0x4b8cc4u: goto label_4b8cc4;
        default: break;
    }

    ctx->pc = 0x4b8c10u;

label_4b8c10:
    // 0x4b8c10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b8c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4b8c14:
    // 0x4b8c14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b8c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4b8c18:
    // 0x4b8c18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b8c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4b8c1c:
    // 0x4b8c1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c20:
    // 0x4b8c20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b8c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4b8c24:
    // 0x4b8c24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4b8c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c28:
    // 0x4b8c28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b8c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4b8c2c:
    // 0x4b8c2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b8c2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c30:
    // 0x4b8c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8c34:
    // 0x4b8c34: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4b8c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4b8c38:
    // 0x4b8c38: 0x8f858bd0  lw          $a1, -0x7430($gp)
    ctx->pc = 0x4b8c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8c3c:
    // 0x4b8c3c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4b8c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8c40:
    // 0x4b8c40: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b8c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b8c44:
    // 0x4b8c44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4b8c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c48:
    // 0x4b8c48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b8c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_4b8c4c:
    // 0x4b8c4c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x4b8c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b8c50:
    // 0x4b8c50: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4b8c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8c54:
    // 0x4b8c54: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4b8c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b8c58:
    // 0x4b8c58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b8c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b8c5c:
    // 0x4b8c5c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b8c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b8c60:
    // 0x4b8c60: 0x40f809  jalr        $v0
label_4b8c64:
    if (ctx->pc == 0x4B8C64u) {
        ctx->pc = 0x4B8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C60u;
        // 0x4b8c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8C68u;
        goto label_4b8c68;
    }
    ctx->pc = 0x4B8C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8C68u);
        ctx->pc = 0x4B8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C60u;
        // 0x4b8c64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8C60u, 0x4B8C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8C68u;
label_4b8c68:
    // 0x4b8c68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4b8c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b8c6c:
    // 0x4b8c6c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_4b8c70:
    if (ctx->pc == 0x4B8C70u) {
        ctx->pc = 0x4B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C6Cu;
        // 0x4b8c70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8C74u;
        goto label_4b8c74;
    }
    ctx->pc = 0x4B8C6Cu;
    {
        const bool branch_taken_0x4b8c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C6Cu;
        // 0x4b8c70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8c6c) {
            ctx->pc = 0x4B8C9Cu;
            goto label_4b8c9c;
        }
    }
    ctx->pc = 0x4B8C74u;
label_4b8c74:
    // 0x4b8c74: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x4b8c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_4b8c78:
    // 0x4b8c78: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x4b8c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_4b8c7c:
    // 0x4b8c7c: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x4b8c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8c80:
    // 0x4b8c80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4b8c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c84:
    // 0x4b8c84: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x4b8c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8c88:
    // 0x4b8c88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b8c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8c8c:
    // 0x4b8c8c: 0xc12e00e  jal         func_4B8038
label_4b8c90:
    if (ctx->pc == 0x4B8C90u) {
        ctx->pc = 0x4B8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C8Cu;
        // 0x4b8c90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8C94u;
        goto label_4b8c94;
    }
    ctx->pc = 0x4B8C8Cu;
    SET_GPR_U32(ctx, 31, 0x4B8C94u);
    ctx->pc = 0x4B8C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8C8Cu;
    // 0x4b8c90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8C8Cu, 0x4B8C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8C94u;
label_4b8c94:
    // 0x4b8c94: 0x10000006  b           . + 4 + (0x6 << 2)
label_4b8c98:
    if (ctx->pc == 0x4B8C98u) {
        ctx->pc = 0x4B8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C94u;
        // 0x4b8c98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8C9Cu;
        goto label_4b8c9c;
    }
    ctx->pc = 0x4B8C94u;
    {
        const bool branch_taken_0x4b8c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8C94u;
        // 0x4b8c98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b8c94) {
            ctx->pc = 0x4B8CB0u;
            goto label_4b8cb0;
        }
    }
    ctx->pc = 0x4B8C9Cu;
label_4b8c9c:
    // 0x4b8c9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b8c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4b8ca0:
    // 0x4b8ca0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4b8ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b8ca4:
    // 0x4b8ca4: 0xc12e1e2  jal         func_4B8788
label_4b8ca8:
    if (ctx->pc == 0x4B8CA8u) {
        ctx->pc = 0x4B8CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8CA4u;
        // 0x4b8ca8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8CACu;
        goto label_4b8cac;
    }
    ctx->pc = 0x4B8CA4u;
    SET_GPR_U32(ctx, 31, 0x4B8CACu);
    ctx->pc = 0x4B8CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8CA4u;
    // 0x4b8ca8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4B8CA4u, 0x4B8CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8CACu;
label_4b8cac:
    // 0x4b8cac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b8cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8cb0:
    // 0x4b8cb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b8cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8cb4:
    // 0x4b8cb4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b8cb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8cb8:
    // 0x4b8cb8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b8cb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8cbc:
    // 0x4b8cbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8cc0:
    // 0x4b8cc0: 0x3e00008  jr          $ra
label_4b8cc4:
    if (ctx->pc == 0x4B8CC4u) {
        ctx->pc = 0x4B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8CC0u;
        // 0x4b8cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8CC8u;
        goto label_fallthrough_0x4b8cc0;
    }
    ctx->pc = 0x4B8CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8CC0u;
        // 0x4b8cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4b8cc0:
    ctx->pc = 0x4B8CC8u;
}
