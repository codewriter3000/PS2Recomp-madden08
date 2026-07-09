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

// Function: FUN_004cea08
// Address: 0x4cea08 - 0x4cecb8
void FUN_004cea08_0x4cea08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cea08_0x4cea08");
#endif

    switch (ctx->pc) {
        case 0x4cea3cu: goto label_4cea3c;
        case 0x4cea54u: goto label_4cea54;
        case 0x4cea60u: goto label_4cea60;
        case 0x4cea7cu: goto label_4cea7c;
        case 0x4cea8cu: goto label_4cea8c;
        case 0x4ceab8u: goto label_4ceab8;
        case 0x4cead0u: goto label_4cead0;
        case 0x4ceb34u: goto label_4ceb34;
        case 0x4ceb88u: goto label_4ceb88;
        case 0x4ceb98u: goto label_4ceb98;
        case 0x4ceba4u: goto label_4ceba4;
        case 0x4cec50u: goto label_4cec50;
        case 0x4cec8cu: goto label_4cec8c;
        default: break;
    }

    ctx->pc = 0x4cea08u;

    // 0x4cea08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4cea08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4cea0c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4cea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4cea10: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4cea10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4cea14: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x4cea14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4cea18: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4cea18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4cea1c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4cea1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4cea20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4cea20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cea24: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4cea24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4cea28: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4cea28u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cea2c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4cea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4cea30: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4cea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4cea34: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CEA34u;
    SET_GPR_U32(ctx, 31, 0x4CEA3Cu);
    ctx->pc = 0x4CEA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEA34u;
    // 0x4cea38: 0x8e54020c  lw          $s4, 0x20C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CEA34u, 0x4CEA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEA3Cu;
label_4cea3c:
    // 0x4cea3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cea3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cea40: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CEA40u;
    {
        const bool branch_taken_0x4cea40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEA40u;
        // 0x4cea44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cea40) {
            ctx->pc = 0x4CEA64u;
            goto label_4cea64;
        }
    }
    ctx->pc = 0x4CEA48u;
    // 0x4cea48: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4cea48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4cea4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CEA4Cu;
    SET_GPR_U32(ctx, 31, 0x4CEA54u);
    ctx->pc = 0x4CEA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEA4Cu;
    // 0x4cea50: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CEA4Cu, 0x4CEA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEA54u;
label_4cea54:
    // 0x4cea54: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4cea54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4cea58: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CEA58u;
    SET_GPR_U32(ctx, 31, 0x4CEA60u);
    ctx->pc = 0x4CEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEA58u;
    // 0x4cea5c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CEA58u, 0x4CEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEA60u;
