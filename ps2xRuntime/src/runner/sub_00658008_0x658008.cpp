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

// Function: sub_00658008
// Address: 0x658008 - 0x658358
void sub_00658008_0x658008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00658008_0x658008");
#endif

    switch (ctx->pc) {
        case 0x658080u: goto label_658080;
        case 0x658098u: goto label_658098;
        case 0x6580bcu: goto label_6580bc;
        case 0x6580ccu: goto label_6580cc;
        case 0x65812cu: goto label_65812c;
        case 0x65815cu: goto label_65815c;
        case 0x658168u: goto label_658168;
        case 0x658170u: goto label_658170;
        case 0x658194u: goto label_658194;
        case 0x6581acu: goto label_6581ac;
        case 0x6581d0u: goto label_6581d0;
        case 0x658200u: goto label_658200;
        case 0x658218u: goto label_658218;
        case 0x65822cu: goto label_65822c;
        case 0x658264u: goto label_658264;
        case 0x658280u: goto label_658280;
        case 0x658298u: goto label_658298;
        case 0x658310u: goto label_658310;
        default: break;
    }

    ctx->pc = 0x658008u;

    // 0x658008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x658008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x65800c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65800cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x658010: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x658010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x658014: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x658014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x658018: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x658018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x65801c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65801cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658020: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x658020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x658024: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x658024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658028: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x658028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65802c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x65802cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658030: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x658030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658034: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x658034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x658038: 0x9207000c  lbu         $a3, 0xC($s0)
    ctx->pc = 0x658038u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65803c: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x65803cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x658040: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x658040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x658044: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x658044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x658048: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x658048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65804c: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x65804cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x658050: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x658050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x658054: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x658054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x658058: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x658058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65805c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65805cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658060: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x658060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658064: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x658064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658068: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x658068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65806c: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x65806cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658070: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x658070u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x658074: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x658074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x658078: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658078u;
    SET_GPR_U32(ctx, 31, 0x658080u);
    ctx->pc = 0x65807Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658078u;
    // 0x65807c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658078u, 0x658080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658080u;
label_658080:
    // 0x658080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x658080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658084: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x658084u;
    {
        const bool branch_taken_0x658084 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x658088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658084u;
        // 0x658088: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658084) {
            ctx->pc = 0x6580CCu;
            goto label_6580cc;
        }
    }
    ctx->pc = 0x65808Cu;
    // 0x65808c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x65808cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x658090: 0xc194f94  jal         func_653E50
    ctx->pc = 0x658090u;
    SET_GPR_U32(ctx, 31, 0x658098u);
    ctx->pc = 0x658094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658090u;
    // 0x658094: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653E50u, 0x658090u, 0x658098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658098u;
label_658098:
    // 0x658098: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x658098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65809c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65809cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6580a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6580a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6580a4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x6580a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x6580a8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6580a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6580ac: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x6580acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x6580b0: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x6580b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x6580b4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6580B4u;
    SET_GPR_U32(ctx, 31, 0x6580BCu);
    ctx->pc = 0x6580B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6580B4u;
    // 0x6580b8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6580B4u, 0x6580BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6580BCu;
label_6580bc:
    // 0x6580bc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6580bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6580c0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x6580c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6580c4: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x6580C4u;
    SET_GPR_U32(ctx, 31, 0x6580CCu);
    ctx->pc = 0x6580C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6580C4u;
    // 0x6580c8: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x6580C4u, 0x6580CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6580CCu;
label_6580cc:
    // 0x6580cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6580ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6580d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6580d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6580d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6580d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6580d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6580d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6580dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6580DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6580E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6580DCu;
        // 0x6580e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6580DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6580E4u;
    // 0x6580e4: 0x0  nop
    ctx->pc = 0x6580e4u;
    // NOP
    // 0x6580e8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x6580e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x6580ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6580ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6580f0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6580f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6580f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6580f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6580f8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x6580f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x6580fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6580fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658104: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x658104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x658108: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x658108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x65810c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x65810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x658110: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x658110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x658114: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x658114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x658118: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x658118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x65811c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x65811cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x658120: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x658120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x658124: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x658124u;
    SET_GPR_U32(ctx, 31, 0x65812Cu);
    ctx->pc = 0x658128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658124u;
    // 0x658128: 0xe0b02d  daddu       $s6, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x658124u, 0x65812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65812Cu;
