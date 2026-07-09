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

// Function: FUN_00343ac0
// Address: 0x343ac0 - 0x343b88
void FUN_00343ac0_0x343ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00343ac0_0x343ac0");
#endif

    switch (ctx->pc) {
        case 0x343ac0u: goto label_343ac0;
        case 0x343ac4u: goto label_343ac4;
        case 0x343ac8u: goto label_343ac8;
        case 0x343accu: goto label_343acc;
        case 0x343ad0u: goto label_343ad0;
        case 0x343ad4u: goto label_343ad4;
        case 0x343ad8u: goto label_343ad8;
        case 0x343adcu: goto label_343adc;
        case 0x343ae0u: goto label_343ae0;
        case 0x343ae4u: goto label_343ae4;
        case 0x343ae8u: goto label_343ae8;
        case 0x343aecu: goto label_343aec;
        case 0x343af0u: goto label_343af0;
        case 0x343af4u: goto label_343af4;
        case 0x343af8u: goto label_343af8;
        case 0x343afcu: goto label_343afc;
        case 0x343b00u: goto label_343b00;
        case 0x343b04u: goto label_343b04;
        case 0x343b08u: goto label_343b08;
        case 0x343b0cu: goto label_343b0c;
        case 0x343b10u: goto label_343b10;
        case 0x343b14u: goto label_343b14;
        case 0x343b18u: goto label_343b18;
        case 0x343b1cu: goto label_343b1c;
        case 0x343b20u: goto label_343b20;
        case 0x343b24u: goto label_343b24;
        case 0x343b28u: goto label_343b28;
        case 0x343b2cu: goto label_343b2c;
        case 0x343b30u: goto label_343b30;
        case 0x343b34u: goto label_343b34;
        case 0x343b38u: goto label_343b38;
        case 0x343b3cu: goto label_343b3c;
        case 0x343b40u: goto label_343b40;
        case 0x343b44u: goto label_343b44;
        case 0x343b48u: goto label_343b48;
        case 0x343b4cu: goto label_343b4c;
        case 0x343b50u: goto label_343b50;
        case 0x343b54u: goto label_343b54;
        case 0x343b58u: goto label_343b58;
        case 0x343b5cu: goto label_343b5c;
        case 0x343b60u: goto label_343b60;
        case 0x343b64u: goto label_343b64;
        case 0x343b68u: goto label_343b68;
        case 0x343b6cu: goto label_343b6c;
        case 0x343b70u: goto label_343b70;
        case 0x343b74u: goto label_343b74;
        case 0x343b78u: goto label_343b78;
        case 0x343b7cu: goto label_343b7c;
        case 0x343b80u: goto label_343b80;
        case 0x343b84u: goto label_343b84;
        default: break;
    }

    ctx->pc = 0x343ac0u;

label_343ac0:
    // 0x343ac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_343ac4:
    // 0x343ac4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x343ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_343ac8:
    // 0x343ac8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_343acc:
    // 0x343acc: 0x2442e2d8  addiu       $v0, $v0, -0x1D28
    ctx->pc = 0x343accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959832));
label_343ad0:
    // 0x343ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_343ad4:
    // 0x343ad4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_343ad8:
    // 0x343ad8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x343ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_343adc:
    // 0x343adc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x343adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_343ae0:
    // 0x343ae0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x343ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_343ae4:
    // 0x343ae4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x343ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_343ae8:
    // 0x343ae8: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x343ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_343aec:
    // 0x343aec: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x343aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_343af0:
    // 0x343af0: 0xb202000b  sdl         $v0, 0xB($s0)
    ctx->pc = 0x343af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_343af4:
    // 0x343af4: 0xb6020004  sdr         $v0, 0x4($s0)
    ctx->pc = 0x343af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_343af8:
    // 0x343af8: 0xb2040013  sdl         $a0, 0x13($s0)
    ctx->pc = 0x343af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_343afc:
    // 0x343afc: 0xb604000c  sdr         $a0, 0xC($s0)
    ctx->pc = 0x343afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_343b00:
    // 0x343b00: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x343b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_343b04:
    // 0x343b04: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x343b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_343b08:
    // 0x343b08: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x343b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_343b0c:
    // 0x343b0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343b10:
    // 0x343b10: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x343b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_343b14:
    // 0x343b14: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x343b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_343b18:
    // 0x343b18: 0x40f809  jalr        $v0
