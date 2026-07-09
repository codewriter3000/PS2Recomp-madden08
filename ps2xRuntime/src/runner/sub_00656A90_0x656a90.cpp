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

// Function: sub_00656A90
// Address: 0x656a90 - 0x656e70
void sub_00656A90_0x656a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00656A90_0x656a90");
#endif

    switch (ctx->pc) {
        case 0x656b04u: goto label_656b04;
        case 0x656b34u: goto label_656b34;
        case 0x656b44u: goto label_656b44;
        case 0x656bc4u: goto label_656bc4;
        case 0x656bd0u: goto label_656bd0;
        case 0x656be0u: goto label_656be0;
        case 0x656c04u: goto label_656c04;
        case 0x656c18u: goto label_656c18;
        case 0x656c50u: goto label_656c50;
        case 0x656c60u: goto label_656c60;
        case 0x656d08u: goto label_656d08;
        case 0x656d20u: goto label_656d20;
        case 0x656d5cu: goto label_656d5c;
        case 0x656d90u: goto label_656d90;
        case 0x656e14u: goto label_656e14;
        case 0x656e24u: goto label_656e24;
        case 0x656e40u: goto label_656e40;
        default: break;
    }

    ctx->pc = 0x656a90u;

    // 0x656a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x656a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x656a94: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x656a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x656a98: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x656a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x656a9c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x656a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x656aa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x656aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x656aa4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x656aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656aa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x656aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x656aac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x656aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656ab0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x656ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656ab4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x656ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656ab8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x656ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x656abc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x656abcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x656ac0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x656ac0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x656ac4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x656ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x656ac8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x656ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x656acc: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x656accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x656ad0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x656ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x656ad4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x656ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x656ad8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x656ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x656adc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x656adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ae0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x656ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ae4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x656ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656ae8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x656ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656aec: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x656aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656af0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x656af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656af4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x656af4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x656af8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x656af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x656afc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656AFCu;
    SET_GPR_U32(ctx, 31, 0x656B04u);
    ctx->pc = 0x656B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656AFCu;
    // 0x656b00: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656AFCu, 0x656B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656B04u;
label_656b04:
    // 0x656b04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x656b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656b08: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x656B08u;
    {
        const bool branch_taken_0x656b08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x656B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656B08u;
        // 0x656b0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656b08) {
            ctx->pc = 0x656B44u;
            goto label_656b44;
        }
    }
    ctx->pc = 0x656B10u;
    // 0x656b10: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x656b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x656b14: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x656b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656b18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x656b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x656b1c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x656b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x656b20: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x656b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x656b24: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x656b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x656b28: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x656b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x656b2c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656B2Cu;
    SET_GPR_U32(ctx, 31, 0x656B34u);
    ctx->pc = 0x656B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656B2Cu;
    // 0x656b30: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656B2Cu, 0x656B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656B34u;
label_656b34:
    // 0x656b34: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x656b34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656b38: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x656b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x656b3c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x656B3Cu;
    SET_GPR_U32(ctx, 31, 0x656B44u);
    ctx->pc = 0x656B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656B3Cu;
    // 0x656b40: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x656B3Cu, 0x656B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656B44u;
label_656b44:
    // 0x656b44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x656b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x656b48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x656b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x656b4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x656b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x656b50: 0x3e00008  jr          $ra
    ctx->pc = 0x656B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656B50u;
        // 0x656b54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656B58u;
    // 0x656b58: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x656b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x656b5c: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x656b5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656b60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x656b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x656b64: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x656b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x656b68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x656b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x656b6c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x656b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x656b70: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x656b70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656b74: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x656b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x656b78: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x656b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x656b7c: 0x24a5a530  addiu       $a1, $a1, -0x5AD0
    ctx->pc = 0x656b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944048));
    // 0x656b80: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x656b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x656b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656b88: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x656b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x656b8c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x656b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656b90: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x656b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x656b94: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x656b94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x656b98: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x656b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x656b9c: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x656b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x656ba0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x656ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x656ba4: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x656ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x656ba8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x656ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x656bac: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x656bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x656bb0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x656bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x656bb4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x656bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x656bb8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x656bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x656bbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656BBCu;
    SET_GPR_U32(ctx, 31, 0x656BC4u);
    ctx->pc = 0x656BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656BBCu;
    // 0x656bc0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656BBCu, 0x656BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656BC4u;