label_65812c:
    // 0x65812c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65812cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x658130: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x658130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x658134: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x658134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x658138: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x658138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x65813c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65813cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x658140: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x658140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x658144: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x658144u;
    {
        const bool branch_taken_0x658144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x658148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658144u;
        // 0x658148: 0xafa4004c  sw          $a0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658144) {
            ctx->pc = 0x658154u;
            goto label_658154;
        }
    }
    ctx->pc = 0x65814Cu;
    // 0x65814c: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x65814Cu;
    {
        const bool branch_taken_0x65814c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x658150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65814Cu;
        // 0x658150: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65814c) {
            ctx->pc = 0x65832Cu;
            goto label_65832c;
        }
    }
    ctx->pc = 0x658154u;
label_658154:
    // 0x658154: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x658154u;
    SET_GPR_U32(ctx, 31, 0x65815Cu);
    ctx->pc = 0x658158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658154u;
    // 0x658158: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x658154u, 0x65815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65815Cu;
label_65815c:
    // 0x65815c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x65815cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658160: 0x12e00071  beqz        $s7, . + 4 + (0x71 << 2)
    ctx->pc = 0x658160u;
    {
        const bool branch_taken_0x658160 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x658164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658160u;
        // 0x658164: 0x3c1e008c  lui         $fp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658160) {
            ctx->pc = 0x658328u;
            goto label_658328;
        }
    }
    ctx->pc = 0x658168u;
label_658168:
    // 0x658168: 0xc194700  jal         func_651C00
    ctx->pc = 0x658168u;
    SET_GPR_U32(ctx, 31, 0x658170u);
    ctx->pc = 0x65816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658168u;
    // 0x65816c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x658168u, 0x658170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658170u;
label_658170:
    // 0x658170: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x658170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658178: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x658178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x65817c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x65817cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x658180: 0x24454b58  addiu       $a1, $v0, 0x4B58
    ctx->pc = 0x658180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19288));
    // 0x658184: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x658184u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x658188: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x658188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x65818c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65818Cu;
    SET_GPR_U32(ctx, 31, 0x658194u);
    ctx->pc = 0x658190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65818Cu;
    // 0x658190: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65818Cu, 0x658194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658194u;
label_658194:
    // 0x658194: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x658194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658198: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x658198u;
    {
        const bool branch_taken_0x658198 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x65819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658198u;
        // 0x65819c: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658198) {
            ctx->pc = 0x6581B0u;
            goto label_6581b0;
        }
    }
    ctx->pc = 0x6581A0u;
    // 0x6581a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6581a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581a4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6581A4u;
    SET_GPR_U32(ctx, 31, 0x6581ACu);
    ctx->pc = 0x6581A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6581A4u;
    // 0x6581a8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6581A4u, 0x6581ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6581ACu;
label_6581ac:
    // 0x6581ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6581acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6581b0:
    // 0x6581b0: 0x1660005d  bnez        $s3, . + 4 + (0x5D << 2)
    ctx->pc = 0x6581B0u;
    {
        const bool branch_taken_0x6581b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6581B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6581B0u;
        // 0x6581b4: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6581b0) {
            ctx->pc = 0x658328u;
            goto label_658328;
        }
    }
    ctx->pc = 0x6581B8u;
    // 0x6581b8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x6581b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6581bc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x6581bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6581c0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6581c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581c4: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x6581c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6581c8: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6581C8u;
    SET_GPR_U32(ctx, 31, 0x6581D0u);
    ctx->pc = 0x6581CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6581C8u;
    // 0x6581cc: 0x93a90010  lbu         $t1, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6581C8u, 0x6581D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6581D0u;
label_6581d0:
    // 0x6581d0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6581d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581d4: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x6581D4u;
    {
        const bool branch_taken_0x6581d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6581D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6581D4u;
        // 0x6581d8: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6581d4) {
            ctx->pc = 0x658310u;
            goto label_658310;
        }
    }
    ctx->pc = 0x6581DCu;
    // 0x6581dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6581dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581e0: 0x2450aba8  addiu       $s0, $v0, -0x5458
    ctx->pc = 0x6581e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945704));
    // 0x6581e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6581e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6581e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581ec: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x6581ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x6581f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6581f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6581f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6581f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6581F8u;
    SET_GPR_U32(ctx, 31, 0x658200u);
    ctx->pc = 0x6581FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6581F8u;
    // 0x6581fc: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6581F8u, 0x658200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658200u;
label_658200:
    // 0x658200: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x658200u;
    {
        const bool branch_taken_0x658200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658200u;
        // 0x658204: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658200) {
            ctx->pc = 0x65821Cu;
            goto label_65821c;
        }
    }
    ctx->pc = 0x658208u;
    // 0x658208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65820c: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x65820cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x658210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658210u;
    SET_GPR_U32(ctx, 31, 0x658218u);
    ctx->pc = 0x658214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658210u;
    // 0x658214: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658210u, 0x658218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658218u;