label_4cea60:
    // 0x4cea60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4cea60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4cea64:
    // 0x4cea64: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x4cea64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4cea68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4cea68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4cea6c: 0x1462006a  bne         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4CEA6Cu;
    {
        const bool branch_taken_0x4cea6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CEA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEA6Cu;
        // 0x4cea70: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cea6c) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEA74u;
    // 0x4cea74: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4CEA74u;
    SET_GPR_U32(ctx, 31, 0x4CEA7Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4CEA74u, 0x4CEA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEA7Cu;
label_4cea7c:
    // 0x4cea7c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x4CEA7Cu;
    {
        const bool branch_taken_0x4cea7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEA7Cu;
        // 0x4cea80: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cea7c) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEA84u;
    // 0x4cea84: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4CEA84u;
    SET_GPR_U32(ctx, 31, 0x4CEA8Cu);
    ctx->pc = 0x4CEA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEA84u;
    // 0x4cea88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4CEA84u, 0x4CEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEA8Cu;
label_4cea8c:
    // 0x4cea8c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x4CEA8Cu;
    {
        const bool branch_taken_0x4cea8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEA8Cu;
        // 0x4cea90: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cea8c) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEA94u;
    // 0x4cea94: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEA94u;
    {
        const bool branch_taken_0x4cea94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEA94u;
        // 0x4cea98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cea94) {
            ctx->pc = 0x4CEAACu;
            goto label_4ceaac;
        }
    }
    ctx->pc = 0x4CEA9Cu;
    // 0x4cea9c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x4cea9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4ceaa0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4ceaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4ceaa4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CEAA4u;
    {
        const bool branch_taken_0x4ceaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEAA4u;
        // 0x4ceaa8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceaa4) {
            ctx->pc = 0x4CEAB0u;
            goto label_4ceab0;
        }
    }
    ctx->pc = 0x4CEAACu;
label_4ceaac:
    // 0x4ceaac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4ceaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4ceab0:
    // 0x4ceab0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CEAB0u;
    SET_GPR_U32(ctx, 31, 0x4CEAB8u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CEAB0u, 0x4CEAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEAB8u;
label_4ceab8:
    // 0x4ceab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ceab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ceabc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ceabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ceac0: 0x12020055  beq         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x4CEAC0u;
    {
        const bool branch_taken_0x4ceac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEAC0u;
        // 0x4ceac4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceac0) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEAC8u;
    // 0x4ceac8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CEAC8u;
    SET_GPR_U32(ctx, 31, 0x4CEAD0u);
    ctx->pc = 0x4CEACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEAC8u;
    // 0x4ceacc: 0x265301b0  addiu       $s3, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CEAC8u, 0x4CEAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEAD0u;
label_4cead0:
    // 0x4cead0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cead0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cead4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cead4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cead8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cead8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ceadc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4ceadcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4ceae0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4ceae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4ceae4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4ceae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ceae8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4ceae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ceaec: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4ceaecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ceaf0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4ceaf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ceaf4: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4CEAF4u;
    {
        const bool branch_taken_0x4ceaf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ceaf4) {
            ctx->pc = 0x4CEB80u;
            goto label_4ceb80;
        }
    }
    ctx->pc = 0x4CEAFCu;
    // 0x4ceafc: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x4ceafcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4ceb00: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4ceb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4ceb04: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4CEB04u;
    {
        const bool branch_taken_0x4ceb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB04u;
        // 0x4ceb08: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb04) {
            ctx->pc = 0x4CEB80u;
            goto label_4ceb80;
        }
    }
    ctx->pc = 0x4CEB0Cu;
    // 0x4ceb0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ceb0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ceb10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ceb10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ceb14: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x4ceb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ceb18: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ceb18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ceb1c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4ceb1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ceb20: 0x0  nop
    ctx->pc = 0x4ceb20u;
    // NOP
    // 0x4ceb24: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x4CEB24u;
    {
        const bool branch_taken_0x4ceb24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ceb24) {
            ctx->pc = 0x4CEB80u;
            goto label_4ceb80;
        }
    }
    ctx->pc = 0x4CEB2Cu;
    // 0x4ceb2c: 0xc133a32  jal         func_4CE8C8
    ctx->pc = 0x4CEB2Cu;
    SET_GPR_U32(ctx, 31, 0x4CEB34u);
    ctx->pc = 0x4CEB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEB2Cu;
    // 0x4ceb30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CE8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CE8C8u, 0x4CEB2Cu, 0x4CEB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEB34u;
label_4ceb34:
    // 0x4ceb34: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4CEB34u;
    {
        const bool branch_taken_0x4ceb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB34u;
        // 0x4ceb38: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb34) {
            ctx->pc = 0x4CEB80u;
            goto label_4ceb80;
        }
    }
    ctx->pc = 0x4CEB3Cu;
    // 0x4ceb3c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4ceb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ceb40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ceb40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ceb44: 0x0  nop
    ctx->pc = 0x4ceb44u;
    // NOP
    // 0x4ceb48: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4CEB48u;
    {
        const bool branch_taken_0x4ceb48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB48u;
        // 0x4ceb4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb48) {
            ctx->pc = 0x4CEB68u;
            goto label_4ceb68;
        }
    }
    ctx->pc = 0x4CEB50u;
    // 0x4ceb50: 0x1202002d  beq         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4CEB50u;
    {
        const bool branch_taken_0x4ceb50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB50u;
        // 0x4ceb54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb50) {
            ctx->pc = 0x4CEC08u;
            goto label_4cec08;
        }
    }
    ctx->pc = 0x4CEB58u;
    // 0x4ceb58: 0x1602002f  bne         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4CEB58u;
    {
        const bool branch_taken_0x4ceb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB58u;
        // 0x4ceb5c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb58) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEB60u;
    // 0x4ceb60: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4CEB60u;
    {
        const bool branch_taken_0x4ceb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB60u;
        // 0x4ceb64: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb60) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEB68u;
label_4ceb68:
    // 0x4ceb68: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4CEB68u;
    {
        const bool branch_taken_0x4ceb68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB68u;
        // 0x4ceb6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb68) {
            ctx->pc = 0x4CEBE0u;
            goto label_4cebe0;
        }
    }
    ctx->pc = 0x4CEB70u;
    // 0x4ceb70: 0x16020029  bne         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4CEB70u;
    {
        const bool branch_taken_0x4ceb70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB70u;
        // 0x4ceb74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb70) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEB78u;
    // 0x4ceb78: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4CEB78u;
    {
        const bool branch_taken_0x4ceb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEB78u;
        // 0x4ceb7c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ceb78) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEB80u;
label_4ceb80:
    // 0x4ceb80: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4CEB80u;
    SET_GPR_U32(ctx, 31, 0x4CEB88u);
    ctx->pc = 0x4CEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEB80u;
    // 0x4ceb84: 0x26a40004  addiu       $a0, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4CEB80u, 0x4CEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEB88u;
label_4ceb88:
    // 0x4ceb88: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4ceb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4ceb8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ceb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ceb90: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CEB90u;
    SET_GPR_U32(ctx, 31, 0x4CEB98u);
    ctx->pc = 0x4CEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEB90u;
    // 0x4ceb94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CEB90u, 0x4CEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEB98u;
label_4ceb98:
    // 0x4ceb98: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ceb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ceb9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CEB9Cu;
    SET_GPR_U32(ctx, 31, 0x4CEBA4u);
    ctx->pc = 0x4CEBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEB9Cu;
    // 0x4ceba0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CEB9Cu, 0x4CEBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEBA4u;
label_4ceba4:
    // 0x4ceba4: 0x8e43020c  lw          $v1, 0x20C($s2)
    ctx->pc = 0x4ceba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 524)));
    // 0x4ceba8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4ceba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4cebac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4cebacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4cebb0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4cebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4cebb4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4cebb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cebb8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4cebb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4cebbc: 0xa3282a  slt         $a1, $a1, $v1
    ctx->pc = 0x4cebbcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4cebc0: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x4CEBC0u;
    {
        const bool branch_taken_0x4cebc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBC0u;
        // 0x4cebc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebc0) {
            ctx->pc = 0x4CEBF0u;
            goto label_4cebf0;
        }
    }
    ctx->pc = 0x4CEBC8u;
    // 0x4cebc8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEBC8u;
    {
        const bool branch_taken_0x4cebc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBC8u;
        // 0x4cebcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebc8) {
            ctx->pc = 0x4CEBE0u;
            goto label_4cebe0;
        }
    }
    ctx->pc = 0x4CEBD0u;
    // 0x4cebd0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEBD0u;
    {
        const bool branch_taken_0x4cebd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBD0u;
        // 0x4cebd4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebd0) {
            ctx->pc = 0x4CEBE8u;
            goto label_4cebe8;
        }
    }
    ctx->pc = 0x4CEBD8u;
    // 0x4cebd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4CEBD8u;
    {
        const bool branch_taken_0x4cebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cebd8) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEBE0u;