label_343b1c:
    if (ctx->pc == 0x343B1Cu) {
        ctx->pc = 0x343B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B18u;
        // 0x343b1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B20u;
        goto label_343b20;
    }
    ctx->pc = 0x343B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343B20u);
        ctx->pc = 0x343B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B18u;
        // 0x343b1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343B18u, 0x343B20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343B20u;
label_343b20:
    // 0x343b20: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x343b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_343b24:
    // 0x343b24: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343b28:
    // 0x343b28: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x343b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_343b2c:
    // 0x343b2c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x343b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_343b30:
    // 0x343b30: 0x40f809  jalr        $v0
label_343b34:
    if (ctx->pc == 0x343B34u) {
        ctx->pc = 0x343B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B30u;
        // 0x343b34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B38u;
        goto label_343b38;
    }
    ctx->pc = 0x343B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343B38u);
        ctx->pc = 0x343B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B30u;
        // 0x343b34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343B30u, 0x343B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343B38u;
label_343b38:
    // 0x343b38: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x343b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_343b3c:
    // 0x343b3c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343b40:
    // 0x343b40: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x343b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_343b44:
    // 0x343b44: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x343b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_343b48:
    // 0x343b48: 0x40f809  jalr        $v0
label_343b4c:
    if (ctx->pc == 0x343B4Cu) {
        ctx->pc = 0x343B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B48u;
        // 0x343b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B50u;
        goto label_343b50;
    }
    ctx->pc = 0x343B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343B50u);
        ctx->pc = 0x343B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B48u;
        // 0x343b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343B48u, 0x343B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343B50u;
label_343b50:
    // 0x343b50: 0xc0ce340  jal         func_338D00
label_343b54:
    if (ctx->pc == 0x343B54u) {
        ctx->pc = 0x343B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B50u;
        // 0x343b54: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B58u;
        goto label_343b58;
    }
    ctx->pc = 0x343B50u;
    SET_GPR_U32(ctx, 31, 0x343B58u);
    ctx->pc = 0x343B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343B50u;
    // 0x343b54: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D00u, 0x343B50u, 0x343B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343B58u;
label_343b58:
    // 0x343b58: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x343b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_343b5c:
    // 0x343b5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x343b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_343b60:
    // 0x343b60: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x343b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_343b64:
    // 0x343b64: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x343b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_343b68:
    // 0x343b68: 0x40f809  jalr        $v0
label_343b6c:
    if (ctx->pc == 0x343B6Cu) {
        ctx->pc = 0x343B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B68u;
        // 0x343b6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B70u;
        goto label_343b70;
    }
    ctx->pc = 0x343B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x343B70u);
        ctx->pc = 0x343B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B68u;
        // 0x343b6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343B68u, 0x343B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x343B70u;
label_343b70:
    // 0x343b70: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x343b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_343b74:
    // 0x343b74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x343b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_343b78:
    // 0x343b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_343b7c:
    // 0x343b7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x343b7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_343b80:
    // 0x343b80: 0x3e00008  jr          $ra
label_343b84:
    if (ctx->pc == 0x343B84u) {
        ctx->pc = 0x343B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B80u;
        // 0x343b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x343B88u;
        goto label_fallthrough_0x343b80;
    }
    ctx->pc = 0x343B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343B80u;
        // 0x343b84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x343b80:
    ctx->pc = 0x343B88u;
}
