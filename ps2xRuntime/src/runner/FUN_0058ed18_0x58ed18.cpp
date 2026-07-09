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

// Function: FUN_0058ed18
// Address: 0x58ed18 - 0x58ee00
void FUN_0058ed18_0x58ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ed18_0x58ed18");
#endif

    switch (ctx->pc) {
        case 0x58ed44u: goto label_58ed44;
        case 0x58ed88u: goto label_58ed88;
        case 0x58eda8u: goto label_58eda8;
        case 0x58ede4u: goto label_58ede4;
        default: break;
    }

    ctx->pc = 0x58ed18u;

    // 0x58ed18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58ed1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x58ed1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x58ed20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x58ed20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x58ed24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58ed24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x58ed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x58ed2c: 0x26110238  addiu       $s1, $s0, 0x238
    ctx->pc = 0x58ed2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    // 0x58ed30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x58ed30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed34: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x58ed34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x58ed38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x58ed38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x58ed3c: 0xc162edc  jal         func_58BB70
    ctx->pc = 0x58ED3Cu;
    SET_GPR_U32(ctx, 31, 0x58ED44u);
    ctx->pc = 0x58ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ED3Cu;
    // 0x58ed40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB70u, 0x58ED3Cu, 0x58ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ED44u;
label_58ed44:
    // 0x58ed44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x58ed44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x58ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58ed4c: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x58ED4Cu;
    {
        const bool branch_taken_0x58ed4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x58ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ED4Cu;
        // 0x58ed50: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ed4c) {
            ctx->pc = 0x58ED90u;
            goto label_58ed90;
        }
    }
    ctx->pc = 0x58ED54u;
    // 0x58ed54: 0xc6000138  lwc1        $f0, 0x138($s0)
    ctx->pc = 0x58ed54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58ed58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58ed58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed5c: 0xc6010134  lwc1        $f1, 0x134($s0)
    ctx->pc = 0x58ed5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58ed60: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x58ed60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed64: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x58ed64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x58ed68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58ed68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58ed6c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58ed6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58ed70: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x58ed70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58ed74: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x58ed74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x58ed78: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x58ed78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed7c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x58ed7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x58ed80: 0xc162e86  jal         func_58BA18
    ctx->pc = 0x58ED80u;
    SET_GPR_U32(ctx, 31, 0x58ED88u);
    ctx->pc = 0x58ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58ED80u;
    // 0x58ed84: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA18u, 0x58ED80u, 0x58ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58ED88u;
label_58ed88:
    // 0x58ed88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x58ED88u;
    {
        const bool branch_taken_0x58ed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58ED88u;
        // 0x58ed8c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ed88) {
            ctx->pc = 0x58EDE8u;
            goto label_58ede8;
        }
    }
    ctx->pc = 0x58ED90u;
label_58ed90:
    // 0x58ed90: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x58ed90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58ed94: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x58ed94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x58ed98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ed9c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x58ed9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58eda0: 0xc162ede  jal         func_58BB78
    ctx->pc = 0x58EDA0u;
    SET_GPR_U32(ctx, 31, 0x58EDA8u);
    ctx->pc = 0x58EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EDA0u;
    // 0x58eda4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB78u, 0x58EDA0u, 0x58EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EDA8u;
label_58eda8:
    // 0x58eda8: 0x9202027e  lbu         $v0, 0x27E($s0)
    ctx->pc = 0x58eda8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 638)));
    // 0x58edac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58EDACu;
    {
        const bool branch_taken_0x58edac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EDACu;
        // 0x58edb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58edac) {
            ctx->pc = 0x58EDD4u;
            goto label_58edd4;
        }
    }
    ctx->pc = 0x58EDB4u;
    // 0x58edb4: 0x6a020143  ldl         $v0, 0x143($s0)
    ctx->pc = 0x58edb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 323); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x58edb8: 0x6e02013c  ldr         $v0, 0x13C($s0)
    ctx->pc = 0x58edb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 316); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x58edbc: 0x8e030144  lw          $v1, 0x144($s0)
    ctx->pc = 0x58edbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x58edc0: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x58edc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58edc4: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x58edc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58edc8: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x58edc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x58edcc: 0xa200027e  sb          $zero, 0x27E($s0)
    ctx->pc = 0x58edccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 638), (uint8_t)GPR_U32(ctx, 0));
    // 0x58edd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58edd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_58edd4:
    // 0x58edd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58edd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58edd8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x58edd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eddc: 0xc162e86  jal         func_58BA18
    ctx->pc = 0x58EDDCu;
    SET_GPR_U32(ctx, 31, 0x58EDE4u);
    ctx->pc = 0x58EDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EDDCu;
    // 0x58ede0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA18u, 0x58EDDCu, 0x58EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EDE4u;
label_58ede4:
    // 0x58ede4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x58ede4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_58ede8:
    // 0x58ede8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x58ede8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58edec: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x58edecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58edf0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x58edf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58edf4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x58edf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58edf8: 0x3e00008  jr          $ra
    ctx->pc = 0x58EDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EDF8u;
        // 0x58edfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EE00u;
}
