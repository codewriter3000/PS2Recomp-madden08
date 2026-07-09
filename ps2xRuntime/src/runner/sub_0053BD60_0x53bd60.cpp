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

// Function: sub_0053BD60
// Address: 0x53bd60 - 0x53bea8
void sub_0053BD60_0x53bd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053BD60_0x53bd60");
#endif

    switch (ctx->pc) {
        case 0x53bd88u: goto label_53bd88;
        case 0x53bd98u: goto label_53bd98;
        case 0x53bda0u: goto label_53bda0;
        case 0x53bdccu: goto label_53bdcc;
        case 0x53bdd4u: goto label_53bdd4;
        case 0x53bde8u: goto label_53bde8;
        case 0x53be08u: goto label_53be08;
        case 0x53be2cu: goto label_53be2c;
        case 0x53be54u: goto label_53be54;
        case 0x53be6cu: goto label_53be6c;
        case 0x53be88u: goto label_53be88;
        default: break;
    }

    ctx->pc = 0x53bd60u;

    // 0x53bd60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x53bd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53bd64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53bd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bd68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53bd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bd6c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x53bd6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x53bd70: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x53bd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x53bd74: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x53bd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x53bd78: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x53bd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x53bd7c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x53bd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x53bd80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53BD80u;
    SET_GPR_U32(ctx, 31, 0x53BD88u);
    ctx->pc = 0x53BD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BD80u;
    // 0x53bd84: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53BD80u, 0x53BD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BD88u;
label_53bd88:
    // 0x53bd88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x53bd88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x53bd8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53bd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53bd90: 0xc126888  jal         func_49A220
    ctx->pc = 0x53BD90u;
    SET_GPR_U32(ctx, 31, 0x53BD98u);
    ctx->pc = 0x53BD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BD90u;
    // 0x53bd94: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x53BD90u, 0x53BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BD98u;
label_53bd98:
    // 0x53bd98: 0xc12688a  jal         func_49A228
    ctx->pc = 0x53BD98u;
    SET_GPR_U32(ctx, 31, 0x53BDA0u);
    ctx->pc = 0x53BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BD98u;
    // 0x53bd9c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x53BD98u, 0x53BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BDA0u;
label_53bda0:
    // 0x53bda0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x53bda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x53bda4: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x53bda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53bda8: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x53bda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53bdac: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x53bdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53bdb0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x53bdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53bdb4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x53bdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x53bdb8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x53bdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x53bdbc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x53bdbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53bdc0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x53bdc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x53bdc4: 0xc14eeaa  jal         func_53BAA8
    ctx->pc = 0x53BDC4u;
    SET_GPR_U32(ctx, 31, 0x53BDCCu);
    ctx->pc = 0x53BAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BAA8u, 0x53BDC4u, 0x53BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BDCCu;
label_53bdcc:
    // 0x53bdcc: 0xc14eec8  jal         func_53BB20
    ctx->pc = 0x53BDCCu;
    SET_GPR_U32(ctx, 31, 0x53BDD4u);
    ctx->pc = 0x53BB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53BB20u, 0x53BDCCu, 0x53BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BDD4u;
label_53bdd4:
    // 0x53bdd4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53bdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53bdd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53bdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bddc: 0x24a531b0  addiu       $a1, $a1, 0x31B0
    ctx->pc = 0x53bddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12720));
    // 0x53bde0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BDE0u;
    SET_GPR_U32(ctx, 31, 0x53BDE8u);
    ctx->pc = 0x53BDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BDE0u;
    // 0x53bde4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BDE0u, 0x53BDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BDE8u;
label_53bde8:
    // 0x53bde8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x53BDE8u;
    {
        const bool branch_taken_0x53bde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53BDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BDE8u;
        // 0x53bdec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53bde8) {
            ctx->pc = 0x53BE78u;
            goto label_53be78;
        }
    }
    ctx->pc = 0x53BDF0u;
    // 0x53bdf0: 0x3c13008b  lui         $s3, 0x8B
    ctx->pc = 0x53bdf0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)139 << 16));
    // 0x53bdf4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x53bdf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x53bdf8: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x53bdf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53bdfc: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x53bdfcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
    // 0x53be00: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x53be00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x53be04: 0x0  nop
    ctx->pc = 0x53be04u;
    // NOP
