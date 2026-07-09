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

// Function: sub_006599A0
// Address: 0x6599a0 - 0x659c18
void sub_006599A0_0x6599a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006599A0_0x6599a0");
#endif

    switch (ctx->pc) {
        case 0x659a14u: goto label_659a14;
        case 0x659a3cu: goto label_659a3c;
        case 0x659a4cu: goto label_659a4c;
        case 0x659ab8u: goto label_659ab8;
        case 0x659ad0u: goto label_659ad0;
        case 0x659ae0u: goto label_659ae0;
        case 0x659ae8u: goto label_659ae8;
        case 0x659b0cu: goto label_659b0c;
        case 0x659b18u: goto label_659b18;
        case 0x659b24u: goto label_659b24;
        case 0x659b3cu: goto label_659b3c;
        case 0x659b5cu: goto label_659b5c;
        case 0x659bb0u: goto label_659bb0;
        case 0x659bccu: goto label_659bcc;
        case 0x659bd8u: goto label_659bd8;
        default: break;
    }

    ctx->pc = 0x6599a0u;

    // 0x6599a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6599a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6599a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6599a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6599a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6599a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6599ac: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x6599acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x6599b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6599b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6599b4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6599b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6599b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6599b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6599bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6599bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6599c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6599c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6599c4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6599c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6599c8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6599c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6599cc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x6599ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6599d0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x6599d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6599d4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x6599d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6599d8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x6599d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6599dc: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x6599dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6599e0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x6599e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6599e4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x6599e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6599e8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x6599e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6599ec: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6599ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6599f0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6599f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6599f4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x6599f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6599f8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x6599f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6599fc: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x6599fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659a00: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x659a00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659a04: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x659a04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x659a08: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659a0c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659A0Cu;
    SET_GPR_U32(ctx, 31, 0x659A14u);
    ctx->pc = 0x659A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659A0Cu;
    // 0x659a10: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659A0Cu, 0x659A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659A14u;
label_659a14:
    // 0x659a14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x659a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659a18: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x659A18u;
    {
        const bool branch_taken_0x659a18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x659A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659A18u;
        // 0x659a1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659a18) {
            ctx->pc = 0x659A4Cu;
            goto label_659a4c;
        }
    }
    ctx->pc = 0x659A20u;
    // 0x659a20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x659a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659a24: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x659a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x659a28: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x659a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x659a2c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x659a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x659a30: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x659a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x659a34: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659A34u;
    SET_GPR_U32(ctx, 31, 0x659A3Cu);
    ctx->pc = 0x659A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659A34u;
    // 0x659a38: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659A34u, 0x659A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659A3Cu;
label_659a3c:
    // 0x659a3c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x659a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659a40: 0x24040023  addiu       $a0, $zero, 0x23
    ctx->pc = 0x659a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x659a44: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x659A44u;
    SET_GPR_U32(ctx, 31, 0x659A4Cu);
    ctx->pc = 0x659A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659A44u;
    // 0x659a48: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x659A44u, 0x659A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659A4Cu;
label_659a4c:
    // 0x659a4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x659a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659a50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x659a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659a54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x659a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659a58: 0x3e00008  jr          $ra
    ctx->pc = 0x659A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659A58u;
        // 0x659a5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659A60u;
    // 0x659a60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x659a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x659a64: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x659a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x659a68: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x659a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x659a6c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x659a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x659a70: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x659a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x659a74: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x659a74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659a78: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x659a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x659a7c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x659a7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659a80: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x659a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x659a84: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x659a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659a88: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x659a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x659a8c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x659a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x659a90: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x659a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x659a94: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x659a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x659a98: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x659a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x659a9c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x659a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x659aa0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x659aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x659aa4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x659aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x659aa8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x659aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x659aac: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x659aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x659ab0: 0xc194ca4  jal         func_653290
    ctx->pc = 0x659AB0u;
    SET_GPR_U32(ctx, 31, 0x659AB8u);
    ctx->pc = 0x659AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659AB0u;
    // 0x659ab4: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x659AB0u, 0x659AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659AB8u;
label_659ab8:
    // 0x659ab8: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x659AB8u;
    {
        const bool branch_taken_0x659ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x659ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659AB8u;
        // 0x659abc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659ab8) {
            ctx->pc = 0x659BE4u;
            goto label_659be4;
        }
    }
    ctx->pc = 0x659AC0u;
    // 0x659ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659ac4: 0x24a5a878  addiu       $a1, $a1, -0x5788
    ctx->pc = 0x659ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944888));
    // 0x659ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659AC8u;
    SET_GPR_U32(ctx, 31, 0x659AD0u);
    ctx->pc = 0x659ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659AC8u;
    // 0x659acc: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659AC8u, 0x659AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659AD0u;
label_659ad0:
    // 0x659ad0: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x659ad0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x659ad4: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x659ad4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x659ad8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x659AD8u;
    {
        const bool branch_taken_0x659ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x659ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659AD8u;
        // 0x659adc: 0x3c17008d  lui         $s7, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659ad8) {
            ctx->pc = 0x659BD0u;
            goto label_659bd0;
        }
    }
    ctx->pc = 0x659AE0u;
