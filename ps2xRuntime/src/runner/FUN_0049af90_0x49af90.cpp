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

// Function: FUN_0049af90
// Address: 0x49af90 - 0x49b150
void FUN_0049af90_0x49af90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049af90_0x49af90");
#endif

    switch (ctx->pc) {
        case 0x49b008u: goto label_49b008;
        case 0x49b020u: goto label_49b020;
        case 0x49b030u: goto label_49b030;
        case 0x49b05cu: goto label_49b05c;
        case 0x49b07cu: goto label_49b07c;
        case 0x49b088u: goto label_49b088;
        default: break;
    }

    ctx->pc = 0x49af90u;

    // 0x49af90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x49af90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x49af94: 0x93828abc  lbu         $v0, -0x7544($gp)
    ctx->pc = 0x49af94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937276)));
    // 0x49af98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49af98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49af9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49af9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49afa0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x49afa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49afa4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49afa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49afa8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x49afa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49afac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49afacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49afb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49afb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49afb4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49afb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x49afb8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x49afb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49afbc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x49afbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49afc0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x49afc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49afc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49afc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49afc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49afc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49afcc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x49afccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49afd0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x49afd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x49afd4: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x49afd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x49afd8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x49afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x49afdc: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x49afdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x49afe0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x49afe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x49afe4: 0x8e34000c  lw          $s4, 0xC($s1)
    ctx->pc = 0x49afe4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x49afe8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x49afe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x49afec: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49afecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49aff0: 0x6822621f  ldl         $v0, 0x621F($at)
    ctx->pc = 0x49aff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 25119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x49aff4: 0x6f828aa8  ldr         $v0, -0x7558($gp)
    ctx->pc = 0x49aff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 28), 4294937256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x49aff8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x49aff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49affc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x49affcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49b000: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49B000u;
    SET_GPR_U32(ctx, 31, 0x49B008u);
    ctx->pc = 0x49B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B000u;
    // 0x49b004: 0x3410ffff  ori         $s0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49B000u, 0x49B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B008u;
label_49b008:
    // 0x49b008: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49B008u;
    {
        const bool branch_taken_0x49b008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x49B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B008u;
        // 0x49b00c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b008) {
            ctx->pc = 0x49B028u;
            goto label_49b028;
        }
    }
    ctx->pc = 0x49B010u;
    // 0x49b010: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x49b010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x49b014: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x49b014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x49b018: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49B018u;
    SET_GPR_U32(ctx, 31, 0x49B020u);
    ctx->pc = 0x49B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B018u;
    // 0x49b01c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49B018u, 0x49B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B020u;
label_49b020:
    // 0x49b020: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B020u;
    {
        const bool branch_taken_0x49b020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x49B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B020u;
        // 0x49b024: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b020) {
            ctx->pc = 0x49B034u;
            goto label_49b034;
        }
    }
    ctx->pc = 0x49B028u;
label_49b028:
    // 0x49b028: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49B028u;
    SET_GPR_U32(ctx, 31, 0x49B030u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49B028u, 0x49B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B030u;
label_49b030:
    // 0x49b030: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x49b030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_49b034:
    // 0x49b034: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x49b034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49b038: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x49b038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x49b03c: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x49b03cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x49b040: 0x93828aa0  lbu         $v0, -0x7560($gp)
    ctx->pc = 0x49b040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b044: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49B044u;
    {
        const bool branch_taken_0x49b044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B044u;
        // 0x49b048: 0x2404007c  addiu       $a0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b044) {
            ctx->pc = 0x49B05Cu;
            goto label_49b05c;
        }
    }
    ctx->pc = 0x49B04Cu;
    // 0x49b04c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49b04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b050: 0x2841018  mult        $v0, $s4, $a0
    ctx->pc = 0x49b050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x49b054: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x49B054u;
    SET_GPR_U32(ctx, 31, 0x49B05Cu);
    ctx->pc = 0x49B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B054u;
    // 0x49b058: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x49B054u, 0x49B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B05Cu;