label_4cebe0:
    // 0x4cebe0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4CEBE0u;
    {
        const bool branch_taken_0x4cebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBE0u;
        // 0x4cebe4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebe0) {
            ctx->pc = 0x4CEC14u;
            goto label_4cec14;
        }
    }
    ctx->pc = 0x4CEBE8u;
label_4cebe8:
    // 0x4cebe8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4CEBE8u;
    {
        const bool branch_taken_0x4cebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBE8u;
        // 0x4cebec: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebe8) {
            ctx->pc = 0x4CEC14u;
            goto label_4cec14;
        }
    }
    ctx->pc = 0x4CEBF0u;
label_4cebf0:
    // 0x4cebf0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEBF0u;
    {
        const bool branch_taken_0x4cebf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBF0u;
        // 0x4cebf4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebf0) {
            ctx->pc = 0x4CEC08u;
            goto label_4cec08;
        }
    }
    ctx->pc = 0x4CEBF8u;
    // 0x4cebf8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEBF8u;
    {
        const bool branch_taken_0x4cebf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4CEBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEBF8u;
        // 0x4cebfc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cebf8) {
            ctx->pc = 0x4CEC10u;
            goto label_4cec10;
        }
    }
    ctx->pc = 0x4CEC00u;
    // 0x4cec00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CEC00u;
    {
        const bool branch_taken_0x4cec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cec00) {
            ctx->pc = 0x4CEC18u;
            goto label_4cec18;
        }
    }
    ctx->pc = 0x4CEC08u;
