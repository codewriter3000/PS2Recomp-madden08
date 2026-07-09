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

// Function: sub_0057DB58
// Address: 0x57db58 - 0x57dc28
void sub_0057DB58_0x57db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DB58_0x57db58");
#endif

    switch (ctx->pc) {
        case 0x57db74u: goto label_57db74;
        case 0x57db7cu: goto label_57db7c;
        case 0x57dbf8u: goto label_57dbf8;
        case 0x57dc10u: goto label_57dc10;
        default: break;
    }

    ctx->pc = 0x57db58u;

    // 0x57db58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57db5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57db60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57db60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57db64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x57db64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x57db68: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x57db68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x57db6c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DB6Cu;
    SET_GPR_U32(ctx, 31, 0x57DB74u);
    ctx->pc = 0x57DB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DB6Cu;
    // 0x57db70: 0x24510010  addiu       $s1, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DB6Cu, 0x57DB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DB74u;
label_57db74:
    // 0x57db74: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DB74u;
    SET_GPR_U32(ctx, 31, 0x57DB7Cu);
    ctx->pc = 0x57DB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DB74u;
    // 0x57db78: 0x8c500038  lw          $s0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DB74u, 0x57DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DB7Cu;
label_57db7c:
    // 0x57db7c: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x57db7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x57db80: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57db80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57db84: 0x244679d8  addiu       $a2, $v0, 0x79D8
    ctx->pc = 0x57db84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31192));
    // 0x57db88: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x57db88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x57db8c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x57db8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x57db90: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x57db90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x57db94: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x57db94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x57db98: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x57db98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x57db9c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x57db9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x57dba0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x57dba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dba4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x57dba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dba8: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x57dba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dbac: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x57dbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dbb0: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x57dbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dbb4: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x57dbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57dbb8: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x57DBB8u;
    {
        const bool branch_taken_0x57dbb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DBB8u;
        // 0x57dbbc: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dbb8) {
            ctx->pc = 0x57DC10u;
            goto label_57dc10;
        }
    }
    ctx->pc = 0x57DBC0u;
    // 0x57dbc0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x57DBC0u;
    {
        const bool branch_taken_0x57dbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DBC0u;
        // 0x57dbc4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dbc0) {
            ctx->pc = 0x57DC14u;
            goto label_57dc14;
        }
    }
    ctx->pc = 0x57DBC8u;
    // 0x57dbc8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x57dbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x57dbcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57dbccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57dbd0: 0x0  nop
    ctx->pc = 0x57dbd0u;
    // NOP
    // 0x57dbd4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x57dbd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57dbd8: 0x0  nop
    ctx->pc = 0x57dbd8u;
    // NOP
    // 0x57dbdc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x57DBDCu;
    {
        const bool branch_taken_0x57dbdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DBDCu;
        // 0x57dbe0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dbdc) {
            ctx->pc = 0x57DC00u;
            goto label_57dc00;
        }
    }
    ctx->pc = 0x57DBE4u;
    // 0x57dbe4: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x57dbe4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x57dbe8: 0x37a5000c  ori         $a1, $sp, 0xC
    ctx->pc = 0x57dbe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x57dbec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x57dbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dbf0: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x57DBF0u;
    SET_GPR_U32(ctx, 31, 0x57DBF8u);
    ctx->pc = 0x57DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DBF0u;
    // 0x57dbf4: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x57DBF0u, 0x57DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DBF8u;
label_57dbf8:
    // 0x57dbf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57DBF8u;
    {
        const bool branch_taken_0x57dbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DBF8u;
        // 0x57dbfc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dbf8) {
            ctx->pc = 0x57DC14u;
            goto label_57dc14;
        }
    }
    ctx->pc = 0x57DC00u;
label_57dc00:
    // 0x57dc00: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x57dc00u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x57dc04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57dc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dc08: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x57DC08u;
    SET_GPR_U32(ctx, 31, 0x57DC10u);
    ctx->pc = 0x57DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DC08u;
    // 0x57dc0c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x57DC08u, 0x57DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DC10u;
label_57dc10:
    // 0x57dc10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57dc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_57dc14:
    // 0x57dc14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57dc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57dc18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x57dc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57dc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x57DC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC1Cu;
        // 0x57dc20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DC24u;
    // 0x57dc24: 0x0  nop
    ctx->pc = 0x57dc24u;
    // NOP
}