label_49b05c:
    // 0x49b05c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x49b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49b060: 0xc7808ab8  lwc1        $f0, -0x7548($gp)
    ctx->pc = 0x49b060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49b064: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x49b064u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49b068: 0xc78c8ad4  lwc1        $f12, -0x752C($gp)
    ctx->pc = 0x49b068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49b06c: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x49b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x49b070: 0x2450004c  addiu       $s0, $v0, 0x4C
    ctx->pc = 0x49b070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x49b074: 0xc1f0f34  jal         func_7C3CD0
    ctx->pc = 0x49B074u;
    SET_GPR_U32(ctx, 31, 0x49B07Cu);
    ctx->pc = 0x49B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B074u;
    // 0x49b078: 0xe440002c  swc1        $f0, 0x2C($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CD0u, 0x49B074u, 0x49B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B07Cu;
label_49b07c:
    // 0x49b07c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x49b07cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x49b080: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x49B080u;
    SET_GPR_U32(ctx, 31, 0x49B088u);
    ctx->pc = 0x49B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B080u;
    // 0x49b084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x49B080u, 0x49B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B088u;
label_49b088:
    // 0x49b088: 0xc7808ad4  lwc1        $f0, -0x752C($gp)
    ctx->pc = 0x49b088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49b08c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49b08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49b090: 0x8f878ab0  lw          $a3, -0x7550($gp)
    ctx->pc = 0x49b090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937264)));
    // 0x49b094: 0xe620002c  swc1        $f0, 0x2C($s1)
    ctx->pc = 0x49b094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 44), bits); }
    // 0x49b098: 0x8ea30038  lw          $v1, 0x38($s5)
    ctx->pc = 0x49b098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x49b09c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49b09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49b0a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B0A0u;
    {
        const bool branch_taken_0x49b0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B0A0u;
        // 0x49b0a4: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b0a0) {
            ctx->pc = 0x49B0B4u;
            goto label_49b0b4;
        }
    }
    ctx->pc = 0x49B0A8u;
    // 0x49b0a8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x49b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x49b0ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49B0ACu;
    {
        const bool branch_taken_0x49b0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B0ACu;
        // 0x49b0b0: 0x624021  addu        $t0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b0ac) {
            ctx->pc = 0x49B0B8u;
            goto label_49b0b8;
        }
    }
    ctx->pc = 0x49B0B4u;
label_49b0b4:
    // 0x49b0b4: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x49b0b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_49b0b8:
    // 0x49b0b8: 0xe51823  subu        $v1, $a3, $a1
    ctx->pc = 0x49b0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x49b0bc: 0x93868aa0  lbu         $a2, -0x7560($gp)
    ctx->pc = 0x49b0bcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b0c0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49b0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49b0c4: 0x82823  negu        $a1, $t0
    ctx->pc = 0x49b0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x49b0c8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49b0c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49b0cc: 0xa6400b  movn        $t0, $a1, $a2
    ctx->pc = 0x49b0ccu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x49b0d0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x49b0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x49b0d4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49b0d8: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x49b0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x49b0dc: 0x644024  and         $t0, $v1, $a0
    ctx->pc = 0x49b0dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x49b0e0: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x49b0e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49b0e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49B0E4u;
    {
        const bool branch_taken_0x49b0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B0E4u;
        // 0x49b0e8: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b0e4) {
            ctx->pc = 0x49B0F0u;
            goto label_49b0f0;
        }
    }
    ctx->pc = 0x49B0ECu;
    // 0x49b0ec: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x49b0ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_49b0f0:
    // 0x49b0f0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x49b0f0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b0f4: 0x0  nop
    ctx->pc = 0x49b0f4u;
    // NOP
    // 0x49b0f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x49b0f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49b0fc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x49b0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x49b100: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49b100u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49b104: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49b104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49b108: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x49b108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x49b10c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x49b10cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x49b110: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x49b110u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x49b114: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x49b114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49b118: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49b118u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49b11c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x49b11cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x49b120: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x49b120u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x49b124: 0x50830001  beql        $a0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x49B124u;
    {
        const bool branch_taken_0x49b124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x49b124) {
            ctx->pc = 0x49B128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49B124u;
            // 0x49b128: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49B12Cu;
            goto label_49b12c;
        }
    }
    ctx->pc = 0x49B12Cu;
label_49b12c:
    // 0x49b12c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49b12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49b130: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49b130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49b134: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49b134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49b138: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49b138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49b13c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x49b13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49b140: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49b140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49b144: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49b144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49b148: 0x3e00008  jr          $ra
    ctx->pc = 0x49B148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B148u;
        // 0x49b14c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B150u;
}
