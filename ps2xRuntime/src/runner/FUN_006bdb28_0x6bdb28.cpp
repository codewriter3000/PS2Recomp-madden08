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

// Function: FUN_006bdb28
// Address: 0x6bdb28 - 0x6bdcd0
void FUN_006bdb28_0x6bdb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bdb28_0x6bdb28");
#endif

    switch (ctx->pc) {
        case 0x6bdb50u: goto label_6bdb50;
        case 0x6bdca8u: goto label_6bdca8;
        default: break;
    }

    ctx->pc = 0x6bdb28u;

    // 0x6bdb28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bdb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bdb2c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6bdb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6bdb30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bdb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bdb34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bdb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bdb38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bdb38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdb3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bdb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdb40: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6bdb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bdb44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6bdb44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6bdb48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BDB48u;
    SET_GPR_U32(ctx, 31, 0x6BDB50u);
    ctx->pc = 0x6BDB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDB48u;
    // 0x6bdb4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BDB48u, 0x6BDB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDB50u;
label_6bdb50:
    // 0x6bdb50: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bdb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdb54: 0x8c851ef4  lw          $a1, 0x1EF4($a0)
    ctx->pc = 0x6bdb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7924)));
    // 0x6bdb58: 0x205102b  sltu        $v0, $s0, $a1
    ctx->pc = 0x6bdb58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6bdb5c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6BDB5Cu;
    {
        const bool branch_taken_0x6bdb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDB5Cu;
        // 0x6bdb60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdb5c) {
            ctx->pc = 0x6BDC04u;
            goto label_6bdc04;
        }
    }
    ctx->pc = 0x6BDB64u;
    // 0x6bdb64: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x6bdb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6bdb68: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BDB68u;
    {
        const bool branch_taken_0x6bdb68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6bdb68) {
            ctx->pc = 0x6BDBA0u;
            goto label_6bdba0;
        }
    }
    ctx->pc = 0x6BDB70u;
    // 0x6bdb70: 0x8c8201b8  lw          $v0, 0x1B8($a0)
    ctx->pc = 0x6bdb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x6bdb74: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BDB74u;
    {
        const bool branch_taken_0x6bdb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BDB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDB74u;
        // 0x6bdb78: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdb74) {
            ctx->pc = 0x6BDBA0u;
            goto label_6bdba0;
        }
    }
    ctx->pc = 0x6BDB7Cu;
    // 0x6bdb7c: 0x2443213c  addiu       $v1, $v0, 0x213C
    ctx->pc = 0x6bdb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8508));
    // 0x6bdb80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6bdb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6bdb84: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x6bdb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bdb88: 0x6843213b  ldl         $v1, 0x213B($v0)
    ctx->pc = 0x6bdb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8507); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bdb8c: 0x6c432134  ldr         $v1, 0x2134($v0)
    ctx->pc = 0x6bdb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8500); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bdb90: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6bdb90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdb94: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6bdb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdb98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6BDB98u;
    {
        const bool branch_taken_0x6bdb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDB98u;
        // 0x6bdb9c: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdb98) {
            ctx->pc = 0x6BDBDCu;
            goto label_6bdbdc;
        }
    }
    ctx->pc = 0x6BDBA0u;
label_6bdba0:
    // 0x6bdba0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BDBA0u;
    {
        const bool branch_taken_0x6bdba0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDBA0u;
        // 0x6bdba4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdba0) {
            ctx->pc = 0x6BDBC4u;
            goto label_6bdbc4;
        }
    }
    ctx->pc = 0x6BDBA8u;
    // 0x6bdba8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bdba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdbac: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6bdbacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bdbb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bdbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bdbb4: 0x68481eeb  ldl         $t0, 0x1EEB($v0)
    ctx->pc = 0x6bdbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7915); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bdbb8: 0x6c481ee4  ldr         $t0, 0x1EE4($v0)
    ctx->pc = 0x6bdbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7908); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bdbbc: 0xb3a80007  sdl         $t0, 0x7($sp)
    ctx->pc = 0x6bdbbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdbc0: 0xb7a80000  sdr         $t0, 0x0($sp)
    ctx->pc = 0x6bdbc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6bdbc4:
    // 0x6bdbc4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6bdbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6bdbc8: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bdbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bdbcc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6bdbccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bdbd0: 0x24421ef8  addiu       $v0, $v0, 0x1EF8
    ctx->pc = 0x6bdbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7928));
    // 0x6bdbd4: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x6bdbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bdbd8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x6bdbd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_6bdbdc:
    // 0x6bdbdc: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x6bdbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6bdbe0: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6bdbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6bdbe4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6bdbe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6bdbe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdbe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdbec: 0x0  nop
    ctx->pc = 0x6bdbecu;
    // NOP
    // 0x6bdbf0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6bdbf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6bdbf4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x6bdbf4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x6bdbf8: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x6bdbf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6bdbfc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6BDBFCu;
    {
        const bool branch_taken_0x6bdbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDBFCu;
        // 0x6bdc00: 0xe6220004  swc1        $f2, 0x4($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdbfc) {
            ctx->pc = 0x6BDC9Cu;
            goto label_6bdc9c;
        }
    }
    ctx->pc = 0x6BDC04u;
