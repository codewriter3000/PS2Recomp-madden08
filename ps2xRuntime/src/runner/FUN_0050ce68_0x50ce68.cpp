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

// Function: FUN_0050ce68
// Address: 0x50ce68 - 0x50d490
void FUN_0050ce68_0x50ce68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050ce68_0x50ce68");
#endif

    switch (ctx->pc) {
        case 0x50ced8u: goto label_50ced8;
        case 0x50ceecu: goto label_50ceec;
        case 0x50cf34u: goto label_50cf34;
        case 0x50cf48u: goto label_50cf48;
        case 0x50cf60u: goto label_50cf60;
        case 0x50cf68u: goto label_50cf68;
        case 0x50cfccu: goto label_50cfcc;
        case 0x50cfe0u: goto label_50cfe0;
        case 0x50cfe8u: goto label_50cfe8;
        case 0x50d05cu: goto label_50d05c;
        case 0x50d098u: goto label_50d098;
        case 0x50d0e0u: goto label_50d0e0;
        case 0x50d1a8u: goto label_50d1a8;
        case 0x50d1e0u: goto label_50d1e0;
        case 0x50d1f4u: goto label_50d1f4;
        case 0x50d218u: goto label_50d218;
        case 0x50d22cu: goto label_50d22c;
        case 0x50d238u: goto label_50d238;
        case 0x50d2acu: goto label_50d2ac;
        case 0x50d2b4u: goto label_50d2b4;
        case 0x50d2c8u: goto label_50d2c8;
        case 0x50d2d0u: goto label_50d2d0;
        case 0x50d2d8u: goto label_50d2d8;
        case 0x50d2e8u: goto label_50d2e8;
        case 0x50d304u: goto label_50d304;
        case 0x50d30cu: goto label_50d30c;
        case 0x50d338u: goto label_50d338;
        case 0x50d39cu: goto label_50d39c;
        case 0x50d3b8u: goto label_50d3b8;
        case 0x50d3e4u: goto label_50d3e4;
        case 0x50d408u: goto label_50d408;
        case 0x50d440u: goto label_50d440;
        case 0x50d44cu: goto label_50d44c;
        default: break;
    }

    ctx->pc = 0x50ce68u;

    // 0x50ce68: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x50ce68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x50ce6c: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x50ce6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x50ce70: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x50ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x50ce74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x50ce74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ce78: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x50ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x50ce7c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x50ce7cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ce80: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x50ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x50ce84: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x50ce84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x50ce88: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x50ce88u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x50ce8c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x50ce8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x50ce90: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x50ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x50ce94: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x50ce94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x50ce98: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x50ce98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x50ce9c: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x50ce9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x50cea0: 0x6ae201b7  ldl         $v0, 0x1B7($s7)
    ctx->pc = 0x50cea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x50cea4: 0x6ee201b0  ldr         $v0, 0x1B0($s7)
    ctx->pc = 0x50cea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x50cea8: 0x8ee301b8  lw          $v1, 0x1B8($s7)
    ctx->pc = 0x50cea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 440)));
    // 0x50ceac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x50ceacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50ceb0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x50ceb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50ceb4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x50ceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x50ceb8: 0x6ae601c3  ldl         $a2, 0x1C3($s7)
    ctx->pc = 0x50ceb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 451); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x50cebc: 0x6ee601bc  ldr         $a2, 0x1BC($s7)
    ctx->pc = 0x50cebcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 444); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x50cec0: 0x8ee201c4  lw          $v0, 0x1C4($s7)
    ctx->pc = 0x50cec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 452)));
    // 0x50cec4: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x50cec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50cec8: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x50cec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50cecc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x50ceccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x50ced0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x50CED0u;
    SET_GPR_U32(ctx, 31, 0x50CED8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x50CED0u, 0x50CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CED8u;
label_50ced8:
    // 0x50ced8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50ced8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cedc: 0x1200006c  beqz        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x50CEDCu;
    {
        const bool branch_taken_0x50cedc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x50cedc) {
            ctx->pc = 0x50D090u;
            goto label_50d090;
        }
    }
    ctx->pc = 0x50CEE4u;
    // 0x50cee4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x50CEE4u;
    SET_GPR_U32(ctx, 31, 0x50CEECu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x50CEE4u, 0x50CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CEECu;
label_50ceec:
    // 0x50ceec: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x50ceecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x50cef0: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x50CEF0u;
    {
        const bool branch_taken_0x50cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CEF0u;
        // 0x50cef4: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cef0) {
            ctx->pc = 0x50D090u;
            goto label_50d090;
        }
    }
    ctx->pc = 0x50CEF8u;
    // 0x50cef8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x50cef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50cefc: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x50CEFCu;
    {
        const bool branch_taken_0x50cefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CEFCu;
        // 0x50cf00: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cefc) {
            ctx->pc = 0x50D044u;
            goto label_50d044;
        }
    }
    ctx->pc = 0x50CF04u;
    // 0x50cf04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x50cf04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x50cf08: 0x24421d20  addiu       $v0, $v0, 0x1D20
    ctx->pc = 0x50cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7456));
    // 0x50cf0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x50cf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50cf10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x50cf10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x50cf14: 0x800008  jr          $a0
    ctx->pc = 0x50CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x50CF1Cu: goto label_50cf1c;
            case 0x50CF40u: goto label_50cf40;
            case 0x50CFC4u: goto label_50cfc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CF14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x50CF1Cu;