label_53be08:
    // 0x53be08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53be08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53be0c: 0xa3a00041  sb          $zero, 0x41($sp)
    ctx->pc = 0x53be0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x53be10: 0x26653200  addiu       $a1, $s3, 0x3200
    ctx->pc = 0x53be10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 12800));
    // 0x53be14: 0xa3a00042  sb          $zero, 0x42($sp)
    ctx->pc = 0x53be14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x53be18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x53be18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53be1c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x53be1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x53be20: 0x27a80041  addiu       $t0, $sp, 0x41
    ctx->pc = 0x53be20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    // 0x53be24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BE24u;
    SET_GPR_U32(ctx, 31, 0x53BE2Cu);
    ctx->pc = 0x53BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BE24u;
    // 0x53be28: 0x27a90042  addiu       $t1, $sp, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BE24u, 0x53BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BE2Cu;
label_53be2c:
    // 0x53be2c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53BE2Cu;
    {
        const bool branch_taken_0x53be2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BE2Cu;
        // 0x53be30: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53be2c) {
            ctx->pc = 0x53BE78u;
            goto label_53be78;
        }
    }
    ctx->pc = 0x53BE34u;
    // 0x53be34: 0x93a20042  lbu         $v0, 0x42($sp)
    ctx->pc = 0x53be34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x53be38: 0x93a50040  lbu         $a1, 0x40($sp)
    ctx->pc = 0x53be38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53be3c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x53be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x53be40: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x53be40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53be44: 0x2452823  subu        $a1, $s2, $a1
    ctx->pc = 0x53be44u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x53be48: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53be48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53be4c: 0xc14f178  jal         func_53C5E0
    ctx->pc = 0x53BE4Cu;
    SET_GPR_U32(ctx, 31, 0x53BE54u);
    ctx->pc = 0x53BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BE4Cu;
    // 0x53be50: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C5E0u, 0x53BE4Cu, 0x53BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BE54u;
label_53be54:
    // 0x53be54: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x53be54u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53be58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x53be58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53be5c: 0x93a80041  lbu         $t0, 0x41($sp)
    ctx->pc = 0x53be5cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x53be60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53be60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53be64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BE64u;
    SET_GPR_U32(ctx, 31, 0x53BE6Cu);
    ctx->pc = 0x53BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BE64u;
    // 0x53be68: 0x26253240  addiu       $a1, $s1, 0x3240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BE64u, 0x53BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BE6Cu;
label_53be6c:
    // 0x53be6c: 0x5040ffe6  beql        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x53BE6Cu;
    {
        const bool branch_taken_0x53be6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53be6c) {
            ctx->pc = 0x53BE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53BE6Cu;
            // 0x53be70: 0xa3a00040  sb          $zero, 0x40($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53BE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53be08;
        }
    }
    ctx->pc = 0x53BE74u;
    // 0x53be74: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53be74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_53be78:
    // 0x53be78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53BE78u;
    {
        const bool branch_taken_0x53be78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53BE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BE78u;
        // 0x53be7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53be78) {
            ctx->pc = 0x53BE8Cu;
            goto label_53be8c;
        }
    }
    ctx->pc = 0x53BE80u;
    // 0x53be80: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x53BE80u;
    SET_GPR_U32(ctx, 31, 0x53BE88u);
    ctx->pc = 0x53BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BE80u;
    // 0x53be84: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x53BE80u, 0x53BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BE88u;
label_53be88:
    // 0x53be88: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x53be88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_53be8c:
    // 0x53be8c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x53be8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53be90: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x53be90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53be94: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x53be94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53be98: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x53be98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53be9c: 0x3e00008  jr          $ra
    ctx->pc = 0x53BE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BE9Cu;
        // 0x53bea0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BEA4u;
    // 0x53bea4: 0x0  nop
    ctx->pc = 0x53bea4u;
    // NOP
}