label_4cec08:
    // 0x4cec08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CEC08u;
    {
        const bool branch_taken_0x4cec08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEC08u;
        // 0x4cec0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cec08) {
            ctx->pc = 0x4CEC14u;
            goto label_4cec14;
        }
    }
    ctx->pc = 0x4CEC10u;
label_4cec10:
    // 0x4cec10: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x4cec10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4cec14:
    // 0x4cec14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4cec14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4cec18:
    // 0x4cec18: 0x5602001e  bnel        $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4CEC18u;
    {
        const bool branch_taken_0x4cec18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cec18) {
            ctx->pc = 0x4CEC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEC18u;
            // 0x4cec1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEC94u;
            goto label_4cec94;
        }
    }
    ctx->pc = 0x4CEC20u;
    // 0x4cec20: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4CEC20u;
    {
        const bool branch_taken_0x4cec20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEC20u;
        // 0x4cec24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cec20) {
            ctx->pc = 0x4CEC84u;
            goto label_4cec84;
        }
    }
    ctx->pc = 0x4CEC28u;
    // 0x4cec28: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4cec28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cec2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4cec2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cec30: 0x0  nop
    ctx->pc = 0x4cec30u;
    // NOP
    // 0x4cec34: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4cec34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cec38: 0x0  nop
    ctx->pc = 0x4cec38u;
    // NOP
    // 0x4cec3c: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4CEC3Cu;
    {
        const bool branch_taken_0x4cec3c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cec3c) {
            ctx->pc = 0x4CEC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEC3Cu;
            // 0x4cec40: 0x8e4201c8  lw          $v0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEC68u;
            goto label_4cec68;
        }
    }
    ctx->pc = 0x4CEC44u;
    // 0x4cec44: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4cec44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4cec48: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CEC48u;
    SET_GPR_U32(ctx, 31, 0x4CEC50u);
    ctx->pc = 0x4CEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEC48u;
    // 0x4cec4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CEC48u, 0x4CEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEC50u;
label_4cec50:
    // 0x4cec50: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4cec50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4cec54: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4cec54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4cec58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4cec58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4cec5c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CEC5Cu;
    {
        const bool branch_taken_0x4cec5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cec5c) {
            ctx->pc = 0x4CEC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CEC5Cu;
            // 0x4cec60: 0x8e3401d0  lw          $s4, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CEC64u;
            goto label_4cec64;
        }
    }
    ctx->pc = 0x4CEC64u;
label_4cec64:
    // 0x4cec64: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4cec64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
label_4cec68:
    // 0x4cec68: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4cec68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4cec6c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4cec6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4cec70: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4cec70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4cec74: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x4cec74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4cec78: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4cec78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4cec7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4CEC7Cu;
    {
        const bool branch_taken_0x4cec7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CEC7Cu;
        // 0x4cec80: 0x82802a  slt         $s0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cec7c) {
            ctx->pc = 0x4CEC90u;
            goto label_4cec90;
        }
    }
    ctx->pc = 0x4CEC84u;
label_4cec84:
    // 0x4cec84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CEC84u;
    SET_GPR_U32(ctx, 31, 0x4CEC8Cu);
    ctx->pc = 0x4CEC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CEC84u;
    // 0x4cec88: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CEC84u, 0x4CEC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CEC8Cu;
label_4cec8c:
    // 0x4cec8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cec8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4cec90:
    // 0x4cec90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4cec90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4cec94:
    // 0x4cec94: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4cec94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cec98: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4cec98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cec9c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4cec9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ceca0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ceca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ceca4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ceca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ceca8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ceca8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cecac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4cecacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cecb0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CECB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CECB0u;
        // 0x4cecb4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CECB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CECB8u;
}