label_50cf1c:
    // 0x50cf1c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50cf1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50cf20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50cf20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50cf24: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50cf24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50cf28: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x50cf28u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x50cf2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50CF2Cu;
    SET_GPR_U32(ctx, 31, 0x50CF34u);
    ctx->pc = 0x50CF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CF2Cu;
    // 0x50cf30: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50CF2Cu, 0x50CF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CF34u;
label_50cf34:
    // 0x50cf34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50cf34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50cf38: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x50CF38u;
    {
        const bool branch_taken_0x50cf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CF38u;
        // 0x50cf3c: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cf38) {
            ctx->pc = 0x50D064u;
            goto label_50d064;
        }
    }
    ctx->pc = 0x50CF40u;
label_50cf40:
    // 0x50cf40: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x50CF40u;
    SET_GPR_U32(ctx, 31, 0x50CF48u);
    ctx->pc = 0x50CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CF40u;
    // 0x50cf44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x50CF40u, 0x50CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CF48u;
label_50cf48:
    // 0x50cf48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50cf48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cf4c: 0x1240003b  beqz        $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x50CF4Cu;
    {
        const bool branch_taken_0x50cf4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CF4Cu;
        // 0x50cf50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cf4c) {
            ctx->pc = 0x50D03Cu;
            goto label_50d03c;
        }
    }
    ctx->pc = 0x50CF54u;
    // 0x50cf54: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x50cf54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50cf58: 0x2413000e  addiu       $s3, $zero, 0xE
    ctx->pc = 0x50cf58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x50cf5c: 0x0  nop
    ctx->pc = 0x50cf5cu;
    // NOP
label_50cf60:
    // 0x50cf60: 0xc123d00  jal         func_48F400
    ctx->pc = 0x50CF60u;
    SET_GPR_U32(ctx, 31, 0x50CF68u);
    ctx->pc = 0x50CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CF60u;
    // 0x50cf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x50CF60u, 0x50CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CF68u;
label_50cf68:
    // 0x50cf68: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x50cf68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x50cf6c: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x50CF6Cu;
    {
        const bool branch_taken_0x50cf6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x50cf6c) {
            ctx->pc = 0x50CF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CF6Cu;
            // 0x50cf70: 0xc4400014  lwc1        $f0, 0x14($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CF80u;
            goto label_50cf80;
        }
    }
    ctx->pc = 0x50CF74u;
    // 0x50cf74: 0x5473000d  bnel        $v1, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x50CF74u;
    {
        const bool branch_taken_0x50cf74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x50cf74) {
            ctx->pc = 0x50CF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CF74u;
            // 0x50cf78: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CFACu;
            goto label_50cfac;
        }
    }
    ctx->pc = 0x50CF7Cu;
    // 0x50cf7c: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x50cf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_50cf80:
    // 0x50cf80: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50cf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50cf84: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50cf84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x50cf88: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x50cf88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50cf8c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50cf8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50cf90: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x50cf90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50cf94: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x50cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x50cf98: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50cf98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50cf9c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x50cf9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x50cfa0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50cfa0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50cfa4: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x50cfa4u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50cfa8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x50cfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_50cfac:
    // 0x50cfac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x50cfacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50cfb0: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x50cfb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x50cfb4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x50CFB4u;
    {
        const bool branch_taken_0x50cfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50CFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CFB4u;
        // 0x50cfb8: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cfb4) {
            ctx->pc = 0x50CF60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50cf60;
        }
    }
    ctx->pc = 0x50CFBCu;
    // 0x50cfbc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x50CFBCu;
    {
        const bool branch_taken_0x50cfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CFBCu;
        // 0x50cfc0: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cfbc) {
            ctx->pc = 0x50D114u;
            goto label_50d114;
        }
    }
    ctx->pc = 0x50CFC4u;
