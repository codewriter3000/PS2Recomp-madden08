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

// Function: sub_004B8CC8
// Address: 0x4b8cc8 - 0x4b8d60
void sub_004B8CC8_0x4b8cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B8CC8_0x4b8cc8");
#endif

    switch (ctx->pc) {
        case 0x4b8cc8u: goto label_4b8cc8;
        case 0x4b8cccu: goto label_4b8ccc;
        case 0x4b8cd0u: goto label_4b8cd0;
        case 0x4b8cd4u: goto label_4b8cd4;
        case 0x4b8cd8u: goto label_4b8cd8;
        case 0x4b8cdcu: goto label_4b8cdc;
        case 0x4b8ce0u: goto label_4b8ce0;
        case 0x4b8ce4u: goto label_4b8ce4;
        case 0x4b8ce8u: goto label_4b8ce8;
        case 0x4b8cecu: goto label_4b8cec;
        case 0x4b8cf0u: goto label_4b8cf0;
        case 0x4b8cf4u: goto label_4b8cf4;
        case 0x4b8cf8u: goto label_4b8cf8;
        case 0x4b8cfcu: goto label_4b8cfc;
        case 0x4b8d00u: goto label_4b8d00;
        case 0x4b8d04u: goto label_4b8d04;
        case 0x4b8d08u: goto label_4b8d08;
        case 0x4b8d0cu: goto label_4b8d0c;
        case 0x4b8d10u: goto label_4b8d10;
        case 0x4b8d14u: goto label_4b8d14;
        case 0x4b8d18u: goto label_4b8d18;
        case 0x4b8d1cu: goto label_4b8d1c;
        case 0x4b8d20u: goto label_4b8d20;
        case 0x4b8d24u: goto label_4b8d24;
        case 0x4b8d28u: goto label_4b8d28;
        case 0x4b8d2cu: goto label_4b8d2c;
        case 0x4b8d30u: goto label_4b8d30;
        case 0x4b8d34u: goto label_4b8d34;
        case 0x4b8d38u: goto label_4b8d38;
        case 0x4b8d3cu: goto label_4b8d3c;
        case 0x4b8d40u: goto label_4b8d40;
        case 0x4b8d44u: goto label_4b8d44;
        case 0x4b8d48u: goto label_4b8d48;
        case 0x4b8d4cu: goto label_4b8d4c;
        case 0x4b8d50u: goto label_4b8d50;
        case 0x4b8d54u: goto label_4b8d54;
        case 0x4b8d58u: goto label_4b8d58;
        case 0x4b8d5cu: goto label_4b8d5c;
        default: break;
    }

    ctx->pc = 0x4b8cc8u;

label_4b8cc8:
    // 0x4b8cc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b8cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4b8ccc:
    // 0x4b8ccc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b8cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4b8cd0:
    // 0x4b8cd0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4b8cd4:
    // 0x4b8cd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b8cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4b8cd8:
    // 0x4b8cd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4b8cdc:
    // 0x4b8cdc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b8cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_4b8ce0:
    // 0x4b8ce0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4b8ce4:
    // 0x4b8ce4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4b8ce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_4b8ce8:
    // 0x4b8ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b8ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4b8cec:
    // 0x4b8cec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4b8cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4b8cf0:
    // 0x4b8cf0: 0x8f858bd0  lw          $a1, -0x7430($gp)
    ctx->pc = 0x4b8cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937552)));
label_4b8cf4:
    // 0x4b8cf4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x4b8cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_4b8cf8:
    // 0x4b8cf8: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b8cf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_4b8cfc:
    // 0x4b8cfc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x4b8cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4b8d00:
    // 0x4b8d00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4b8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_4b8d04:
    // 0x4b8d04: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x4b8d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4b8d08:
    // 0x4b8d08: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x4b8d08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_4b8d0c:
    // 0x4b8d0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4b8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4b8d10:
    // 0x4b8d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b8d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4b8d14:
    // 0x4b8d14: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b8d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_4b8d18:
    // 0x4b8d18: 0x40f809  jalr        $v0
label_4b8d1c:
    if (ctx->pc == 0x4B8D1Cu) {
        ctx->pc = 0x4B8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D18u;
        // 0x4b8d1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8D20u;
        goto label_4b8d20;
    }
    ctx->pc = 0x4B8D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4B8D20u);
        ctx->pc = 0x4B8D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D18u;
        // 0x4b8d1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8D18u, 0x4B8D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4B8D20u;
label_4b8d20:
    // 0x4b8d20: 0x8a220003  lwl         $v0, 0x3($s1)
    ctx->pc = 0x4b8d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_4b8d24:
    // 0x4b8d24: 0x9a220000  lwr         $v0, 0x0($s1)
    ctx->pc = 0x4b8d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_4b8d28:
    // 0x4b8d28: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x4b8d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8d2c:
    // 0x4b8d2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4b8d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b8d30:
    // 0x4b8d30: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x4b8d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_4b8d34:
    // 0x4b8d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4b8d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4b8d38:
    // 0x4b8d38: 0xc12e00e  jal         func_4B8038
label_4b8d3c:
    if (ctx->pc == 0x4B8D3Cu) {
        ctx->pc = 0x4B8D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D38u;
        // 0x4b8d3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8D40u;
        goto label_4b8d40;
    }
    ctx->pc = 0x4B8D38u;
    SET_GPR_U32(ctx, 31, 0x4B8D40u);
    ctx->pc = 0x4B8D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B8D38u;
    // 0x4b8d3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8038u, 0x4B8D38u, 0x4B8D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B8D40u;
label_4b8d40:
    // 0x4b8d40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b8d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b8d44:
    // 0x4b8d44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b8d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4b8d48:
    // 0x4b8d48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b8d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4b8d4c:
    // 0x4b8d4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b8d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4b8d50:
    // 0x4b8d50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b8d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4b8d54:
    // 0x4b8d54: 0x3e00008  jr          $ra
label_4b8d58:
    if (ctx->pc == 0x4B8D58u) {
        ctx->pc = 0x4B8D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D54u;
        // 0x4b8d58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4B8D5Cu;
        goto label_4b8d5c;
    }
    ctx->pc = 0x4B8D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B8D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B8D54u;
        // 0x4b8d58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B8D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B8D5Cu;
label_4b8d5c:
    // 0x4b8d5c: 0x0  nop
    ctx->pc = 0x4b8d5cu;
    // NOP
}