label_656bc4:
    // 0x656bc4: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x656BC4u;
    {
        const bool branch_taken_0x656bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x656BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656BC4u;
        // 0x656bc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656bc4) {
            ctx->pc = 0x656E30u;
            goto label_656e30;
        }
    }
    ctx->pc = 0x656BCCu;
    // 0x656bcc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x656bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_656bd0:
    // 0x656bd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656bd4: 0x24454d78  addiu       $a1, $v0, 0x4D78
    ctx->pc = 0x656bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19832));
    // 0x656bd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656BD8u;
    SET_GPR_U32(ctx, 31, 0x656BE0u);
    ctx->pc = 0x656BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656BD8u;
    // 0x656bdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656BD8u, 0x656BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656BE0u;
label_656be0:
    // 0x656be0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x656be0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656be4: 0x16600091  bnez        $s3, . + 4 + (0x91 << 2)
    ctx->pc = 0x656BE4u;
    {
        const bool branch_taken_0x656be4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x656BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656BE4u;
        // 0x656be8: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656be4) {
            ctx->pc = 0x656E2Cu;
            goto label_656e2c;
        }
    }
    ctx->pc = 0x656BECu;
    // 0x656bec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x656becu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656bf0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x656bf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656bf4: 0x241701ff  addiu       $s7, $zero, 0x1FF
    ctx->pc = 0x656bf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x656bf8: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x656bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x656bfc: 0xc194700  jal         func_651C00
    ctx->pc = 0x656BFCu;
    SET_GPR_U32(ctx, 31, 0x656C04u);
    ctx->pc = 0x656C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656BFCu;
    // 0x656c00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x656BFCu, 0x656C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656C04u;
label_656c04:
    // 0x656c04: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x656c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x656c08: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x656c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x656c0c: 0x42142  srl         $a0, $a0, 5
    ctx->pc = 0x656c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 5));
    // 0x656c10: 0xc194700  jal         func_651C00
    ctx->pc = 0x656C10u;
    SET_GPR_U32(ctx, 31, 0x656C18u);
    ctx->pc = 0x656C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656C10u;
    // 0x656c14: 0x3084001f  andi        $a0, $a0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x656C10u, 0x656C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656C18u;
label_656c18:
    // 0x656c18: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x656c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x656c1c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x656c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x656c20: 0x21b02  srl         $v1, $v0, 12
    ctx->pc = 0x656c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x656c24: 0x29282  srl         $s2, $v0, 10
    ctx->pc = 0x656c24u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
    // 0x656c28: 0x32520003  andi        $s2, $s2, 0x3
    ctx->pc = 0x656c28u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
    // 0x656c2c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x656c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x656c30: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x656c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x656c34: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x656c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x656c38: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x656C38u;
    {
        const bool branch_taken_0x656c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x656C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656C38u;
        // 0x656c3c: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656c38) {
            ctx->pc = 0x656CCCu;
            goto label_656ccc;
        }
    }
    ctx->pc = 0x656C40u;
    // 0x656c40: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x656c40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656c44: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x656c44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x656c48: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x656c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x656c4c: 0x0  nop
    ctx->pc = 0x656c4cu;
    // NOP
label_656c50:
    // 0x656c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656c54: 0x24c54d78  addiu       $a1, $a2, 0x4D78
    ctx->pc = 0x656c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 19832));
    // 0x656c58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656C58u;
    SET_GPR_U32(ctx, 31, 0x656C60u);
    ctx->pc = 0x656C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656C58u;
    // 0x656c5c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656C58u, 0x656C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656C60u;