label_658218:
    // 0x658218: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x658218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65821c:
    // 0x65821c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65821Cu;
    {
        const bool branch_taken_0x65821c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65821c) {
            ctx->pc = 0x65822Cu;
            goto label_65822c;
        }
    }
    ctx->pc = 0x658224u;
    // 0x658224: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x658224u;
    SET_GPR_U32(ctx, 31, 0x65822Cu);
    ctx->pc = 0x658228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658224u;
    // 0x658228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x658224u, 0x65822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65822Cu;
label_65822c:
    // 0x65822c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x65822cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x658230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x658230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658234: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x658234u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x658238: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x658238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x65823c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x65823cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x658240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658244: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x658244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x658248: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x658248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65824c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x65824cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x658250: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x658250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x658254: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x658254u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658258: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x658258u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x65825c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65825Cu;
    SET_GPR_U32(ctx, 31, 0x658264u);
    ctx->pc = 0x658260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65825Cu;
    // 0x658260: 0x240a0012  addiu       $t2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65825Cu, 0x658264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658264u;
label_658264:
    // 0x658264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x658264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658268: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x658268u;
    {
        const bool branch_taken_0x658268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658268u;
        // 0x65826c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658268) {
            ctx->pc = 0x658288u;
            goto label_658288;
        }
    }
    ctx->pc = 0x658270u;
    // 0x658270: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658274: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x658274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x658278: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658278u;
    SET_GPR_U32(ctx, 31, 0x658280u);
    ctx->pc = 0x65827Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658278u;
    // 0x65827c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658278u, 0x658280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658280u;
label_658280:
    // 0x658280: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x658280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658284: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x658284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_658288:
    // 0x658288: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x658288u;
    {
        const bool branch_taken_0x658288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x658288) {
            ctx->pc = 0x65828Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x658288u;
            // 0x65828c: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65829Cu;
            goto label_65829c;
        }
    }
    ctx->pc = 0x658290u;
    // 0x658290: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x658290u;
    SET_GPR_U32(ctx, 31, 0x658298u);
    ctx->pc = 0x658294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658290u;
    // 0x658294: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x658290u, 0x658298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658298u;
label_658298:
    // 0x658298: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x658298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_65829c:
    // 0x65829c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x65829cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6582a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6582a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6582a4: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6582A4u;
    {
        const bool branch_taken_0x6582a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6582A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6582A4u;
        // 0x6582a8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6582a4) {
            ctx->pc = 0x658310u;
            goto label_658310;
        }
    }
    ctx->pc = 0x6582ACu;
    // 0x6582ac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6582acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x6582b0: 0x24629ed0  addiu       $v0, $v1, -0x6130
    ctx->pc = 0x6582b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x6582b4: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x6582b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6582b8: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x6582b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6582bc: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x6582bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6582c0: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x6582c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6582c4: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x6582c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6582c8: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x6582c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6582cc: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x6582ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582d0: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x6582d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582d4: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x6582d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582d8: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x6582d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582dc: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x6582dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582e0: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x6582e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6582e4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6582e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6582e8: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x6582e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x6582ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6582ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6582f0: 0xafb20024  sw          $s2, 0x24($sp)
    ctx->pc = 0x6582f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
    // 0x6582f4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x6582f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x6582f8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x6582f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6582fc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6582fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x658300: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x658300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x658304: 0xafb50038  sw          $s5, 0x38($sp)
    ctx->pc = 0x658304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 21));
    // 0x658308: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658308u;
    SET_GPR_U32(ctx, 31, 0x658310u);
    ctx->pc = 0x65830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658308u;
    // 0x65830c: 0xafb60020  sw          $s6, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658308u, 0x658310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658310u;
label_658310:
    // 0x658310: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x658310u;
    {
        const bool branch_taken_0x658310 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x658314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658310u;
        // 0x658314: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658310) {
            ctx->pc = 0x658328u;
            goto label_658328;
        }
    }
    ctx->pc = 0x658318u;
    // 0x658318: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x658318u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x65831c: 0x297182b  sltu        $v1, $s4, $s7
    ctx->pc = 0x65831cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x658320: 0x1460ff91  bnez        $v1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x658320u;
    {
        const bool branch_taken_0x658320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x658320) {
            ctx->pc = 0x658168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658168;
        }
    }
    ctx->pc = 0x658328u;
label_658328:
    // 0x658328: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x658328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_65832c:
    // 0x65832c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x65832cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x658330: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x658330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x658334: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x658334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x658338: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x658338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65833c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x65833cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x658340: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x658340u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x658344: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x658344u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x658348: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x658348u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65834c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65834cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x658350: 0x3e00008  jr          $ra
    ctx->pc = 0x658350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658350u;
        // 0x658354: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658358u;
}