label_50cfc4:
    // 0x50cfc4: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x50CFC4u;
    SET_GPR_U32(ctx, 31, 0x50CFCCu);
    ctx->pc = 0x50CFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CFC4u;
    // 0x50cfc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x50CFC4u, 0x50CFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CFCCu;
label_50cfcc:
    // 0x50cfcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50cfccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cfd0: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x50CFD0u;
    {
        const bool branch_taken_0x50cfd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CFD0u;
        // 0x50cfd4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cfd0) {
            ctx->pc = 0x50D03Cu;
            goto label_50d03c;
        }
    }
    ctx->pc = 0x50CFD8u;
    // 0x50cfd8: 0x2414000b  addiu       $s4, $zero, 0xB
    ctx->pc = 0x50cfd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50cfdc: 0x2413000e  addiu       $s3, $zero, 0xE
    ctx->pc = 0x50cfdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_50cfe0:
    // 0x50cfe0: 0xc123d00  jal         func_48F400
    ctx->pc = 0x50CFE0u;
    SET_GPR_U32(ctx, 31, 0x50CFE8u);
    ctx->pc = 0x50CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CFE0u;
    // 0x50cfe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x50CFE0u, 0x50CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CFE8u;
label_50cfe8:
    // 0x50cfe8: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x50cfe8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x50cfec: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x50CFECu;
    {
        const bool branch_taken_0x50cfec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x50cfec) {
            ctx->pc = 0x50CFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CFECu;
            // 0x50cff0: 0xc4400014  lwc1        $f0, 0x14($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D000u;
            goto label_50d000;
        }
    }
    ctx->pc = 0x50CFF4u;
    // 0x50cff4: 0x5473000d  bnel        $v1, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x50CFF4u;
    {
        const bool branch_taken_0x50cff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x50cff4) {
            ctx->pc = 0x50CFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CFF4u;
            // 0x50cff8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D02Cu;
            goto label_50d02c;
        }
    }
    ctx->pc = 0x50CFFCu;
    // 0x50cffc: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x50cffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_50d000:
    // 0x50d000: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50d000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d004: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x50d008: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x50d008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50d00c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d00cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50d010: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x50d010u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d014: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x50d014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x50d018: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50d018u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50d01c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x50d01cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x50d020: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50d020u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d024: 0x438823  subu        $s1, $v0, $v1
    ctx->pc = 0x50d024u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50d028: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x50d028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_50d02c:
    // 0x50d02c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x50d02cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50d030: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x50d030u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x50d034: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x50D034u;
    {
        const bool branch_taken_0x50d034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50d034) {
            ctx->pc = 0x50CFE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50cfe0;
        }
    }
    ctx->pc = 0x50D03Cu;
label_50d03c:
    // 0x50d03c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x50D03Cu;
    {
        const bool branch_taken_0x50d03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D03Cu;
        // 0x50d040: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d03c) {
            ctx->pc = 0x50D110u;
            goto label_50d110;
        }
    }
    ctx->pc = 0x50D044u;
label_50d044:
    // 0x50d044: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50d044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d048: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d048u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d04c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50d04cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50d050: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x50d050u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x50d054: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50D054u;
    SET_GPR_U32(ctx, 31, 0x50D05Cu);
    ctx->pc = 0x50D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D054u;
    // 0x50d058: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50D054u, 0x50D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D05Cu;
label_50d05c:
    // 0x50d05c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50d05cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50d060: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x50d060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_50d064:
    // 0x50d064: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50d064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50d068: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50d068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50d06c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x50d06cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x50d070: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x50d070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x50d074: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x50d074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d078: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d078u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d07c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50d07cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d080: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50d080u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50d084: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50d084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d088: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x50D088u;
    {
        const bool branch_taken_0x50d088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D088u;
        // 0x50d08c: 0x2028823  subu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d088) {
            ctx->pc = 0x50D110u;
            goto label_50d110;
        }
    }
    ctx->pc = 0x50D090u;