label_656c60:
    // 0x656c60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x656c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656c64: 0x56600016  bnel        $s3, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x656C64u;
    {
        const bool branch_taken_0x656c64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x656c64) {
            ctx->pc = 0x656C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656C64u;
            // 0x656c68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656CC0u;
            goto label_656cc0;
        }
    }
    ctx->pc = 0x656C6Cu;
    // 0x656c6c: 0x97a20062  lhu         $v0, 0x62($sp)
    ctx->pc = 0x656c6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x656c70: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x656c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x656c74: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x656C74u;
    {
        const bool branch_taken_0x656c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x656c74) {
            ctx->pc = 0x656C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656C74u;
            // 0x656c78: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x656C8Cu;
            goto label_656c8c;
        }
    }
    ctx->pc = 0x656C7Cu;
    // 0x656c7c: 0x105e0009  beq         $v0, $fp, . + 4 + (0x9 << 2)
    ctx->pc = 0x656C7Cu;
    {
        const bool branch_taken_0x656c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x656C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656C7Cu;
        // 0x656c80: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x656c7c) {
            ctx->pc = 0x656CA4u;
            goto label_656ca4;
        }
    }
    ctx->pc = 0x656C84u;
    // 0x656c84: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x656C84u;
    {
        const bool branch_taken_0x656c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x656C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656C84u;
        // 0x656c88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656c84) {
            ctx->pc = 0x656CC0u;
            goto label_656cc0;
        }
    }
    ctx->pc = 0x656C8Cu;
label_656c8c:
    // 0x656c8c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x656C8Cu;
    {
        const bool branch_taken_0x656c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x656C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656C8Cu;
        // 0x656c90: 0x97a20060  lhu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656c8c) {
            ctx->pc = 0x656CBCu;
            goto label_656cbc;
        }
    }
    ctx->pc = 0x656C94u;
    // 0x656c94: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x656c94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x656c98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x656c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x656c9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x656C9Cu;
    {
        const bool branch_taken_0x656c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x656CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656C9Cu;
        // 0x656ca0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656c9c) {
            ctx->pc = 0x656CBCu;
            goto label_656cbc;
        }
    }
    ctx->pc = 0x656CA4u;
label_656ca4:
    // 0x656ca4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x656CA4u;
    {
        const bool branch_taken_0x656ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x656ca4) {
            ctx->pc = 0x656CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656CA4u;
            // 0x656ca8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656CC0u;
            goto label_656cc0;
        }
    }
    ctx->pc = 0x656CACu;
    // 0x656cac: 0x97a30060  lhu         $v1, 0x60($sp)
    ctx->pc = 0x656cacu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x656cb0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x656cb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x656cb4: 0x77102b  sltu        $v0, $v1, $s7
    ctx->pc = 0x656cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x656cb8: 0x62b80b  movn        $s7, $v1, $v0
    ctx->pc = 0x656cb8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
label_656cbc:
    // 0x656cbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x656cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_656cc0:
    // 0x656cc0: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x656cc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x656cc4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x656CC4u;
    {
        const bool branch_taken_0x656cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x656CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656CC4u;
        // 0x656cc8: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656cc4) {
            ctx->pc = 0x656C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_656c50;
        }
    }
    ctx->pc = 0x656CCCu;
