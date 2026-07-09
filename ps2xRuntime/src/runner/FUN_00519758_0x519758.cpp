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

// Function: FUN_00519758
// Address: 0x519758 - 0x519800
void FUN_00519758_0x519758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519758_0x519758");
#endif

    switch (ctx->pc) {
        case 0x519794u: goto label_519794;
        default: break;
    }

    ctx->pc = 0x519758u;

    // 0x519758: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x519758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51975c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x51975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x519760: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x519760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x519764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519768: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x519768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51976c: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x51976cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519770: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x519770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x519774: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519778: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x519778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x51977c: 0xa6230010  sh          $v1, 0x10($s1)
    ctx->pc = 0x51977cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x519780: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x519780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519784: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x519784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x519788: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x519788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x51978c: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x51978Cu;
    SET_GPR_U32(ctx, 31, 0x519794u);
    ctx->pc = 0x519790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51978Cu;
    // 0x519790: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x51978Cu, 0x519794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519794u;
label_519794:
    // 0x519794: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x519794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x519798: 0x2203e  dsrl32      $a0, $v0, 0
    ctx->pc = 0x519798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51979c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51979cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5197a0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x5197a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x5197a4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x5197a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x5197a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5197a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5197ac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5197acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5197b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5197b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5197b4: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x5197b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x5197b8: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x5197b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5197bc: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x5197bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5197c0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5197c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5197c4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x5197c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5197c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5197c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5197cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5197ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5197d0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5197d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5197d4: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5197d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5197d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5197d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5197dc: 0x80640001  lb          $a0, 0x1($v1)
    ctx->pc = 0x5197dcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x5197e0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x5197e0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5197e4: 0x0  nop
    ctx->pc = 0x5197e4u;
    // NOP
    // 0x5197e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5197e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5197ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5197ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5197f0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5197f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5197f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5197f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5197f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5197F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5197FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5197F8u;
        // 0x5197fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5197F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519800u;
}
