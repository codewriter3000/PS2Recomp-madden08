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

// Function: FUN_0059ecc8
// Address: 0x59ecc8 - 0x59ee70
void FUN_0059ecc8_0x59ecc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ecc8_0x59ecc8");
#endif

    switch (ctx->pc) {
        case 0x59ece0u: goto label_59ece0;
        case 0x59ed18u: goto label_59ed18;
        case 0x59ed20u: goto label_59ed20;
        case 0x59eda8u: goto label_59eda8;
        case 0x59edb4u: goto label_59edb4;
        case 0x59ee20u: goto label_59ee20;
        case 0x59ee5cu: goto label_59ee5c;
        default: break;
    }

    ctx->pc = 0x59ecc8u;

    // 0x59ecc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x59ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x59eccc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59ecccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59ecd0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x59ecd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x59ecd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x59ecd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x59ecd8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59ECD8u;
    SET_GPR_U32(ctx, 31, 0x59ECE0u);
    ctx->pc = 0x59ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ECD8u;
    // 0x59ecdc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59ECD8u, 0x59ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ECE0u;
label_59ece0:
    // 0x59ece0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x59ece0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ece4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59ece4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59ece8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x59ece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ecec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59ececu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59ecf0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59ecf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59ecf4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x59ecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x59ecf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59ecf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ecfc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x59ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x59ed00: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x59ed00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59ed04: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x59ed04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x59ed08: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x59ed08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59ed0c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x59ed0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59ed10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x59ED10u;
    SET_GPR_U32(ctx, 31, 0x59ED18u);
    ctx->pc = 0x59ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ED10u;
    // 0x59ed14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x59ED10u, 0x59ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ED18u;
label_59ed18:
    // 0x59ed18: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59ED18u;
    SET_GPR_U32(ctx, 31, 0x59ED20u);
    ctx->pc = 0x59ED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59ED18u;
    // 0x59ed1c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59ED18u, 0x59ED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59ED20u;
label_59ed20:
    // 0x59ed20: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x59ed20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x59ed24: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x59ed24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x59ed28: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x59ED28u;
    {
        const bool branch_taken_0x59ed28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ED28u;
        // 0x59ed2c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ed28) {
            ctx->pc = 0x59ED8Cu;
            goto label_59ed8c;
        }
    }
    ctx->pc = 0x59ED30u;
    // 0x59ed30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59ed30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x59ed34: 0x24429780  addiu       $v0, $v0, -0x6880
    ctx->pc = 0x59ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940544));
    // 0x59ed38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59ed38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59ed3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59ed40: 0x800008  jr          $a0
    ctx->pc = 0x59ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59ED48u: goto label_59ed48;
            case 0x59ED58u: goto label_59ed58;
            case 0x59ED68u: goto label_59ed68;
            case 0x59ED74u: goto label_59ed74;
            case 0x59ED84u: goto label_59ed84;
            case 0x59ED8Cu: goto label_59ed8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59ED40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59ED48u;
label_59ed48:
    // 0x59ed48: 0x3c01c140  lui         $at, 0xC140
    ctx->pc = 0x59ed48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49472 << 16));
    // 0x59ed4c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59ed4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ed50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x59ED50u;
    {
        const bool branch_taken_0x59ed50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ED50u;
        // 0x59ed54: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ed50) {
            ctx->pc = 0x59ED90u;
            goto label_59ed90;
        }
    }
    ctx->pc = 0x59ED58u;
label_59ed58:
    // 0x59ed58: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x59ed58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x59ed5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59ed5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ed60: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x59ED60u;
    {
        const bool branch_taken_0x59ed60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ED60u;
        // 0x59ed64: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ed60) {
            ctx->pc = 0x59ED90u;
            goto label_59ed90;
        }
    }
    ctx->pc = 0x59ED68u;
label_59ed68:
    // 0x59ed68: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x59ed68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ed6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59ED6Cu;
    {
        const bool branch_taken_0x59ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ED6Cu;
        // 0x59ed70: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ed6c) {
            ctx->pc = 0x59ED90u;
            goto label_59ed90;
        }
    }
    ctx->pc = 0x59ED74u;
label_59ed74:
    // 0x59ed74: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x59ed74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x59ed78: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59ed78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59ed7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59ED7Cu;
    {
        const bool branch_taken_0x59ed7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59ED7Cu;
        // 0x59ed80: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ed7c) {
            ctx->pc = 0x59ED90u;
            goto label_59ed90;
        }
    }
    ctx->pc = 0x59ED84u;