label_656ccc:
    // 0x656ccc: 0x16600058  bnez        $s3, . + 4 + (0x58 << 2)
    ctx->pc = 0x656CCCu;
    {
        const bool branch_taken_0x656ccc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x656CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656CCCu;
        // 0x656cd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656ccc) {
            ctx->pc = 0x656E30u;
            goto label_656e30;
        }
    }
    ctx->pc = 0x656CD4u;
    // 0x656cd4: 0x12a00053  beqz        $s5, . + 4 + (0x53 << 2)
    ctx->pc = 0x656CD4u;
    {
        const bool branch_taken_0x656cd4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x656cd4) {
            ctx->pc = 0x656E24u;
            goto label_656e24;
        }
    }
    ctx->pc = 0x656CDCu;
    // 0x656cdc: 0x12c00051  beqz        $s6, . + 4 + (0x51 << 2)
    ctx->pc = 0x656CDCu;
    {
        const bool branch_taken_0x656cdc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x656CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656CDCu;
        // 0x656ce0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656cdc) {
            ctx->pc = 0x656E24u;
            goto label_656e24;
        }
    }
    ctx->pc = 0x656CE4u;
    // 0x656ce4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x656ce4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x656ce8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x656ce8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x656cec: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x656cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x656cf0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x656CF0u;
    {
        const bool branch_taken_0x656cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x656CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656CF0u;
        // 0x656cf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656cf0) {
            ctx->pc = 0x656D4Cu;
            goto label_656d4c;
        }
    }
    ctx->pc = 0x656CF8u;
    // 0x656cf8: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x656cf8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x656cfc: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x656cfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x656d00: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x656d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x656d04: 0x0  nop
    ctx->pc = 0x656d04u;
    // NOP
label_656d08:
    // 0x656d08: 0x8e08fff0  lw          $t0, -0x10($s0)
    ctx->pc = 0x656d08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967280)));
    // 0x656d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x656d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d10: 0x27c5a5c0  addiu       $a1, $fp, -0x5A40
    ctx->pc = 0x656d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294944192));
    // 0x656d14: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x656d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x656D18u;
    SET_GPR_U32(ctx, 31, 0x656D20u);
    ctx->pc = 0x656D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656D18u;
    // 0x656d1c: 0x2913821  addu        $a3, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x656D18u, 0x656D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656D20u;
label_656d20:
    // 0x656d20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x656d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656d24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x656d24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d28: 0x2a3102b  sltu        $v0, $s5, $v1
    ctx->pc = 0x656d28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x656d2c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x656D2Cu;
    {
        const bool branch_taken_0x656d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x656d2c) {
            ctx->pc = 0x656D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656D2Cu;
            // 0x656d30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x656D40u;
            goto label_656d40;
        }
    }
    ctx->pc = 0x656D34u;
    // 0x656d34: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x656d34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d38: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x656d38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x656d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_656d40:
    // 0x656d40: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x656d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x656d44: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x656D44u;
    {
        const bool branch_taken_0x656d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x656D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656D44u;
        // 0x656d48: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656d44) {
            ctx->pc = 0x656D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_656d08;
        }
    }
    ctx->pc = 0x656D4Cu;
label_656d4c:
    // 0x656d4c: 0x16600038  bnez        $s3, . + 4 + (0x38 << 2)
    ctx->pc = 0x656D4Cu;
    {
        const bool branch_taken_0x656d4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x656D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656D4Cu;
        // 0x656d50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656d4c) {
            ctx->pc = 0x656E30u;
            goto label_656e30;
        }
    }
    ctx->pc = 0x656D54u;
    // 0x656d54: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x656D54u;
    SET_GPR_U32(ctx, 31, 0x656D5Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x656D54u, 0x656D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656D5Cu;
label_656d5c:
    // 0x656d5c: 0x2e2001b  divu        $zero, $s7, $v0
    ctx->pc = 0x656d5cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 23) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,23); } }
    // 0x656d60: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x656D60u;
    {
        const bool branch_taken_0x656d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x656d60) {
            ctx->pc = 0x656D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x656D60u;
            // 0x656d64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x656D68u;
            goto label_656d68;
        }
    }
    ctx->pc = 0x656D68u;
label_656d68:
    // 0x656d68: 0x3b21821  addu        $v1, $sp, $s2
    ctx->pc = 0x656d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x656d6c: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x656d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x656d70: 0x90680030  lbu         $t0, 0x30($v1)
    ctx->pc = 0x656d70u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x656d74: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x656d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d78: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x656d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x656d7c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x656d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x656d80: 0x3012  mflo        $a2
    ctx->pc = 0x656d80u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x656d84: 0x24d10001  addiu       $s1, $a2, 0x1
    ctx->pc = 0x656d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x656d88: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x656D88u;
    SET_GPR_U32(ctx, 31, 0x656D90u);
    ctx->pc = 0x656D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656D88u;
    // 0x656d8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x656D88u, 0x656D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656D90u;
