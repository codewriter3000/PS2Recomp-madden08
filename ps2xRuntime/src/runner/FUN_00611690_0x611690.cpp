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

// Function: FUN_00611690
// Address: 0x611690 - 0x6117e8
void FUN_00611690_0x611690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611690_0x611690");
#endif

    switch (ctx->pc) {
        case 0x611718u: goto label_611718;
        case 0x611738u: goto label_611738;
        case 0x611754u: goto label_611754;
        default: break;
    }

    ctx->pc = 0x611690u;

    // 0x611690: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x611690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x611694: 0x93829c5d  lbu         $v0, -0x63A3($gp)
    ctx->pc = 0x611694u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941789)));
    // 0x611698: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x611698u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x61169c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x61169cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6116a0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6116A0u;
    {
        const bool branch_taken_0x6116a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6116A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6116A0u;
        // 0x6116a4: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6116a0) {
            ctx->pc = 0x611730u;
            goto label_611730;
        }
    }
    ctx->pc = 0x6116A8u;
    // 0x6116a8: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6116a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6116ac: 0x24470988  addiu       $a3, $v0, 0x988
    ctx->pc = 0x6116acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2440));
    // 0x6116b0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6116b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6116b4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6116b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6116b8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6116b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6116bc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6116bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6116c0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6116c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6116c4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6116c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6116c8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6116c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116cc: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6116ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116d0: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x6116d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116d4: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x6116d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116d8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x6116d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116dc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x6116dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116e0: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x6116e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6116e4: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x6116e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6116e8: 0x68e50027  ldl         $a1, 0x27($a3)
    ctx->pc = 0x6116e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6116ec: 0x6ce50020  ldr         $a1, 0x20($a3)
    ctx->pc = 0x6116ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6116f0: 0x68e6002f  ldl         $a2, 0x2F($a3)
    ctx->pc = 0x6116f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6116f4: 0x6ce60028  ldr         $a2, 0x28($a3)
    ctx->pc = 0x6116f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6116f8: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x6116f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6116fc: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x6116fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x611700: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x611700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x611704: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x611704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x611708: 0xb3a6002f  sdl         $a2, 0x2F($sp)
    ctx->pc = 0x611708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61170c: 0xb7a60028  sdr         $a2, 0x28($sp)
    ctx->pc = 0x61170cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x611710: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x611710u;
    SET_GPR_U32(ctx, 31, 0x611718u);
    ctx->pc = 0x611714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611710u;
    // 0x611714: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x611710u, 0x611718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611718u;
label_611718:
    // 0x611718: 0x93a20034  lbu         $v0, 0x34($sp)
    ctx->pc = 0x611718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x61171c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x61171cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x611720: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x611720u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x611724: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x611724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x611728: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x611728u;
    {
        const bool branch_taken_0x611728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611728u;
        // 0x61172c: 0xc4740000  lwc1        $f20, 0x0($v1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x611728) {
            ctx->pc = 0x6117D4u;
            goto label_6117d4;
        }
    }
    ctx->pc = 0x611730u;
label_611730:
    // 0x611730: 0xc184478  jal         func_6111E0
    ctx->pc = 0x611730u;
    SET_GPR_U32(ctx, 31, 0x611738u);
    ctx->pc = 0x611734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611730u;
    // 0x611734: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6111E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6111E0u, 0x611730u, 0x611738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611738u;
label_611738:
    // 0x611738: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x611738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61173c: 0x2442fff7  addiu       $v0, $v0, -0x9
    ctx->pc = 0x61173cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967287));
    // 0x611740: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x611740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x611744: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x611744u;
    {
        const bool branch_taken_0x611744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x611748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611744u;
        // 0x611748: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611744) {
            ctx->pc = 0x6117D8u;
            goto label_6117d8;
        }
    }
    ctx->pc = 0x61174Cu;
    // 0x61174c: 0xc1b1412  jal         func_6C5048
    ctx->pc = 0x61174Cu;
    SET_GPR_U32(ctx, 31, 0x611754u);
    ctx->pc = 0x6C5048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5048u, 0x61174Cu, 0x611754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611754u;
label_611754:
    // 0x611754: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x611754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611758: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x611758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x61175c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61175Cu;
    {
        const bool branch_taken_0x61175c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x611760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61175Cu;
        // 0x611760: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61175c) {
            ctx->pc = 0x611778u;
            goto label_611778;
        }
    }
    ctx->pc = 0x611764u;
    // 0x611764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611768: 0x0  nop
    ctx->pc = 0x611768u;
    // NOP
    // 0x61176c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61176cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611770: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x611770u;
    {
        const bool branch_taken_0x611770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x611774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611770u;
        // 0x611774: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611770) {
            ctx->pc = 0x611794u;
            goto label_611794;
        }
    }
    ctx->pc = 0x611778u;
label_611778:
    // 0x611778: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x611778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x61177c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61177cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x611780: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x611780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611784: 0x0  nop
    ctx->pc = 0x611784u;
    // NOP
    // 0x611788: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611788u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61178c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61178cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x611790: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x611790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_611794:
    // 0x611794: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611794u;
    {
        const bool branch_taken_0x611794 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x611798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611794u;
        // 0x611798: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611794) {
            ctx->pc = 0x6117B0u;
            goto label_6117b0;
        }
    }
    ctx->pc = 0x61179Cu;
    // 0x61179c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61179cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6117a0: 0x0  nop
    ctx->pc = 0x6117a0u;
    // NOP
    // 0x6117a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6117a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6117a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6117A8u;
    {
        const bool branch_taken_0x6117a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6117a8) {
            ctx->pc = 0x6117C8u;
            goto label_6117c8;
        }
    }
    ctx->pc = 0x6117B0u;
label_6117b0:
    // 0x6117b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6117b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6117b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6117b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6117b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6117b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6117bc: 0x0  nop
    ctx->pc = 0x6117bcu;
    // NOP
    // 0x6117c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6117c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6117c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6117c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6117c8:
    // 0x6117c8: 0x0  nop
    ctx->pc = 0x6117c8u;
    // NOP
    // 0x6117cc: 0x0  nop
    ctx->pc = 0x6117ccu;
    // NOP
    // 0x6117d0: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x6117d0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_6117d4:
    // 0x6117d4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x6117d4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_6117d8:
    // 0x6117d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6117d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6117dc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6117dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6117e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6117E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6117E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6117E0u;
        // 0x6117e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6117E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6117E8u;
}
