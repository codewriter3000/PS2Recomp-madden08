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

// Function: sub_005C2B10
// Address: 0x5c2b10 - 0x5c2bf8
void sub_005C2B10_0x5c2b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2B10_0x5c2b10");
#endif

    switch (ctx->pc) {
        case 0x5c2b78u: goto label_5c2b78;
        case 0x5c2b90u: goto label_5c2b90;
        case 0x5c2b9cu: goto label_5c2b9c;
        case 0x5c2bb0u: goto label_5c2bb0;
        case 0x5c2bc0u: goto label_5c2bc0;
        case 0x5c2bd4u: goto label_5c2bd4;
        default: break;
    }

    ctx->pc = 0x5c2b10u;

    // 0x5c2b10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c2b14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c2b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c2b18: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c2b1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5c2b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b20: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c2b24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c2b28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c2b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c2b2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5c2b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5c2b30: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x5c2b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c2b34: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x5c2b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c2b38: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x5c2b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5c2b3c: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x5c2b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5c2b40: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5c2b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2b44: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5c2b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2b48: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x5c2b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2b4c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x5c2b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c2b50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5c2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2b54: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5C2B54u;
    {
        const bool branch_taken_0x5c2b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2B54u;
        // 0x5c2b58: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2b54) {
            ctx->pc = 0x5C2BD4u;
            goto label_5c2bd4;
        }
    }
    ctx->pc = 0x5C2B5Cu;
    // 0x5c2b5c: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x5c2b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x5c2b60: 0x26710b14  addiu       $s1, $s3, 0xB14
    ctx->pc = 0x5c2b60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 2836));
    // 0x5c2b64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c2b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c2b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c2b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b70: 0xc1508c2  jal         func_542308
    ctx->pc = 0x5C2B70u;
    SET_GPR_U32(ctx, 31, 0x5C2B78u);
    ctx->pc = 0x5C2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2B70u;
    // 0x5c2b74: 0x26720b98  addiu       $s2, $s3, 0xB98 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 2968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542308u, 0x5C2B70u, 0x5C2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2B78u;
label_5c2b78:
    // 0x5c2b78: 0xc6600b18  lwc1        $f0, 0xB18($s3)
    ctx->pc = 0x5c2b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c2b7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c2b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5c2b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c2b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b88: 0xc150a8a  jal         func_542A28
    ctx->pc = 0x5C2B88u;
    SET_GPR_U32(ctx, 31, 0x5C2B90u);
    ctx->pc = 0x5C2B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2B88u;
    // 0x5c2b8c: 0xe6600204  swc1        $f0, 0x204($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 516), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x542A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542A28u, 0x5C2B88u, 0x5C2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2B90u;
label_5c2b90:
    // 0x5c2b90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c2b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2b94: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x5C2B94u;
    SET_GPR_U32(ctx, 31, 0x5C2B9Cu);
    ctx->pc = 0x5C2B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2B94u;
    // 0x5c2b98: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x5C2B94u, 0x5C2B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2B9Cu;
label_5c2b9c:
    // 0x5c2b9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c2b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2ba0: 0x26670bc6  addiu       $a3, $s3, 0xBC6
    ctx->pc = 0x5c2ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 3014));
    // 0x5c2ba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c2ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2ba8: 0xc1505e6  jal         func_541798
    ctx->pc = 0x5C2BA8u;
    SET_GPR_U32(ctx, 31, 0x5C2BB0u);
    ctx->pc = 0x5C2BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2BA8u;
    // 0x5c2bac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541798u, 0x5C2BA8u, 0x5C2BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2BB0u;
label_5c2bb0:
    // 0x5c2bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c2bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2bb4: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x5c2bb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x5c2bb8: 0xc15055e  jal         func_541578
    ctx->pc = 0x5C2BB8u;
    SET_GPR_U32(ctx, 31, 0x5C2BC0u);
    ctx->pc = 0x5C2BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2BB8u;
    // 0x5c2bbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x5C2BB8u, 0x5C2BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2BC0u;
label_5c2bc0:
    // 0x5c2bc0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x5c2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x5c2bc4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5c2bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5c2bc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c2bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2bcc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x5C2BCCu;
    SET_GPR_U32(ctx, 31, 0x5C2BD4u);
    ctx->pc = 0x5C2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2BCCu;
    // 0x5c2bd0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x5C2BCCu, 0x5C2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2BD4u;
label_5c2bd4:
    // 0x5c2bd4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c2bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c2bd8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c2bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c2bdc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c2bdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c2be0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c2be0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2be4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c2be4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2be8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5c2be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2bec: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2BECu;
        // 0x5c2bf0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2BF4u;
    // 0x5c2bf4: 0x0  nop
    ctx->pc = 0x5c2bf4u;
    // NOP
}