label_50d090:
    // 0x50d090: 0xc178586  jal         func_5E1618
    ctx->pc = 0x50D090u;
    SET_GPR_U32(ctx, 31, 0x50D098u);
    ctx->pc = 0x50D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D090u;
    // 0x50d094: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1618u, 0x50D090u, 0x50D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D098u;
label_50d098:
    // 0x50d098: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50D098u;
    {
        const bool branch_taken_0x50d098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D098u;
        // 0x50d09c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d098) {
            ctx->pc = 0x50D0CCu;
            goto label_50d0cc;
        }
    }
    ctx->pc = 0x50D0A0u;
    // 0x50d0a0: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x50d0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d0a4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d0a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x50d0a8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x50d0a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50d0ac: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d0acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50d0b0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x50d0b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d0b4: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x50d0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x50d0b8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50d0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50d0bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x50d0bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x50d0c0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50d0c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d0c4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x50D0C4u;
    {
        const bool branch_taken_0x50d0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D0C4u;
        // 0x50d0c8: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d0c4) {
            ctx->pc = 0x50D10Cu;
            goto label_50d10c;
        }
    }
    ctx->pc = 0x50D0CCu;
label_50d0cc:
    // 0x50d0cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d0ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d0d0: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50d0d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50d0d4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x50d0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x50d0d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50D0D8u;
    SET_GPR_U32(ctx, 31, 0x50D0E0u);
    ctx->pc = 0x50D0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D0D8u;
    // 0x50d0dc: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50D0D8u, 0x50D0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D0E0u;
label_50d0e0:
    // 0x50d0e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50d0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50d0e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50d0e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50d0e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50d0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50d0ec: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x50d0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x50d0f0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x50d0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x50d0f4: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x50d0f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d0f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d0f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d0fc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50d0fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d100: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50d100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50d104: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50d104u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d108: 0x2028823  subu        $s1, $s0, $v0
    ctx->pc = 0x50d108u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_50d10c:
    // 0x50d10c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x50d10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_50d110:
    // 0x50d110: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x50d110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_50d114:
    // 0x50d114: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x50d114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x50d118: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50D118u;
    {
        const bool branch_taken_0x50d118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d118) {
            ctx->pc = 0x50D11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D118u;
            // 0x50d11c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D120u;
            goto label_50d120;
        }
    }
    ctx->pc = 0x50D120u;
label_50d120:
    // 0x50d120: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x50d120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x50d124: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d128: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x50d128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50d12c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x50d12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d130: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d130u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d134: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50d134u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d138: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x50d138u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x50d13c: 0x1812  mflo        $v1
    ctx->pc = 0x50d13cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x50d140: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x50d140u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x50d144: 0x1012  mflo        $v0
    ctx->pc = 0x50d144u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x50d148: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50d148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50d14c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50D14Cu;
    {
        const bool branch_taken_0x50d14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D14Cu;
        // 0x50d150: 0xd1102a  slt         $v0, $a2, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d14c) {
            ctx->pc = 0x50D170u;
            goto label_50d170;
        }
    }
    ctx->pc = 0x50D154u;
    // 0x50d154: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x50d154u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x50d158: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50d158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d15c: 0x0  nop
    ctx->pc = 0x50d15cu;
    // NOP
    // 0x50d160: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50d160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d164: 0x0  nop
    ctx->pc = 0x50d164u;
    // NOP
    // 0x50d168: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x50D168u;
    {
        const bool branch_taken_0x50d168 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d168) {
            ctx->pc = 0x50D1A8u;
            goto label_50d1a8;
        }
    }
    ctx->pc = 0x50D170u;
