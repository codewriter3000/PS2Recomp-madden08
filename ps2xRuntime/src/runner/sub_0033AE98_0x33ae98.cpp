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

// Function: sub_0033AE98
// Address: 0x33ae98 - 0x33af70
void sub_0033AE98_0x33ae98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033AE98_0x33ae98");
#endif

    switch (ctx->pc) {
        case 0x33ae98u: goto label_33ae98;
        case 0x33ae9cu: goto label_33ae9c;
        case 0x33aea0u: goto label_33aea0;
        case 0x33aea4u: goto label_33aea4;
        case 0x33aea8u: goto label_33aea8;
        case 0x33aeacu: goto label_33aeac;
        case 0x33aeb0u: goto label_33aeb0;
        case 0x33aeb4u: goto label_33aeb4;
        case 0x33aeb8u: goto label_33aeb8;
        case 0x33aebcu: goto label_33aebc;
        case 0x33aec0u: goto label_33aec0;
        case 0x33aec4u: goto label_33aec4;
        case 0x33aec8u: goto label_33aec8;
        case 0x33aeccu: goto label_33aecc;
        case 0x33aed0u: goto label_33aed0;
        case 0x33aed4u: goto label_33aed4;
        case 0x33aed8u: goto label_33aed8;
        case 0x33aedcu: goto label_33aedc;
        case 0x33aee0u: goto label_33aee0;
        case 0x33aee4u: goto label_33aee4;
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

    ctx->pc = 0x33ae98u;

label_33ae98:
    // 0x33ae98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33ae98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_33ae9c:
    // 0x33ae9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33ae9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33aea0:
    // 0x33aea0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x33aea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_33aea4:
    // 0x33aea4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33aea8:
    // 0x33aea8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33aea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33aeac:
    // 0x33aeac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33aeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33aeb0:
    // 0x33aeb0: 0xc1eb53a  jal         func_7AD4E8
label_33aeb4:
    if (ctx->pc == 0x33AEB4u) {
        ctx->pc = 0x33AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AEB0u;
        // 0x33aeb4: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AEB8u;
        goto label_33aeb8;
    }
    ctx->pc = 0x33AEB0u;
    SET_GPR_U32(ctx, 31, 0x33AEB8u);
    ctx->pc = 0x33AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33AEB0u;
    // 0x33aeb4: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33AEB0u, 0x33AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AEB8u;
label_33aeb8:
    // 0x33aeb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33aeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33aebc:
    // 0x33aebc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x33aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_33aec0:
    // 0x33aec0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33aec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33aec4:
    // 0x33aec4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x33aec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_33aec8:
    // 0x33aec8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x33aec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_33aecc:
    // 0x33aecc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x33aeccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_33aed0:
    // 0x33aed0: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x33aed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_33aed4:
    // 0x33aed4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33aed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33aed8:
    // 0x33aed8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x33aed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33aedc:
    // 0x33aedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33aedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33aee0:
    // 0x33aee0: 0x3e00008  jr          $ra
label_33aee4:
    if (ctx->pc == 0x33AEE4u) {
        ctx->pc = 0x33AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AEE0u;
        // 0x33aee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33AEE8u;
        goto label_33aee8;
    }
    ctx->pc = 0x33AEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AEE0u;
        // 0x33aee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AEE8u;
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
