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

// Function: FUN_006069f8
// Address: 0x6069f8 - 0x606aa0
void FUN_006069f8_0x6069f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006069f8_0x6069f8");
#endif

    switch (ctx->pc) {
        case 0x606a40u: goto label_606a40;
        case 0x606a64u: goto label_606a64;
        case 0x606a70u: goto label_606a70;
        default: break;
    }

    ctx->pc = 0x6069f8u;

    // 0x6069f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6069f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6069fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6069fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x606a00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x606a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x606a04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x606a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x606a08: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x606a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606a0c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x606a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x606a10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x606a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606a14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x606a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x606a18: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x606a18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606a1c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x606a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x606a20: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x606a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x606a24: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x606a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x606a28: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x606a28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x606a2c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x606a2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x606a30: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x606a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x606a34: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x606a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x606a38: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x606A38u;
    SET_GPR_U32(ctx, 31, 0x606A40u);
    ctx->pc = 0x606A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606A38u;
    // 0x606a3c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x606A38u, 0x606A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606A40u;
label_606a40:
    // 0x606a40: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x606a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x606a44: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x606a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x606a48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x606a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x606a4c: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x606a4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x606a50: 0x8e260038  lw          $a2, 0x38($s1)
    ctx->pc = 0x606a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x606a54: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x606a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x606a58: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x606a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x606a5c: 0xc181aa8  jal         func_606AA0
    ctx->pc = 0x606A5Cu;
    SET_GPR_U32(ctx, 31, 0x606A64u);
    ctx->pc = 0x606A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606A5Cu;
    // 0x606a60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606AA0u, 0x606A5Cu, 0x606A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606A64u;
label_606a64:
    // 0x606a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x606a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606a68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x606A68u;
    SET_GPR_U32(ctx, 31, 0x606A70u);
    ctx->pc = 0x606A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606A68u;
    // 0x606a6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x606A68u, 0x606A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606A70u;
label_606a70:
    // 0x606a70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x606a70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606a74: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x606a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x606a78: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x606A78u;
    {
        const bool branch_taken_0x606a78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x606A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606A78u;
        // 0x606a7c: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606a78) {
            ctx->pc = 0x606A84u;
            goto label_606a84;
        }
    }
    ctx->pc = 0x606A80u;
    // 0x606a80: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x606a80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_606a84:
    // 0x606a84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x606a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x606a88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x606a88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x606a8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x606a8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x606a90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x606a90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x606a94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x606a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606a98: 0x3e00008  jr          $ra
    ctx->pc = 0x606A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606A98u;
        // 0x606a9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606AA0u;
}