label_659ae0:
    // 0x659ae0: 0xc194700  jal         func_651C00
    ctx->pc = 0x659AE0u;
    SET_GPR_U32(ctx, 31, 0x659AE8u);
    ctx->pc = 0x659AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659AE0u;
    // 0x659ae4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x659AE0u, 0x659AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659AE8u;
label_659ae8:
    // 0x659ae8: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x659ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659aec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x659aecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659af0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x659af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x659af4: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x659af4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x659af8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x659af8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659afc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x659afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x659b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659B04u;
    SET_GPR_U32(ctx, 31, 0x659B0Cu);
    ctx->pc = 0x659B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659B04u;
    // 0x659b08: 0x26e5b1a0  addiu       $a1, $s7, -0x4E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659B04u, 0x659B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659B0Cu;
label_659b0c:
    // 0x659b0c: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x659b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x659b10: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x659B10u;
    SET_GPR_U32(ctx, 31, 0x659B18u);
    ctx->pc = 0x659B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659B10u;
    // 0x659b14: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x659B10u, 0x659B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659B18u;
label_659b18:
    // 0x659b18: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x659b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x659b1c: 0xc07bc0a  jal         func_1EF028
    ctx->pc = 0x659B1Cu;
    SET_GPR_U32(ctx, 31, 0x659B24u);
    ctx->pc = 0x659B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659B1Cu;
    // 0x659b20: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF028u, 0x659B1Cu, 0x659B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659B24u;
label_659b24:
    // 0x659b24: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x659b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x659b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x659b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b2c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x659b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659b30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x659b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b34: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x659B34u;
    SET_GPR_U32(ctx, 31, 0x659B3Cu);
    ctx->pc = 0x659B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659B34u;
    // 0x659b38: 0x628023  subu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x659B34u, 0x659B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659B3Cu;
label_659b3c:
    // 0x659b3c: 0x10902a  slt         $s2, $zero, $s0
    ctx->pc = 0x659b3cu;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x659b40: 0x93a70000  lbu         $a3, 0x0($sp)
    ctx->pc = 0x659b40u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x659b44: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x659b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x659b48: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x659b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b4c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x659b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b50: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x659b50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x659b54: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659B54u;
    SET_GPR_U32(ctx, 31, 0x659B5Cu);
    ctx->pc = 0x659B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659B54u;
    // 0x659b58: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659B54u, 0x659B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659B5Cu;
label_659b5c:
    // 0x659b5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x659b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659b60: 0x5220001b  beql        $s1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x659B60u;
    {
        const bool branch_taken_0x659b60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x659b60) {
            ctx->pc = 0x659B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x659B60u;
            // 0x659b64: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659BD0u;
            goto label_659bd0;
        }
    }
    ctx->pc = 0x659B68u;
    // 0x659b68: 0x27c59ed0  addiu       $a1, $fp, -0x6130
    ctx->pc = 0x659b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294942416));
    // 0x659b6c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x659b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x659b70: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x659b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x659b74: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x659b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659b78: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x659b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659b7c: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x659b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x659b80: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x659b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x659b84: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x659b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b88: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x659b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b8c: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x659b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b90: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x659b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b94: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x659b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b98: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x659b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659b9c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x659b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x659ba0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x659ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x659ba4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x659ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659ba8: 0xc194700  jal         func_651C00
    ctx->pc = 0x659BA8u;
    SET_GPR_U32(ctx, 31, 0x659BB0u);
    ctx->pc = 0x659BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659BA8u;
    // 0x659bac: 0xafb50010  sw          $s5, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x659BA8u, 0x659BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659BB0u;
label_659bb0:
    // 0x659bb0: 0x101823  negu        $v1, $s0
    ctx->pc = 0x659bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x659bb4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x659bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x659bb8: 0x212180b  movn        $v1, $s0, $s2
    ctx->pc = 0x659bb8u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x659bbc: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x659bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x659bc0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659bc4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659BC4u;
    SET_GPR_U32(ctx, 31, 0x659BCCu);
    ctx->pc = 0x659BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659BC4u;
    // 0x659bc8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659BC4u, 0x659BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659BCCu;
label_659bcc:
    // 0x659bcc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x659bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_659bd0:
    // 0x659bd0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x659BD0u;
    SET_GPR_U32(ctx, 31, 0x659BD8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x659BD0u, 0x659BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659BD8u;
label_659bd8:
    // 0x659bd8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x659bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x659bdc: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x659BDCu;
    {
        const bool branch_taken_0x659bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659BDCu;
        // 0x659be0: 0x3293ffff  andi        $s3, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x659bdc) {
            ctx->pc = 0x659AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_659ae0;
        }
    }
    ctx->pc = 0x659BE4u;
label_659be4:
    // 0x659be4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x659be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x659be8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x659be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x659bec: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x659becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x659bf0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x659bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x659bf4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x659bf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x659bf8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x659bf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x659bfc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x659bfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x659c00: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x659c00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x659c04: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x659c04u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x659c08: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x659c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x659c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x659C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659C0Cu;
        // 0x659c10: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659C14u;
    // 0x659c14: 0x0  nop
    ctx->pc = 0x659c14u;
    // NOP
}