label_6bdc04:
    // 0x6bdc04: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x6bdc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6bdc08: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BDC08u;
    {
        const bool branch_taken_0x6bdc08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6bdc08) {
            ctx->pc = 0x6BDC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BDC08u;
            // 0x6bdc0c: 0x8f84b990  lw          $a0, -0x4670($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BDC48u;
            goto label_6bdc48;
        }
    }
    ctx->pc = 0x6BDC10u;
    // 0x6bdc10: 0x8c8201b8  lw          $v0, 0x1B8($a0)
    ctx->pc = 0x6bdc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x6bdc14: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6BDC14u;
    {
        const bool branch_taken_0x6bdc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bdc14) {
            ctx->pc = 0x6BDC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BDC14u;
            // 0x6bdc18: 0x8f84b990  lw          $a0, -0x4670($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BDC48u;
            goto label_6bdc48;
        }
    }
    ctx->pc = 0x6BDC1Cu;
    // 0x6bdc1c: 0x24b0ffff  addiu       $s0, $a1, -0x1
    ctx->pc = 0x6bdc1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6bdc20: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x6bdc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x6bdc24: 0x2443213c  addiu       $v1, $v0, 0x213C
    ctx->pc = 0x6bdc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8508));
    // 0x6bdc28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6bdc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6bdc2c: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x6bdc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bdc30: 0x6847213b  ldl         $a3, 0x213B($v0)
    ctx->pc = 0x6bdc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8507); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bdc34: 0x6c472134  ldr         $a3, 0x2134($v0)
    ctx->pc = 0x6bdc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8500); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bdc38: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x6bdc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdc3c: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x6bdc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdc40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6BDC40u;
    {
        const bool branch_taken_0x6bdc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDC40u;
        // 0x6bdc44: 0xc4c00000  lwc1        $f0, 0x0($a2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bdc40) {
            ctx->pc = 0x6BDC78u;
            goto label_6bdc78;
        }
    }
    ctx->pc = 0x6BDC48u;
label_6bdc48:
    // 0x6bdc48: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6bdc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6bdc4c: 0x8c831ef4  lw          $v1, 0x1EF4($a0)
    ctx->pc = 0x6bdc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7924)));
    // 0x6bdc50: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x6bdc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6bdc54: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6bdc54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bdc58: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6bdc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6bdc5c: 0x24421ef8  addiu       $v0, $v0, 0x1EF8
    ctx->pc = 0x6bdc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7928));
    // 0x6bdc60: 0x68651eeb  ldl         $a1, 0x1EEB($v1)
    ctx->pc = 0x6bdc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7915); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bdc64: 0x6c651ee4  ldr         $a1, 0x1EE4($v1)
    ctx->pc = 0x6bdc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7908); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bdc68: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x6bdc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdc6c: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x6bdc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bdc70: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x6bdc70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6bdc74: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x6bdc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6bdc78:
    // 0x6bdc78: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x6bdc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x6bdc7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6bdc7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6bdc80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6bdc80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6bdc84: 0x0  nop
    ctx->pc = 0x6bdc84u;
    // NOP
    // 0x6bdc88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6bdc88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6bdc8c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x6bdc8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6bdc90: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x6bdc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bdc94: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6bdc94u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6bdc98: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x6bdc98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_6bdc9c:
    // 0x6bdc9c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x6bdc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6bdca0: 0xc1af69c  jal         func_6BDA70
    ctx->pc = 0x6BDCA0u;
    SET_GPR_U32(ctx, 31, 0x6BDCA8u);
    ctx->pc = 0x6BDCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDCA0u;
    // 0x6bdca4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDA70u, 0x6BDCA0u, 0x6BDCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDCA8u;
label_6bdca8:
    // 0x6bdca8: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x6bdca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bdcac: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x6bdcacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x6bdcb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6bdcb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6bdcb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bdcb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bdcb8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6bdcb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6bdcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6bdcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bdcc0: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x6bdcc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x6bdcc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bdcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bdcc8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDCC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDCC8u;
        // 0x6bdccc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDCC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDCD0u;
}