label_656d90:
    // 0x656d90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x656d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x656d94: 0x10a00023  beqz        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x656D94u;
    {
        const bool branch_taken_0x656d94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x656D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656D94u;
        // 0x656d98: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656d94) {
            ctx->pc = 0x656E24u;
            goto label_656e24;
        }
    }
    ctx->pc = 0x656D9Cu;
    // 0x656d9c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x656d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x656da0: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x656da0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x656da4: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x656da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x656da8: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x656da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x656dac: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x656dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x656db0: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x656db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x656db4: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x656db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x656db8: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x656db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x656dbc: 0xb3a40047  sdl         $a0, 0x47($sp)
    ctx->pc = 0x656dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dc0: 0xb7a40040  sdr         $a0, 0x40($sp)
    ctx->pc = 0x656dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dc4: 0xb3a6004f  sdl         $a2, 0x4F($sp)
    ctx->pc = 0x656dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dc8: 0xb7a60048  sdr         $a2, 0x48($sp)
    ctx->pc = 0x656dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dcc: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x656dccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dd0: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x656dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x656dd4: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x656dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x656dd8: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x656dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x656ddc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x656ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x656de0: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x656de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x656de4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x656de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x656de8: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x656de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x656dec: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x656decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x656df0: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x656df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x656df4: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x656df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x656df8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x656df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x656dfc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x656dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656e00: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x656e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x656e04: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x656e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x656e08: 0xafb1004c  sw          $s1, 0x4C($sp)
    ctx->pc = 0x656e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 17));
    // 0x656e0c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x656E0Cu;
    SET_GPR_U32(ctx, 31, 0x656E14u);
    ctx->pc = 0x656E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656E0Cu;
    // 0x656e10: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x656E0Cu, 0x656E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656E14u;
label_656e14:
    // 0x656e14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x656e14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x656e18: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x656e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x656e1c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x656E1Cu;
    SET_GPR_U32(ctx, 31, 0x656E24u);
    ctx->pc = 0x656E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656E1Cu;
    // 0x656e20: 0x8fa60068  lw          $a2, 0x68($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x656E1Cu, 0x656E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656E24u;
label_656e24:
    // 0x656e24: 0x1260ff6a  beqz        $s3, . + 4 + (-0x96 << 2)
    ctx->pc = 0x656E24u;
    {
        const bool branch_taken_0x656e24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x656E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656E24u;
        // 0x656e28: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656e24) {
            ctx->pc = 0x656BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_656bd0;
        }
    }
    ctx->pc = 0x656E2Cu;
label_656e2c:
    // 0x656e2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x656e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_656e30:
    // 0x656e30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x656E30u;
    {
        const bool branch_taken_0x656e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x656E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656E30u;
        // 0x656e34: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x656e30) {
            ctx->pc = 0x656E44u;
            goto label_656e44;
        }
    }
    ctx->pc = 0x656E38u;
    // 0x656e38: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x656E38u;
    SET_GPR_U32(ctx, 31, 0x656E40u);
    ctx->pc = 0x656E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x656E38u;
    // 0x656e3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x656E38u, 0x656E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x656E40u;
label_656e40:
    // 0x656e40: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x656e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_656e44:
    // 0x656e44: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x656e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x656e48: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x656e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x656e4c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x656e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x656e50: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x656e50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x656e54: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x656e54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x656e58: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x656e58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x656e5c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x656e5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x656e60: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x656e60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x656e64: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x656e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x656e68: 0x3e00008  jr          $ra
    ctx->pc = 0x656E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x656E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x656E68u;
        // 0x656e6c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x656E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x656E70u;
}
