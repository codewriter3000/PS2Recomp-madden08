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

// Function: sub_00550D08
// Address: 0x550d08 - 0x550df0
void sub_00550D08_0x550d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550D08_0x550d08");
#endif

    switch (ctx->pc) {
        case 0x550d38u: goto label_550d38;
        case 0x550d64u: goto label_550d64;
        case 0x550dacu: goto label_550dac;
        case 0x550dd8u: goto label_550dd8;
        default: break;
    }

    ctx->pc = 0x550d08u;

    // 0x550d08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x550d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x550d0c: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x550d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x550d10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x550d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x550d14: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x550d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550d18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x550d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x550d1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x550d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550d20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x550d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x550d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x550d28: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x550d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x550d2c: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x550d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x550d30: 0xc124006  jal         func_490018
    ctx->pc = 0x550D30u;
    SET_GPR_U32(ctx, 31, 0x550D38u);
    ctx->pc = 0x550D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550D30u;
    // 0x550d34: 0x37a80001  ori         $t0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x490018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490018u, 0x550D30u, 0x550D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550D38u;
label_550d38:
    // 0x550d38: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x550D38u;
    {
        const bool branch_taken_0x550d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550D38u;
        // 0x550d3c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550d38) {
            ctx->pc = 0x550DD8u;
            goto label_550dd8;
        }
    }
    ctx->pc = 0x550D40u;
    // 0x550d40: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x550D40u;
    {
        const bool branch_taken_0x550d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550D40u;
        // 0x550d44: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550d40) {
            ctx->pc = 0x550D88u;
            goto label_550d88;
        }
    }
    ctx->pc = 0x550D48u;
    // 0x550d48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x550d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x550d4c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x550d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x550d50: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x550D50u;
    {
        const bool branch_taken_0x550d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x550D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550D50u;
        // 0x550d54: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550d50) {
            ctx->pc = 0x550D88u;
            goto label_550d88;
        }
    }
    ctx->pc = 0x550D58u;
    // 0x550d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550d5c: 0xc15430e  jal         func_550C38
    ctx->pc = 0x550D5Cu;
    SET_GPR_U32(ctx, 31, 0x550D64u);
    ctx->pc = 0x550D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550D5Cu;
    // 0x550d60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x550D5Cu, 0x550D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550D64u;
label_550d64:
    // 0x550d64: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x550D64u;
    {
        const bool branch_taken_0x550d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x550D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550D64u;
        // 0x550d68: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550d64) {
            ctx->pc = 0x550D88u;
            goto label_550d88;
        }
    }
    ctx->pc = 0x550D6Cu;
    // 0x550d6c: 0x6a0201c3  ldl         $v0, 0x1C3($s0)
    ctx->pc = 0x550d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x550d70: 0x6e0201bc  ldr         $v0, 0x1BC($s0)
    ctx->pc = 0x550d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x550d74: 0x8e0301c4  lw          $v1, 0x1C4($s0)
    ctx->pc = 0x550d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x550d78: 0xb20201b7  sdl         $v0, 0x1B7($s0)
    ctx->pc = 0x550d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x550d7c: 0xb60201b0  sdr         $v0, 0x1B0($s0)
    ctx->pc = 0x550d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x550d80: 0xae0301b8  sw          $v1, 0x1B8($s0)
    ctx->pc = 0x550d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 3));
    // 0x550d84: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x550d84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_550d88:
    // 0x550d88: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x550D88u;
    {
        const bool branch_taken_0x550d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550D88u;
        // 0x550d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550d88) {
            ctx->pc = 0x550DD0u;
            goto label_550dd0;
        }
    }
    ctx->pc = 0x550D90u;
    // 0x550d90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x550d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x550d94: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x550d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x550d98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x550D98u;
    {
        const bool branch_taken_0x550d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x550d98) {
            ctx->pc = 0x550DD0u;
            goto label_550dd0;
        }
    }
    ctx->pc = 0x550DA0u;
    // 0x550da0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x550da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x550da4: 0xc15430e  jal         func_550C38
    ctx->pc = 0x550DA4u;
    SET_GPR_U32(ctx, 31, 0x550DACu);
    ctx->pc = 0x550DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550DA4u;
    // 0x550da8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550C38u, 0x550DA4u, 0x550DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550DACu;
label_550dac:
    // 0x550dac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x550DACu;
    {
        const bool branch_taken_0x550dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x550DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550DACu;
        // 0x550db0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550dac) {
            ctx->pc = 0x550DD0u;
            goto label_550dd0;
        }
    }
    ctx->pc = 0x550DB4u;
    // 0x550db4: 0x6a2201c3  ldl         $v0, 0x1C3($s1)
    ctx->pc = 0x550db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x550db8: 0x6e2201bc  ldr         $v0, 0x1BC($s1)
    ctx->pc = 0x550db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x550dbc: 0x8e2301c4  lw          $v1, 0x1C4($s1)
    ctx->pc = 0x550dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
    // 0x550dc0: 0xb22201b7  sdl         $v0, 0x1B7($s1)
    ctx->pc = 0x550dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x550dc4: 0xb62201b0  sdr         $v0, 0x1B0($s1)
    ctx->pc = 0x550dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x550dc8: 0xae2301b8  sw          $v1, 0x1B8($s1)
    ctx->pc = 0x550dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 3));
    // 0x550dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x550dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_550dd0:
    // 0x550dd0: 0xc154186  jal         func_550618
    ctx->pc = 0x550DD0u;
    SET_GPR_U32(ctx, 31, 0x550DD8u);
    ctx->pc = 0x550DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x550DD0u;
    // 0x550dd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550618u, 0x550DD0u, 0x550DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x550DD8u;
label_550dd8:
    // 0x550dd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x550dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x550ddc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x550ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x550de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x550de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x550de4: 0x3e00008  jr          $ra
    ctx->pc = 0x550DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550DE4u;
        // 0x550de8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550DECu;
    // 0x550dec: 0x0  nop
    ctx->pc = 0x550decu;
    // NOP
}