label_50d170:
    // 0x50d170: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50D170u;
    {
        const bool branch_taken_0x50d170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d170) {
            ctx->pc = 0x50D1A8u;
            goto label_50d1a8;
        }
    }
    ctx->pc = 0x50D178u;
    // 0x50d178: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x50d178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x50d17c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d180: 0x0  nop
    ctx->pc = 0x50d180u;
    // NOP
    // 0x50d184: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x50d184u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d188: 0x0  nop
    ctx->pc = 0x50d188u;
    // NOP
    // 0x50d18c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x50D18Cu;
    {
        const bool branch_taken_0x50d18c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D18Cu;
        // 0x50d190: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d18c) {
            ctx->pc = 0x50D1A8u;
            goto label_50d1a8;
        }
    }
    ctx->pc = 0x50D194u;
    // 0x50d194: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x50d194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x50d198: 0x26e501b0  addiu       $a1, $s7, 0x1B0
    ctx->pc = 0x50d198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    // 0x50d19c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x50d19cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d1a0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x50D1A0u;
    SET_GPR_U32(ctx, 31, 0x50D1A8u);
    ctx->pc = 0x50D1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D1A0u;
    // 0x50d1a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x50D1A0u, 0x50D1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D1A8u;
label_50d1a8:
    // 0x50d1a8: 0x16c00010  bnez        $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x50D1A8u;
    {
        const bool branch_taken_0x50d1a8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D1A8u;
        // 0x50d1ac: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d1a8) {
            ctx->pc = 0x50D1ECu;
            goto label_50d1ec;
        }
    }
    ctx->pc = 0x50D1B0u;
    // 0x50d1b0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50d1b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d1b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d1b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d1b8: 0x0  nop
    ctx->pc = 0x50d1b8u;
    // NOP
    // 0x50d1bc: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x50D1BCu;
    {
        const bool branch_taken_0x50d1bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d1bc) {
            ctx->pc = 0x50D1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D1BCu;
            // 0x50d1c0: 0xa2a00036  sb          $zero, 0x36($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 54), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D1ECu;
            goto label_50d1ec;
        }
    }
    ctx->pc = 0x50D1C4u;
    // 0x50d1c4: 0x92a30036  lbu         $v1, 0x36($s5)
    ctx->pc = 0x50d1c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 54)));
    // 0x50d1c8: 0x2c620079  sltiu       $v0, $v1, 0x79
    ctx->pc = 0x50d1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x50d1cc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50D1CCu;
    {
        const bool branch_taken_0x50d1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D1CCu;
        // 0x50d1d0: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d1cc) {
            ctx->pc = 0x50D1E8u;
            goto label_50d1e8;
        }
    }
    ctx->pc = 0x50D1D4u;
    // 0x50d1d4: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x50d1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x50d1d8: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x50D1D8u;
    SET_GPR_U32(ctx, 31, 0x50D1E0u);
    ctx->pc = 0x50D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D1D8u;
    // 0x50d1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x50D1D8u, 0x50D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D1E0u;
label_50d1e0:
    // 0x50d1e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50D1E0u;
    {
        const bool branch_taken_0x50d1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D1E0u;
        // 0x50d1e4: 0xa2a00036  sb          $zero, 0x36($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 54), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d1e0) {
            ctx->pc = 0x50D1ECu;
            goto label_50d1ec;
        }
    }
    ctx->pc = 0x50D1E8u;
label_50d1e8:
    // 0x50d1e8: 0xa2a20036  sb          $v0, 0x36($s5)
    ctx->pc = 0x50d1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 54), (uint8_t)GPR_U32(ctx, 2));
label_50d1ec:
    // 0x50d1ec: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x50D1ECu;
    SET_GPR_U32(ctx, 31, 0x50D1F4u);
    ctx->pc = 0x50D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D1ECu;
    // 0x50d1f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x50D1ECu, 0x50D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D1F4u;
label_50d1f4:
    // 0x50d1f4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50d1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50d1f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50D1F8u;
    {
        const bool branch_taken_0x50d1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d1f8) {
            ctx->pc = 0x50D208u;
            goto label_50d208;
        }
    }
    ctx->pc = 0x50D200u;
    // 0x50d200: 0x12c00033  beqz        $s6, . + 4 + (0x33 << 2)
    ctx->pc = 0x50D200u;
    {
        const bool branch_taken_0x50d200 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d200) {
            ctx->pc = 0x50D2D0u;
            goto label_50d2d0;
        }
    }
    ctx->pc = 0x50D208u;