label_59ed84:
    // 0x59ed84: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x59ed84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x59ed88: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59ed88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_59ed8c:
    // 0x59ed8c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x59ed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59ed90:
    // 0x59ed90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x59ed90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x59ed94: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x59ed94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x59ed98: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x59ed98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x59ed9c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x59ed9cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x59eda0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x59EDA0u;
    SET_GPR_U32(ctx, 31, 0x59EDA8u);
    ctx->pc = 0x59EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EDA0u;
    // 0x59eda4: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x59EDA0u, 0x59EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EDA8u;
label_59eda8:
    // 0x59eda8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x59eda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x59edac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x59EDACu;
    SET_GPR_U32(ctx, 31, 0x59EDB4u);
    ctx->pc = 0x59EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EDACu;
    // 0x59edb0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x59EDACu, 0x59EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EDB4u;
label_59edb4:
    // 0x59edb4: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x59edb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x59edb8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x59edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x59edbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x59edbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x59edc0: 0x2484fff3  addiu       $a0, $a0, -0xD
    ctx->pc = 0x59edc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
    // 0x59edc4: 0x434824  and         $t1, $v0, $v1
    ctx->pc = 0x59edc4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x59edc8: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x59edc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x59edcc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x59EDCCu;
    {
        const bool branch_taken_0x59edcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EDCCu;
        // 0x59edd0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59edcc) {
            ctx->pc = 0x59EE5Cu;
            goto label_59ee5c;
        }
    }
    ctx->pc = 0x59EDD4u;
    // 0x59edd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x59edd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x59edd8: 0x244297a0  addiu       $v0, $v0, -0x6860
    ctx->pc = 0x59edd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940576));
    // 0x59eddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59ede0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59ede0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59ede4: 0x800008  jr          $a0
    ctx->pc = 0x59EDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59EDECu: goto label_59edec;
            case 0x59EE28u: goto label_59ee28;
            case 0x59EE5Cu: goto label_59ee5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EDE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59EDECu;
label_59edec:
    // 0x59edec: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x59edecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x59edf0: 0x94c43  sra         $t1, $t1, 17
    ctx->pc = 0x59edf0u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 17));
    // 0x59edf4: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x59edf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x59edf8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x59edf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59edfc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x59edfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59ee00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x59ee00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee04: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x59ee04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x59ee08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59ee08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee0c: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x59ee0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x59ee10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59ee10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee14: 0xa3a90002  sb          $t1, 0x2($sp)
    ctx->pc = 0x59ee14u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x59ee18: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x59EE18u;
    SET_GPR_U32(ctx, 31, 0x59EE20u);
    ctx->pc = 0x59EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EE18u;
    // 0x59ee1c: 0xa3a80003  sb          $t0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x59EE18u, 0x59EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EE20u;
label_59ee20:
    // 0x59ee20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x59EE20u;
    {
        const bool branch_taken_0x59ee20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59EE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EE20u;
        // 0x59ee24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59ee20) {
            ctx->pc = 0x59EE60u;
            goto label_59ee60;
        }
    }
    ctx->pc = 0x59EE28u;
label_59ee28:
    // 0x59ee28: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x59ee28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x59ee2c: 0x94c43  sra         $t1, $t1, 17
    ctx->pc = 0x59ee2cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 17));
    // 0x59ee30: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x59ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x59ee34: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x59ee34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x59ee38: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x59ee38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59ee3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x59ee3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee40: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x59ee40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x59ee44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee48: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x59ee48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x59ee4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59ee4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ee50: 0xa3a90002  sb          $t1, 0x2($sp)
    ctx->pc = 0x59ee50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 9));
    // 0x59ee54: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x59EE54u;
    SET_GPR_U32(ctx, 31, 0x59EE5Cu);
    ctx->pc = 0x59EE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EE54u;
    // 0x59ee58: 0xa3a80003  sb          $t0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x59EE54u, 0x59EE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EE5Cu;
label_59ee5c:
    // 0x59ee5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x59ee5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59ee60:
    // 0x59ee60: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x59ee60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59ee64: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x59ee64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59ee68: 0x3e00008  jr          $ra
    ctx->pc = 0x59EE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59EE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EE68u;
        // 0x59ee6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59EE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59EE70u;
}
