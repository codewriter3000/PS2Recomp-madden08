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

// Function: FUN_0033aee8
// Address: 0x33aee8 - 0x33af70
void FUN_0033aee8_0x33aee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033aee8_0x33aee8");
#endif

    switch (ctx->pc) {
        case 0x33aee8u: goto label_33aee8;
        case 0x33aeecu: goto label_33aeec;
        case 0x33aef0u: goto label_33aef0;
        case 0x33aef4u: goto label_33aef4;
        case 0x33aef8u: goto label_33aef8;
        case 0x33aefcu: goto label_33aefc;
        case 0x33af00u: goto label_33af00;
        case 0x33af04u: goto label_33af04;
        case 0x33af08u: goto label_33af08;
        case 0x33af0cu: goto label_33af0c;
        case 0x33af10u: goto label_33af10;
        case 0x33af14u: goto label_33af14;
        case 0x33af18u: goto label_33af18;
        case 0x33af1cu: goto label_33af1c;
        case 0x33af20u: goto label_33af20;
        case 0x33af24u: goto label_33af24;
        case 0x33af28u: goto label_33af28;
        case 0x33af2cu: goto label_33af2c;
        case 0x33af30u: goto label_33af30;
        case 0x33af34u: goto label_33af34;
        case 0x33af38u: goto label_33af38;
        case 0x33af3cu: goto label_33af3c;
        case 0x33af40u: goto label_33af40;
        case 0x33af44u: goto label_33af44;
        case 0x33af48u: goto label_33af48;
        case 0x33af4cu: goto label_33af4c;
        case 0x33af50u: goto label_33af50;
        case 0x33af54u: goto label_33af54;
        case 0x33af58u: goto label_33af58;
        case 0x33af5cu: goto label_33af5c;
        case 0x33af60u: goto label_33af60;
        case 0x33af64u: goto label_33af64;
        case 0x33af68u: goto label_33af68;
        case 0x33af6cu: goto label_33af6c;
        default: break;
    }

    ctx->pc = 0x33aee8u;

label_33aee8:
    // 0x33aee8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33aee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33aeec:
    // 0x33aeec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33aef0:
    // 0x33aef0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33aef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33aef4:
    // 0x33aef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33aef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33aef8:
    // 0x33aef8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33aefc:
    // 0x33aefc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x33aefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33af00:
    // 0x33af00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33af04:
    // 0x33af04: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x33af04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33af08:
    // 0x33af08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33af08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33af0c:
    // 0x33af0c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33af0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33af10:
    // 0x33af10: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x33af10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_33af14:
    // 0x33af14: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x33af14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_33af18:
    // 0x33af18: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x33af18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_33af1c:
    // 0x33af1c: 0x40f809  jalr        $v0
label_33af20:
    if (ctx->pc == 0x33AF20u) {
        ctx->pc = 0x33AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF1Cu;
        // 0x33af20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AF24u;
        goto label_33af24;
    }
    ctx->pc = 0x33AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33AF24u);
        ctx->pc = 0x33AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF1Cu;
        // 0x33af20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AF1Cu, 0x33AF24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33AF24u;
label_33af24:
    // 0x33af24: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33af24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33af28:
    // 0x33af28: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33af28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33af2c:
    // 0x33af2c: 0xaa02000b  swl         $v0, 0xB($s0)
    ctx->pc = 0x33af2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33af30:
    // 0x33af30: 0xba020008  swr         $v0, 0x8($s0)
    ctx->pc = 0x33af30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33af34:
    // 0x33af34: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x33af34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_33af38:
    // 0x33af38: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x33af38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_33af3c:
    // 0x33af3c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x33af3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_33af40:
    // 0x33af40: 0xb2020013  sdl         $v0, 0x13($s0)
    ctx->pc = 0x33af40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33af44:
    // 0x33af44: 0xb602000c  sdr         $v0, 0xC($s0)
    ctx->pc = 0x33af44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33af48:
    // 0x33af48: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x33af48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_33af4c:
    // 0x33af4c: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x33af4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
label_33af50:
    // 0x33af50: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x33af50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_33af54:
    // 0x33af54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33af54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33af58:
    // 0x33af58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33af58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33af5c:
    // 0x33af5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33af5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33af60:
    // 0x33af60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33af60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33af64:
    // 0x33af64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33af64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33af68:
    // 0x33af68: 0x3e00008  jr          $ra
label_33af6c:
    if (ctx->pc == 0x33AF6Cu) {
        ctx->pc = 0x33AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF68u;
        // 0x33af6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AF70u;
        goto label_fallthrough_0x33af68;
    }
    ctx->pc = 0x33AF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AF68u;
        // 0x33af6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33af68:
    ctx->pc = 0x33AF70u;
}
