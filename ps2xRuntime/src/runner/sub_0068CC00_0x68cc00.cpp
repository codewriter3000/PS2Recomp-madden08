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

// Function: sub_0068CC00
// Address: 0x68cc00 - 0x68ccd8
void sub_0068CC00_0x68cc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068CC00_0x68cc00");
#endif

    switch (ctx->pc) {
        case 0x68cc34u: goto label_68cc34;
        case 0x68ccb8u: goto label_68ccb8;
        default: break;
    }

    ctx->pc = 0x68cc00u;

    // 0x68cc00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x68cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x68cc04: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x68cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x68cc08: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x68cc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68cc0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68cc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x68cc10: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x68cc10u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x68cc14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x68cc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x68cc18: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x68cc18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68cc1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x68cc1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cc20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x68cc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x68cc24: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x68cc24u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x68cc28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x68cc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cc2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x68CC2Cu;
    SET_GPR_U32(ctx, 31, 0x68CC34u);
    ctx->pc = 0x68CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CC2Cu;
    // 0x68cc30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x68CC2Cu, 0x68CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CC34u;
label_68cc34:
    // 0x68cc34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x68cc34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x68cc38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x68cc38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cc3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x68cc3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x68cc40: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x68CC40u;
    {
        const bool branch_taken_0x68cc40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x68CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CC40u;
        // 0x68cc44: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cc40) {
            ctx->pc = 0x68CC78u;
            goto label_68cc78;
        }
    }
    ctx->pc = 0x68CC48u;
    // 0x68cc48: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68cc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68cc4c: 0x2447b654  addiu       $a3, $v0, -0x49AC
    ctx->pc = 0x68cc4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948436));
    // 0x68cc50: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x68cc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68cc54: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x68cc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68cc58: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x68cc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x68cc5c: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x68cc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x68cc60: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x68cc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc64: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x68cc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc68: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x68cc68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc6c: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x68cc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc70: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x68CC70u;
    {
        const bool branch_taken_0x68cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CC70u;
        // 0x68cc74: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cc70) {
            ctx->pc = 0x68CCA4u;
            goto label_68cca4;
        }
    }
    ctx->pc = 0x68CC78u;
label_68cc78:
    // 0x68cc78: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68cc7c: 0x2447b664  addiu       $a3, $v0, -0x499C
    ctx->pc = 0x68cc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948452));
    // 0x68cc80: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x68cc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x68cc84: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x68cc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x68cc88: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x68cc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x68cc8c: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x68cc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x68cc90: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x68cc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc94: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x68cc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc98: 0xb3a4001f  sdl         $a0, 0x1F($sp)
    ctx->pc = 0x68cc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cc9c: 0xb7a40018  sdr         $a0, 0x18($sp)
    ctx->pc = 0x68cc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x68cca0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68cca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_68cca4:
    // 0x68cca4: 0xa7b20014  sh          $s2, 0x14($sp)
    ctx->pc = 0x68cca4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 18));
    // 0x68cca8: 0x24a5ca20  addiu       $a1, $a1, -0x35E0
    ctx->pc = 0x68cca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953504));
    // 0x68ccac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68ccacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ccb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CCB0u;
    SET_GPR_U32(ctx, 31, 0x68CCB8u);
    ctx->pc = 0x68CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CCB0u;
    // 0x68ccb4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CCB0u, 0x68CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CCB8u;
label_68ccb8:
    // 0x68ccb8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x68ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68ccbc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x68ccbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68ccc0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x68ccc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68ccc4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x68ccc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68ccc8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x68ccc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68cccc: 0x3e00008  jr          $ra
    ctx->pc = 0x68CCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CCCCu;
        // 0x68ccd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CCD4u;
    // 0x68ccd4: 0x0  nop
    ctx->pc = 0x68ccd4u;
    // NOP
}