label_50d208:
    // 0x50d208: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50d208u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50d20c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50d20cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50d210: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x50d210u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50d214: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50d214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50d218:
    // 0x50d218: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x50d218u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50d21c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x50D21Cu;
    {
        const bool branch_taken_0x50d21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d21c) {
            ctx->pc = 0x50D270u;
            goto label_50d270;
        }
    }
    ctx->pc = 0x50D224u;
    // 0x50d224: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50D224u;
    SET_GPR_U32(ctx, 31, 0x50D22Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50D224u, 0x50D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D22Cu;
label_50d22c:
    // 0x50d22c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50d22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d230: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50D230u;
    SET_GPR_U32(ctx, 31, 0x50D238u);
    ctx->pc = 0x50D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D230u;
    // 0x50d234: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50D230u, 0x50D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D238u;
label_50d238:
    // 0x50d238: 0x684301b7  ldl         $v1, 0x1B7($v0)
    ctx->pc = 0x50d238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x50d23c: 0x6c4301b0  ldr         $v1, 0x1B0($v0)
    ctx->pc = 0x50d23cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x50d240: 0x8c4401b8  lw          $a0, 0x1B8($v0)
    ctx->pc = 0x50d240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x50d244: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x50d244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50d248: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x50d248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50d24c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x50d24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x50d250: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x50d250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d254: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x50d254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d258: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50d258u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50d25c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50d25cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d260: 0x0  nop
    ctx->pc = 0x50d260u;
    // NOP
    // 0x50d264: 0x4502ffec  bc1fl       . + 4 + (-0x14 << 2)
    ctx->pc = 0x50D264u;
    {
        const bool branch_taken_0x50d264 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d264) {
            ctx->pc = 0x50D268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D264u;
            // 0x50d268: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50d218;
        }
    }
    ctx->pc = 0x50D26Cu;
    // 0x50d26c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x50d26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50d270:
    // 0x50d270: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x50D270u;
    {
        const bool branch_taken_0x50d270 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D270u;
        // 0x50d274: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d270) {
            ctx->pc = 0x50D2D0u;
            goto label_50d2d0;
        }
    }
    ctx->pc = 0x50D278u;
    // 0x50d278: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x50d278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x50d27c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50d27cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50d280: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50d280u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50d284: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x50d284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x50d288: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x50d288u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d28c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x50d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50d290: 0x2863001e  slti        $v1, $v1, 0x1E
    ctx->pc = 0x50d290u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x50d294: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x50D294u;
    {
        const bool branch_taken_0x50d294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50d294) {
            ctx->pc = 0x50D2D0u;
            goto label_50d2d0;
        }
    }
    ctx->pc = 0x50D29Cu;
    // 0x50d29c: 0x16c0000c  bnez        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x50D29Cu;
    {
        const bool branch_taken_0x50d29c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x50d29c) {
            ctx->pc = 0x50D2D0u;
            goto label_50d2d0;
        }
    }
    ctx->pc = 0x50D2A4u;
    // 0x50d2a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50D2A4u;
    SET_GPR_U32(ctx, 31, 0x50D2ACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50D2A4u, 0x50D2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2ACu;
label_50d2ac:
    // 0x50d2ac: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x50D2ACu;
    SET_GPR_U32(ctx, 31, 0x50D2B4u);
    ctx->pc = 0x50D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D2ACu;
    // 0x50d2b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x50D2ACu, 0x50D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2B4u;
label_50d2b4:
    // 0x50d2b4: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x50d2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x50d2b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50D2B8u;
    {
        const bool branch_taken_0x50d2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D2B8u;
        // 0x50d2bc: 0x24040050  addiu       $a0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d2b8) {
            ctx->pc = 0x50D2D0u;
            goto label_50d2d0;
        }
    }
    ctx->pc = 0x50D2C0u;
    // 0x50d2c0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x50D2C0u;
    SET_GPR_U32(ctx, 31, 0x50D2C8u);
    ctx->pc = 0x50D2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D2C0u;
    // 0x50d2c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x50D2C0u, 0x50D2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2C8u;
label_50d2c8:
    // 0x50d2c8: 0xc1c598a  jal         func_716628
    ctx->pc = 0x50D2C8u;
    SET_GPR_U32(ctx, 31, 0x50D2D0u);
    ctx->pc = 0x50D2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D2C8u;
    // 0x50d2cc: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x50D2C8u, 0x50D2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2D0u;
label_50d2d0:
    // 0x50d2d0: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x50D2D0u;
    SET_GPR_U32(ctx, 31, 0x50D2D8u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x50D2D0u, 0x50D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2D8u;
label_50d2d8:
    // 0x50d2d8: 0x4400061  bltz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x50D2D8u;
    {
        const bool branch_taken_0x50d2d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x50D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D2D8u;
        // 0x50d2dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d2d8) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D2E0u;
    // 0x50d2e0: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x50D2E0u;
    SET_GPR_U32(ctx, 31, 0x50D2E8u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x50D2E0u, 0x50D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D2E8u;
label_50d2e8:
    // 0x50d2e8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50d2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50d2ec: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x50D2ECu;
    {
        const bool branch_taken_0x50d2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D2ECu;
        // 0x50d2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d2ec) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D2F4u;
    // 0x50d2f4: 0x5620005b  bnel        $s1, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x50D2F4u;
    {
        const bool branch_taken_0x50d2f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x50d2f4) {
            ctx->pc = 0x50D2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D2F4u;
            // 0x50d2f8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D464u;
            goto label_50d464;
        }
    }
    ctx->pc = 0x50D2FCu;
    // 0x50d2fc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50D2FCu;
    SET_GPR_U32(ctx, 31, 0x50D304u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50D2FCu, 0x50D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D304u;
label_50d304:
    // 0x50d304: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x50D304u;
    SET_GPR_U32(ctx, 31, 0x50D30Cu);
    ctx->pc = 0x50D308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D304u;
    // 0x50d308: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x50D304u, 0x50D30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D30Cu;
label_50d30c:
    // 0x50d30c: 0x2c420028  sltiu       $v0, $v0, 0x28
    ctx->pc = 0x50d30cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
    // 0x50d310: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x50D310u;
    {
        const bool branch_taken_0x50d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D310u;
        // 0x50d314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d310) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D318u;
    // 0x50d318: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50d318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d31c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x50d31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d320: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d320u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d324: 0x0  nop
    ctx->pc = 0x50d324u;
    // NOP
    // 0x50d328: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x50D328u;
    {
        const bool branch_taken_0x50d328 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D328u;
        // 0x50d32c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d328) {
            ctx->pc = 0x50D364u;
            goto label_50d364;
        }
    }
    ctx->pc = 0x50D330u;
    // 0x50d330: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50D330u;
    SET_GPR_U32(ctx, 31, 0x50D338u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50D330u, 0x50D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D338u;
label_50d338:
    // 0x50d338: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50d338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50d33c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50d33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50d340: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50d340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50d344: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x50d344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x50d348: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x50d348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x50d34c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x50d34cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d350: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x50d350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d354: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d358: 0x0  nop
    ctx->pc = 0x50d358u;
    // NOP
    // 0x50d35c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x50D35Cu;
    {
        const bool branch_taken_0x50d35c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d35c) {
            ctx->pc = 0x50D36Cu;
            goto label_50d36c;
        }
    }
    ctx->pc = 0x50D364u;
label_50d364:
    // 0x50d364: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x50D364u;
    {
        const bool branch_taken_0x50d364 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D364u;
        // 0x50d368: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d364) {
            ctx->pc = 0x50D388u;
            goto label_50d388;
        }
    }
    ctx->pc = 0x50D36Cu;
label_50d36c:
    // 0x50d36c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x50d36cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x50d370: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d374: 0x0  nop
    ctx->pc = 0x50d374u;
    // NOP
    // 0x50d378: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50d378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d37c: 0x0  nop
    ctx->pc = 0x50d37cu;
    // NOP
    // 0x50d380: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50D380u;
    {
        const bool branch_taken_0x50d380 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d380) {
            ctx->pc = 0x50D384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D380u;
            // 0x50d384: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D388u;
            goto label_50d388;
        }
    }
    ctx->pc = 0x50D388u;
label_50d388:
    // 0x50d388: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50D388u;
    {
        const bool branch_taken_0x50d388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D388u;
        // 0x50d38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d388) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D390u;
    // 0x50d390: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x50d390u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50d394: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50D394u;
    SET_GPR_U32(ctx, 31, 0x50D39Cu);
    ctx->pc = 0x50D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D394u;
    // 0x50d398: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50D394u, 0x50D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D39Cu;
label_50d39c:
    // 0x50d39c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x50d39cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x50d3a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50d3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x50d3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50d3a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3ac: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50d3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50d3b0: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x50D3B0u;
    SET_GPR_U32(ctx, 31, 0x50D3B8u);
    ctx->pc = 0x50D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D3B0u;
    // 0x50d3b4: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x50D3B0u, 0x50D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D3B8u;
label_50d3b8:
    // 0x50d3b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50D3B8u;
    {
        const bool branch_taken_0x50d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D3B8u;
        // 0x50d3bc: 0xc7a10050  lwc1        $f1, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d3b8) {
            ctx->pc = 0x50D3DCu;
            goto label_50d3dc;
        }
    }
    ctx->pc = 0x50D3C0u;
    // 0x50d3c0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50d3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50d3c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d3c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d3c8: 0x0  nop
    ctx->pc = 0x50d3c8u;
    // NOP
    // 0x50d3cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d3ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d3d0: 0x0  nop
    ctx->pc = 0x50d3d0u;
    // NOP
    // 0x50d3d4: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x50D3D4u;
    {
        const bool branch_taken_0x50d3d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D3D4u;
        // 0x50d3d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d3d4) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D3DCu;
label_50d3dc:
    // 0x50d3dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50D3DCu;
    SET_GPR_U32(ctx, 31, 0x50D3E4u);
    ctx->pc = 0x50D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D3DCu;
    // 0x50d3e0: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50D3DCu, 0x50D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D3E4u;
label_50d3e4:
    // 0x50d3e4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x50d3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50d3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3ec: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x50d3ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50d3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d3f4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50d3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50d3f8: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x50d3f8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
    // 0x50d3fc: 0x3c090020  lui         $t1, 0x20
    ctx->pc = 0x50d3fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32 << 16));
    // 0x50d400: 0xc18bb7e  jal         func_62EDF8
    ctx->pc = 0x50D400u;
    SET_GPR_U32(ctx, 31, 0x50D408u);
    ctx->pc = 0x50D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D400u;
    // 0x50d404: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDF8u, 0x50D400u, 0x50D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D408u;
label_50d408:
    // 0x50d408: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50D408u;
    {
        const bool branch_taken_0x50d408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D408u;
        // 0x50d40c: 0xc7a10050  lwc1        $f1, 0x50($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d408) {
            ctx->pc = 0x50D42Cu;
            goto label_50d42c;
        }
    }
    ctx->pc = 0x50D410u;
    // 0x50d410: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50d410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50d414: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d418: 0x0  nop
    ctx->pc = 0x50d418u;
    // NOP
    // 0x50d41c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d41cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d420: 0x0  nop
    ctx->pc = 0x50d420u;
    // NOP
    // 0x50d424: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x50D424u;
    {
        const bool branch_taken_0x50d424 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d424) {
            ctx->pc = 0x50D454u;
            goto label_50d454;
        }
    }
    ctx->pc = 0x50D42Cu;
label_50d42c:
    // 0x50d42c: 0x16c0000c  bnez        $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x50D42Cu;
    {
        const bool branch_taken_0x50d42c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D42Cu;
        // 0x50d430: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d42c) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D434u;
    // 0x50d434: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x50d434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x50d438: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x50D438u;
    SET_GPR_U32(ctx, 31, 0x50D440u);
    ctx->pc = 0x50D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D438u;
    // 0x50d43c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x50D438u, 0x50D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D440u;
label_50d440:
    // 0x50d440: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x50d440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x50d444: 0xc1c598a  jal         func_716628
    ctx->pc = 0x50D444u;
    SET_GPR_U32(ctx, 31, 0x50D44Cu);
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x50D444u, 0x50D44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D44Cu;
label_50d44c:
    // 0x50d44c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50D44Cu;
    {
        const bool branch_taken_0x50d44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D44Cu;
        // 0x50d450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d44c) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D454u;
label_50d454:
    // 0x50d454: 0x16c00002  bnez        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x50D454u;
    {
        const bool branch_taken_0x50d454 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D454u;
        // 0x50d458: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d454) {
            ctx->pc = 0x50D460u;
            goto label_50d460;
        }
    }
    ctx->pc = 0x50D45Cu;
    // 0x50d45c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50d45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50d460:
    // 0x50d460: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x50d460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_50d464:
    // 0x50d464: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x50d464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x50d468: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x50d468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x50d46c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x50d46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50d470: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x50d470u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50d474: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x50d474u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50d478: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x50d478u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50d47c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x50d47cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50d480: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x50d480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50d484: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x50d484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50d488: 0x3e00008  jr          $ra
    ctx->pc = 0x50D488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D488u;
        // 0x50d48c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50D488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50D490u;
}
